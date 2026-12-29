/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts/stts.h"

int STTS_CheckName(const char *name) __asm__("FUN_080dd154");

int STTS_CheckName(const char *name)
{
    void *file = StarRec_PAL_fopen(name, "r");

    if (file == 0)
        return 7;
    StarRec_PAL_fclose(file);
    return 0;
}
