/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "amxsvccomp.h"

int sAmxSvcComp_GetMultiMode(struct AmxSvcComp *comp, const char *name, struct AmxMultiMode **mode)
{
    int ret = 3;
    struct AmxMultiMode *entry;

    if (comp == 0) {
        CDC_ThrowMsg(0, "sAmxSvcComp_GetMultiMode(): invalid parameter \"pAmxSvcComp\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 1314, 1, 1);
        ret = 1;
    } else if (mode == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_GetMultiMode(): invalid parameter \"pConfigMgr\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 1320, 1, 1);
        ret = 1;
    } else if (*mode != 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_GetMultiMode(): invalid parameter \"(*ppMultiMode)\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 1326, 1, 1);
        ret = 1;
    } else {
        entry = comp->multiModes;
        while (entry != 0 && ret == 3) {
            if (StarRec_PAL_strcmp(name, entry->name) == 0) {
                *mode = entry;
                ret = 0;
            } else {
                entry = entry->next;
            }
        }
    }
    return ret;
}
