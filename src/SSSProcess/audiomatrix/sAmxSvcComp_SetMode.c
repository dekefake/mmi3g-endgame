/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "amxsvccomp.h"

static inline int sAmxSvcComp_SetMultiMode(struct AmxSvcComp *comp, struct AmxMultiMode *mode, unsigned int option)
{
    int ret = 0;
    struct AmxModeName *entry;

    if (comp == 0) {
        CDC_ThrowMsg(0, "sAmxSvcComp_SetMultiMode(): invalid parameter \"pAmxSvcComp\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 1129, 1, 1);
        ret = 1;
    } else if (mode == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_SetMultiMode(): invalid parameter \"pMultiMode\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 1135, 1, 1);
        ret = 1;
    } else if (option > 1) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_SetMultiMode(): invalid parameter \"eAmxSetOption\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 1141, 1, 1);
        ret = 1;
    } else if (option == 1 && mode->f8 == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_SetMultiMode(): mode is already reset.",
            "sss/SW/audiomatrix/amxsvccomp.c", 1150, 0, 0);
    } else {
        if (option == 0) {
            entry = mode->modes;
            while (entry != 0 && ret == 0) {
                ret = AudioMatrix_CheckMatrixModeOverlap(comp->matrix, entry->name);
                if (ret != 0) {
                    if (ret == 8)
                        ;
                    else if (ret == 3)
                        ;
                    else
                        CDC_ThrowMsg(comp->cdispatcher,
                            "sAmxSvcComp_SetMultiMode(): AudioMatrix_CheckMatrixModeOverlap() failed.",
                            "sss/SW/audiomatrix/amxsvccomp.c", 1179, 1, 1);
                } else
                    entry = entry->next;
            }
        }
        if (ret == 0) {
            entry = mode->modes;
            while (entry != 0 && ret == 0) {
                ret = AudioMatrix_SetMatrixMode(comp->matrix, entry->name, option);
                if (ret != 0)
                    CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_SetMultiMode(): AudioMatrix_SetMatrixMode() failed.",
                        "sss/SW/audiomatrix/amxsvccomp.c", 1215, 1, 1);
                else
                    entry = entry->next;
            }
            if (ret == 0) {
                if (option == 0)
                    mode->f8++;
                else
                    mode->f8--;
            }
        }
    }
    return ret;
}

int sAmxSvcComp_SetMode(struct AmxSvcComp *comp, const char *name, unsigned int option)
{
    int ret = 0;
    struct AmxMultiMode *mode = 0;

    if (comp == 0) {
        CDC_ThrowMsg(0, "sAmxSvcComp_SetMode(): invalid parameter \"pAmxSvcComp\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 894, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_SetMode(): invalid parameter \"pModeName\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 900, 1, 1);
        ret = 1;
    } else if (*(const unsigned char *)name == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_SetMode(): invalid parameter \"(*pModeName)\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 906, 1, 1);
        ret = 1;
    } else if (option > 1) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_SetMode(): invalid parameter \"eAmxSetOption\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 912, 1, 1);
        ret = 1;
    } else if (option == 1 && *(const unsigned char *)name == '*') {
        ret = AudioMatrix_SetMatrixMode(comp->matrix, "*", 1);
        if (ret != 0) {
            CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_SetMultiMode(): AudioMatrix_SetMatrixMode() failed.",
                "sss/SW/audiomatrix/amxsvccomp.c", 935, 1, 1);
        } else {
            struct AmxMultiMode *m;

            for (m = comp->multiModes; m != 0; m = m->next) {
                if (m->f8 != 0)
                    m->f8 = 0;
            }
        }
    } else {
        ret = sAmxSvcComp_GetMultiMode(comp, name, &mode);
        switch (ret) {
        case 0:
            ret = sAmxSvcComp_SetMultiMode(comp, mode, option);
            if (ret != 0) {
                if (ret == 8)
                    CDC_ThrowMsg(comp->cdispatcher,
                        "sAmxSvcComp_SetMode(): multi mode overlaps with already set mode(s).",
                        "sss/SW/audiomatrix/amxsvccomp.c", 991, 1, 1);
                else if (ret == 3)
                    CDC_ThrowMsg(comp->cdispatcher,
                        "sAmxSvcComp_SetMode(): a single mode of multi mode is not available.",
                        "sss/SW/audiomatrix/amxsvccomp.c", 995, 1, 1);
                else
                    CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_SetMode(): sAmxSvcComp_SetMultiMode() failed.",
                        "sss/SW/audiomatrix/amxsvccomp.c", 999, 1, 1);
            }
            break;
        case 3:
            ret = AudioMatrix_SetMatrixMode(comp->matrix, name, option);
            if (ret != 0) {
                if (ret == 8)
                    CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_SetMode(): mode overlaps with already set mode(s).",
                        "sss/SW/audiomatrix/amxsvccomp.c", 1038, 1, 1);
                else if (ret == 3)
                    CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_SetMode(): mode is not available.",
                        "sss/SW/audiomatrix/amxsvccomp.c", 1042, 1, 1);
                else
                    CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_SetMode(): AudioMatrix_SetMatrixMode() failed.",
                        "sss/SW/audiomatrix/amxsvccomp.c", 1046, 1, 1);
            }
            break;
        default:
            CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_SetMode(): sAmxSvcComp_GetMultiMode() failed.",
                "sss/SW/audiomatrix/amxsvccomp.c", 1067, 1, 1);
        }
    }
    return ret;
}
