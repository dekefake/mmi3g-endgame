/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "amxsvccomp.h"

int sAmxSvcComp_FreeModeNameList(struct AmxSvcComp *comp, struct AmxModeName **list)
{
    int ret = 0;
    struct AmxModeName *mode;

    if (comp == 0) {
        CDC_ThrowMsg(0, "sAmxSvcComp_FreeModeNameList(): invalid parameter \"pAmxSvcComp\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 808, 1, 1);
        ret = 1;
    } else if (list == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_FreeModeNameList(): invalid parameter \"ppModeNameList\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 814, 1, 1);
        ret = 1;
    } else {
        while (*list != 0) {
            mode = *list;
            *list = mode->next;
            if (mode->name != 0) {
                internStarRec_PAL_free(mode->name);
                mode->name = 0;
            }
            internStarRec_PAL_free(mode);
        }
    }
    return ret;
}
