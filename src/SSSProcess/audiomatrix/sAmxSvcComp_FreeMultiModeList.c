/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "amxsvccomp.h"

int sAmxSvcComp_FreeMultiModeList(struct AmxSvcComp *comp)
{
    int ret = 0;
    struct AmxMultiMode *mode;

    if (comp == 0) {
        CDC_ThrowMsg(0, "sAmxSvcComp_FreeMultiModeList(): invalid parameter \"pAmxSvcComp\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 1655, 1, 1);
        ret = 1;
    } else {
        mode = comp->multiModes;
        while (mode != 0 && ret == 0) {
            comp->multiModes = mode->next;
            if (mode->name != 0) {
                internStarRec_PAL_free(mode->name);
                mode->name = 0;
            }
            ret = sAmxSvcComp_FreeModeNameList(comp, &mode->modes);
            if (ret != 0) {
                CDC_ThrowMsg(comp->cdispatcher,
                    "sAmxSvcComp_FreeMultiModeList(): sAmxSvcComp_FreeModeNameList() failed.",
                    "sss/SW/audiomatrix/amxsvccomp.c", 1679, 1, 1);
            } else {
                internStarRec_PAL_free(mode);
            }
            mode = comp->multiModes;
        }
    }
    return ret;
}
