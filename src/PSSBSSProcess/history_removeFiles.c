/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "btos.h"

int StarRec_PAL_remove(const char *path) __asm__("StarRec_PAL_remove");
void backup_name(const char *src, char *dst, int max) __asm__("FUN_081e11e4");

int history_removeFiles(void) __asm__("FUN_081e1250");

const char *hist_file __asm__("d_083b6ea8") = "bss.ddb";

int hist_busy __asm__("d_083b6eac") = 0;

int history_removeFiles(void)
{
    int ret = 0;
    char bak[0x400];
    int r;

    if (hist_busy == 0) {
        backup_name(hist_file, bak, sizeof bak);
        r = StarRec_PAL_remove(hist_file);
        if (r != 0 && r != 4)
            ret = 5;
        r = StarRec_PAL_remove(bak);
        if (r != 0 && r != 4)
            ret = 5;
    } else
        ret = 5;
    return ret;
}
