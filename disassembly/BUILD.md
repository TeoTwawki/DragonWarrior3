# Building

You need:

* Your own unmodified Dragon Warrior III (NES, US) ROM, SHA-1 `a867549bad1cba4cd6f6dd51743e78596b982bd8`.
  The repository holds no ROM and none of the game's data: the build reads it from yours.
* Python 3.
* DASM 2.20.10 or 2.20.11. Newer DASM releases fail on this source.

## Setup

Copy `config.example.ini` to `config.ini` (both in this folder) and set the path to your ROM:

    [rom]
    path = C:\roms\dw3.nes

`config.ini` is ignored by git. `--original PATH` overrides it.

## Build

    python3 build.py --dasm /path/to/dasm      (Linux, macOS)
    py build.py                                (Windows, uses the included dasm.exe)

Output goes to `build/`: `dw3.nes`, `dw3.bps` and `dw3.ips`. The patches apply to your ROM,
which is never modified. `build/` contains game data; don't commit or share the ROM in it.

## `.ROM` lines

Data that is the same as in the original game appears in the source as a reference:

    .ROM    $1C010, 64                  ; 64 bytes of your ROM from file offset $1C010
    .ROM    $1C010, 64, 5:$7D, 12:$01   ; the same, with bytes 5 and 12 (counted from 0) changed

* To change a byte or two, add `position:$value` to the line.
* For bigger edits, print the data as `.BYTE` lines, paste them over the `.ROM` line and edit:

      python3 romdata.py show 1C010 64

* Don't commit large runs of unchanged game data as `.BYTE` lines.
* The offsets are positions in the original ROM. They don't move when the source does.
