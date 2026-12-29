/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts/stts.h"

int STTS_CheckVoice(struct SttsItem *item, const char *name) __asm__("FUN_080df58c");

int STTS_CheckVoice(struct SttsItem *item, const char *name)
{
    int ret = 0;

    if (item == 0 || name == 0 || *name == 0 || item->name == 0 || dynstring_reset(item->name) != 0
        || dynstring_append(item->name, "%s_%s", "STTS", name) != 0)
        ret = 1;
    return ret;
}

int STTS_CheckLang(struct SttsItem *item, const char *lang) __asm__("FUN_080df5f4");

int STTS_CheckLang(struct SttsItem *item, const char *lang)
{
    int ret = 0;

    if (item == 0 || lang == 0 || *lang == 0 || item->value == 0 || dynstring_reset(item->value) != 0
        || dynstring_append(item->value, "%s_%s", "STTS", lang) != 0)
        ret = 1;
    return ret;
}
