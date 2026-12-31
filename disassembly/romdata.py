#!/usr/bin/env python3
"""Game data is read from your own ROM, not stored in this repository.

A source line such as

        .ROM    $1C010, 64                  ; 64 bytes of your ROM at file offset $1C010
        .ROM    $1C010, 64, 5:$7D, 12:$01   ; the same, with bytes 5 and 12 replaced

stands for .BYTE lines. build.py fills them in before assembling.

    python3 romdata.py show 1C010 64 [--rom PATH]     print them as .BYTE lines, to edit
"""
import argparse, configparser, hashlib, re, sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
CONFIG = HERE / "config.ini"
ORIGINAL_SHA1 = "a867549bad1cba4cd6f6dd51743e78596b982bd8"

DIRECTIVE = re.compile(r"^(\s*)\.ROM\s+\$([0-9A-Fa-f]+)\s*,\s*(\d+)([^;\r\n]*)(;.*)?$")


def rom_path(given=None):
    """--original/--rom wins, then config.ini."""
    if given:
        return Path(given)
    cfg = configparser.ConfigParser(interpolation=None)
    cfg.read(CONFIG, encoding="utf-8")
    value = cfg.get("rom", "path", fallback="").strip().strip('"')
    if not value:
        sys.exit("error: no ROM given. Copy config.example.ini to config.ini and set the path, or pass --original PATH.")
    path = Path(value).expanduser()
    return path if path.is_absolute() else HERE / path


def load_rom(given=None):
    path = rom_path(given)
    if not path.is_file():
        sys.exit("error: ROM not found: %s" % path)
    data = path.read_bytes()
    digest = hashlib.sha1(data).hexdigest()
    if digest != ORIGINAL_SHA1:
        sys.exit("error: %s is not the expected ROM (SHA-1 %s, need %s)" % (path, digest, ORIGINAL_SHA1))
    return data


def byte_lines(data, indent="\t\t"):
    return [indent + ".BYTE\t" + ",".join("$%02X" % b for b in data[i:i + 16])
            for i in range(0, len(data), 16)]


def read_directive(line, rom):
    """The bytes a .ROM line stands for, or None if it is some other line."""
    m = DIRECTIVE.match(line)
    if not m:
        return None
    start, length = int(m.group(2), 16), int(m.group(3))
    if start + length > len(rom):
        sys.exit("error: beyond the end of the ROM: " + line.strip())
    data = bytearray(rom[start:start + length])
    for item in filter(None, (s.strip() for s in m.group(4).split(","))):
        om = re.fullmatch(r"(\d+)\s*:\s*\$([0-9A-Fa-f]{1,2})", item)
        if not om or int(om.group(1)) >= length:
            sys.exit("error: bad replacement %r in: %s" % (item, line.strip()))
        data[int(om.group(1))] = int(om.group(2), 16)
    return bytes(data)


def expand(text, rom):
    out = []
    for line in text.split("\n"):
        eol = "\r" if line.endswith("\r") else ""
        data = read_directive(line.rstrip("\r"), rom)
        if data is None:
            out.append(line)
        else:
            out += [l + eol for l in byte_lines(data)]
    return "\n".join(out)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("command", choices=["show"])
    ap.add_argument("offset", help="file offset in hex, such as 1C010")
    ap.add_argument("length", type=int)
    ap.add_argument("--rom")
    args = ap.parse_args()
    rom = load_rom(args.rom)
    start = int(args.offset.lstrip("$").lower().replace("0x", ""), 16)
    print("\n".join(byte_lines(rom[start:start + args.length])))


if __name__ == "__main__":
    main()
