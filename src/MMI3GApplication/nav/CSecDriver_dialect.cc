/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/navcore/kdv */
#include "CSecDriver.h"

short CSecDriver::dialect(const char *code) const
{
    if (!code)
        return 0;
    return (((*code & 31) << 8) << 2 | (unsigned char)((code[1] << 2) + (code[1] << 2)) << 2) | code[2] & 31;
}
