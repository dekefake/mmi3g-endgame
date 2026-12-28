/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "stts.h"

int SttsConfig_GetSvoxDir(struct SttsConfig *config, struct DynString *dir, int elem)
{
    int ret = 0;
    const char *value = 0;
    unsigned int size = 0;
    int err;

    if (config == 0 || dir == 0) {
        ret = 1;
    } else if (dynstring_reset(dir) != 0) {
        ret = 1;
    } else {
        err = ConfigMgr_GetValueStringElem(config->mgr, config->voice->name, "svox_dir", elem, &value, &size);
        if (err != 0) {
            if (err != 9)
                ret = 1;
        } else if (dynstring_nappend(dir, value, size) != 0) {
            ret = 1;
        } else if (StarRec_PAL_strcmp(".", dir->text) != 0 && StarRec_PAL_strcmp(" ", dir->text) != 0) {
            ret = STTS_AppendSlash(dir);
        }
    }
    return ret;
}

