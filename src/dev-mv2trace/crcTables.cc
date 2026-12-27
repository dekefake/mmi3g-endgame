/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti */
unsigned int crc32Table[256] __asm__("d_08050094") =
#include "crc32Table.inc"
;
unsigned int crcTables[4][256] __asm__("d_080505e4") = {
#include "crcTables.inc"
};
