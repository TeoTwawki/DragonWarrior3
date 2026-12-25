#!/usr/bin/env python3
"""Build the ROM from source, plus BPS and IPS patches against the original ROM.

    python build.py [--original PATH] [--dasm PATH]

Everything is written to build/. The original ROM is only read.
Needs Python 3 and DASM 2.20.10 or 2.20.11 (newer releases fail on this source).
"""
import argparse, hashlib, os, shutil, subprocess, sys, zlib
from pathlib import Path

HERE = Path(__file__).resolve().parent
BUILD = HERE / "build"
OBJ = BUILD / "obj"
ORIGINAL_SHA1 = "a867549bad1cba4cd6f6dd51743e78596b982bd8"
ROM_SIZE = 524304


def die(msg):
    sys.exit("error: " + msg)


def find_dasm(given):
    found = given or os.environ.get("DASM")
    if not found and os.name == "nt":
        found = str(HERE / "dasm.exe")
    found = found or "dasm"
    path = shutil.which(found)
    if not path:
        die("DASM not found. Pass --dasm PATH or set the DASM variable.")
    return str(Path(path).resolve())


def assemble(dasm):
    shutil.rmtree(OBJ, ignore_errors=True)
    OBJ.mkdir(parents=True)
    for pattern in ("*.nas", "*.inc"):
        for src in HERE.glob(pattern):
            shutil.copy(src, OBJ)
    banks = ["bank%02X" % n for n in range(32)]
    # system_shared and system_footer go first: other files include their output
    for name in ["system_shared", "system_footer", *banks, "hdr"]:
        run = subprocess.run([dasm, name + ".nas", "-f3", "-o" + name + ".bin"],
                             cwd=OBJ, capture_output=True, text=True, errors="replace")
        log = run.stdout + run.stderr
        (OBJ / (name + ".log")).write_text(log)
        # DASM can exit 0 after an assembly error, so check the text too
        if run.returncode != 0 or "error" in log.lower():
            print(log[-2000:])
            die("%s.nas did not assemble (full log in build/obj)" % name)
    rom = b"".join((OBJ / (n + ".bin")).read_bytes() for n in ["hdr", *banks])
    if len(rom) != ROM_SIZE:
        die("ROM is %d bytes, expected %d" % (len(rom), ROM_SIZE))
    return rom


def changed_runs(old, new):
    i = 0
    while i < len(new):
        if old[i] == new[i]:
            i += 1
            continue
        j = i + 1
        while j < len(new) and old[j] != new[j]:
            j += 1
        yield i, j
        i = j


def make_ips(old, new):
    out = bytearray(b"PATCH")
    for start, end in changed_runs(old, new):
        for at in range(start, end, 0xFFFF):
            chunk = new[at:min(end, at + 0xFFFF)]
            out += at.to_bytes(3, "big") + len(chunk).to_bytes(2, "big") + chunk
    return bytes(out + b"EOF")


def bps_number(n):
    out = bytearray()
    while True:
        low = n & 0x7F
        n >>= 7
        if n == 0:
            out.append(0x80 | low)
            return bytes(out)
        out.append(low)
        n -= 1


def make_bps(old, new):
    out = bytearray(b"BPS1")
    out += bps_number(len(old)) + bps_number(len(new)) + bps_number(0)
    done = 0
    for start, end in [*changed_runs(old, new), (len(new), len(new))]:
        if start > done:  # SourceRead: unchanged bytes
            out += bps_number((start - done - 1) << 2 | 0)
        if end > start:   # TargetRead: new bytes
            out += bps_number((end - start - 1) << 2 | 1) + new[start:end]
        done = end
    for data in (old, new):
        out += zlib.crc32(data).to_bytes(4, "little")
    out += zlib.crc32(out).to_bytes(4, "little")
    return bytes(out)


def main():
    ap = argparse.ArgumentParser(description="Build the ROM and patches.")
    ap.add_argument("--original", default=HERE / "!dw3.nes", type=Path,
                    help="unmodified ROM to patch against (default: !dw3.nes)")
    ap.add_argument("--dasm", help="path to the DASM executable")
    args = ap.parse_args()

    original = None
    if args.original.resolve().parent == BUILD:
        die("keep the original ROM outside build/")
    if not args.original.is_file() and args.original != HERE / "!dw3.nes":
        die("no file at %s" % args.original)
    if args.original.is_file():
        original = args.original.read_bytes()
        if hashlib.sha1(original).hexdigest() != ORIGINAL_SHA1:
            die("%s is not the original ROM (SHA-1 should be %s)" % (args.original, ORIGINAL_SHA1))

    # remove only our own outputs: emulators may keep saves in build/
    for name in ("dw3.nes", "dw3.bps", "dw3.ips"):
        (BUILD / name).unlink(missing_ok=True)
    rom = assemble(find_dasm(args.dasm))
    (BUILD / "dw3.nes").write_bytes(rom)
    print("built build/dw3.nes")

    if original is None:
        print("no original ROM at %s, so no patches were made" % args.original)
        return
    (BUILD / "dw3.bps").write_bytes(make_bps(original, rom))
    (BUILD / "dw3.ips").write_bytes(make_ips(original, rom))
    print("built build/dw3.bps and build/dw3.ips")


if __name__ == "__main__":
    main()
