# Building

Needs Python 3 and DASM 2.20.10 or 2.20.11. Newer DASM releases fail on this source.

    python3 build.py --dasm /path/to/dasm      (Linux, macOS)
    py build.py                                (Windows, uses the included dasm.exe)

Output goes to `build/`: `dw3.nes`, `dw3.bps` and `dw3.ips`.

The patches apply to the ROM with SHA-1 `a867549bad1cba4cd6f6dd51743e78596b982bd8`.
It is read from `!dw3.nes`, or from the file given with `--original`. It is never modified.
