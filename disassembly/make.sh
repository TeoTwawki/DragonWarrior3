#!/bin/sh
# usage: DASM=/path/to/dasm sh make.sh  -> dw3.nes
set -e
D=${DASM:-dasm}
for f in system_shared.nas system_footer.nas bank*.nas hdr.nas; do
  "$D" "$f" -f3 -o"${f%.nas}.bin" > "${f%.nas}.log" || { echo "FAILED: $f"; tail -20 "${f%.nas}.log"; exit 1; }
done
cat hdr.bin $(for i in 0 1; do for j in 0 1 2 3 4 5 6 7 8 9 A B C D E F; do echo bank$i$j.bin; done; done) > dw3.nes
