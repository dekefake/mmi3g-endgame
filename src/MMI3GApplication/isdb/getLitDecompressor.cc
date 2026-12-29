/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
#include "CISGdbLitDirectory.h"

enum { DECOMPRESSOR_COUNT = 16 };

extern CISLitDecompressor *const litDecompressors[] __asm__("d_09d0b040");

CISLitDecompressor *getLitDecompressor(unsigned compression)
{
    if (compression >= DECOMPRESSOR_COUNT)
        return 0;
    return litDecompressors[compression];
}
