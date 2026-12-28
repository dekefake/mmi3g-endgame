/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "amxsvccomp.h"

int sAmxSvcComp_CbSetMode(void *data, void *message)
{
    struct AmxSvcComp *comp;
    struct GCFStruct *msg;
    int ret = 0;
    struct AmxMultiMode *mode = 0;
    unsigned int option = 1;
    const char *name = 0;
    int change = 1;
    int r;

    msg = message;
    comp = data;
    if (comp == 0) {
        CDC_ThrowMsg(0, "sAmxSvcComp_CbSetMode(): invalid parameter \"pSvcComp\".", "sss/SW/audiomatrix/amxsvccomp.c",
            3620, 1, 1);
        ret = 1;
    } else if (msg == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CbSetMode(): invalid parameter \"pMessage\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 3626, 1, 1);
        ret = 1;
    } else if (msg->type != 1) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CbSetMode(): invalid GCF message type.",
            "sss/SW/audiomatrix/amxsvccomp.c", 3635, 1, 1);
        ret = 1;
    } else {
        if (GCFStruct_GetString(msg, "mode", &name) != 0) {
            CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CbSetMode(): GCFStruct_GetString() failed.",
                "sss/SW/audiomatrix/amxsvccomp.c", 3646, 1, 1);
            ret = 1;
        } else {
            r = sAmxSvcComp_GetMultiMode(comp, name, &mode);
            switch (r) {
            case 0:
                if (mode->f8 != 0) {
                    change = 0;
                    CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CbSetMode(): audio matrix multi mode already set.",
                        "sss/SW/audiomatrix/amxsvccomp.c", 3666, 0, 0);
                }
                break;
            case 3:
                if (AudioMatrix_GetMatrixModeState(comp->matrix, name, &option) != 0) {
                    CDC_ThrowMsg(comp->cdispatcher,
                        "sAmxSvcComp_CbSetMode(): AudioMatrix_GetMatrixModeState() failed.",
                        "sss/SW/audiomatrix/amxsvccomp.c", 3678, 1, 1);
                    ret = 1;
                } else if (option == 0) {
                    change = 0;
                    CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CbSetMode(): audio matrix mode already set.",
                        "sss/SW/audiomatrix/amxsvccomp.c", 3687, 0, 0);
                }
                break;
            default:
                CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CbSetMode(): sAmxSvcComp_GetMultiMode() failed.",
                    "sss/SW/audiomatrix/amxsvccomp.c", 3695, 1, 1);
                ret = 1;
            }
            if (ret == 0 && change != 0) {
                if (sAmxSvcComp_SetMode(comp, "*", 1) != 0) {
                    CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CbSetMode(): sAmxSvcComp_SetMode() failed.",
                        "sss/SW/audiomatrix/amxsvccomp.c", 3710, 1, 1);
                    ret = 1;
                } else if (sAmxSvcComp_SetMode(comp, name, 0) != 0) {
                    CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CbSetMode(): sAmxSvcComp_SetMode() failed.",
                        "sss/SW/audiomatrix/amxsvccomp.c", 3721, 1, 1);
                    ret = 1;
                }
            }
        }
        if (sAmxSvcComp_SendResponse(comp, msg, ret) != 0) {
            CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CbSetMode(): sAmxSvcComp_SendResponse() failed.",
                "sss/SW/audiomatrix/amxsvccomp.c", 3733, 1, 1);
            ret = 1;
        } else
            ret = 0;
    }
    return ret;
}
