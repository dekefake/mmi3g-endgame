/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "amxsvccomp.h"

int sAmxSvcComp_CbSetModeLayer(void *data, void *message)
{
    int ret = 0;
    const char *name = 0;
    const char *setOption = 0;
    struct AmxSvcComp *comp = data;
    unsigned int option = 0;
    struct GCFStruct *msg = message;
    int res;

    if (comp == 0) {
        CDC_ThrowMsg(0, "sAmxSvcComp_CbSetModeLayer(): invalid parameter \"pSvcComp\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 3488, 1, 1);
        ret = 1;
    } else if (msg == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CbSetModeLayer(): invalid parameter \"pMessage\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 3494, 1, 1);
        ret = 1;
    } else if (msg->type != 1) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CbSetModeLayer(): invalid GCF message type.",
            "sss/SW/audiomatrix/amxsvccomp.c", 3503, 1, 1);
        ret = 1;
    } else {
        if ((res = GCFStruct_GetString(msg, "mode_name", &name)) != 0) {
            CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CbSetModeLayer(): GCFStruct_GetString() failed.",
                "sss/SW/audiomatrix/amxsvccomp.c", 3515, 1, 1);
            ret = 1;
        } else if (GCFStruct_GetIdentifier(msg, "set_option", &setOption) != 0) {
            CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CbSetModeLayer(): GCFStruct_GetString() failed.",
                "sss/SW/audiomatrix/amxsvccomp.c", 3522, 1, 1);
            ret = 1;
        } else {
            res = StarRec_PAL_strcmp("AUDIOMATRIX_RESET", setOption);
            if (res == 0) {
                option = 1;
            } else if (StarRec_PAL_strcmp("AUDIOMATRIX_SET", setOption) != 0) {
                CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CbSetModeLayer(): invalid set option parameter.",
                    "sss/SW/audiomatrix/amxsvccomp.c", 3538, 1, 1);
                ret = 1;
            }
            if (ret == 0) {
                if (sAmxSvcComp_SetMode(comp, name, option) != 0) {
                    CDC_ThrowMsg(comp->cdispatcher,
                        "sAmxSvcComp_CbSetModeLayer(): sAmxSvcComp_GetMultiMode() failed.",
                        "sss/SW/audiomatrix/amxsvccomp.c", 3550, 1, 1);
                    ret = 1;
                }
            }
        }
        if (sAmxSvcComp_SendResponse(comp, msg, ret) == 0) {
            ret = 0;
        } else {
            CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CbSetModeLayer(): sAmxSvcComp_SendResponse() failed.",
                "sss/SW/audiomatrix/amxsvccomp.c", 3561, 1, 1);
            ret = 1;
        }
    }
    return ret;
}
