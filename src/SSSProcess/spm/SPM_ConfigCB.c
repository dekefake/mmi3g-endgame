/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "callback.h"

int SPMCheckConfMatrix(void *cdispatcher, const char *name, char **path) __asm__("FUN_08078a8c");
int ReadConfMatrix(const char *path, void **matrix) __asm__("FUN_08070e54");
int CreateConfigMessage(struct SPM *spm, struct GCFStruct *gcf, struct SPMMsg **out) __asm__("FUN_0807134c");
int SPM_ConfigCB(void *data, struct GCFStruct *msg) __asm__("FUN_08071a44");

int SPM_ConfigCB(void *data, struct GCFStruct *msg)
{
    struct SPMMsg *convertMsg = 0;
    struct SPMMsg *matchMsg = 0;
    int status = 1;
    const char *name = 0;
    char *path = 0;
    int err = 0;
    struct SPM *spm = data;
    int ret = 0;

    if (spm == 0 || msg == 0)
        return 1;
    if (msg->type != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConfigCB: Invalid GCF message type");
        return 1;
    }
    if (SPMCheck_GetState(spm->matcher) == 2) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConfigCB: matching process running");
        status = 6;
    } else if (SPMConvert_GetState(spm->converter) == 2) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConfigCB: conversion process running");
        status = 6;
    } else if (GCFStruct_GetString(msg, "confusion_matrix", &name) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConfigCB: GCFStruct_GetString(confusion_matrix) failed");
        status = 6;
    } else {
        if (spm->confMatrix != 0) {
            internStarRec_PAL_free(spm->confMatrix);
            spm->confMatrix = 0;
        }
        if (spm->confMatrixPath != 0) {
            internStarRec_PAL_free(spm->confMatrixPath);
            spm->confMatrixPath = 0;
        }
        if (StarRec_PAL_strcmp("", name) != 0) {
            if (SPMCheckConfMatrix(spm->cdispatcher, name, &path) != 1) {
                if (dynstring_reset(spm->text) != 0)
                    CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConfigCB: could not open confusion matrix.");
                else if (dynstring_append(spm->text, "SPM_ConfigCB():  could not open confusion matrix %s .",
                    path) == 0)
                    CDispatcher_SendError2Router(spm->cdispatcher, *spm->text);
                status = 6;
            } else if (ReadConfMatrix(path, &spm->confMatrix) == 0) {
                CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConfigCB: ReadConfMatrix failed");
                status = 6;
            }
        }
    }
    if (status == 1) {
        status = CreateConfigMessage(spm, msg, &convertMsg);
        if (status == 1) {
            if (SPMConvert_SetConfMatrix(spm->converter, spm->confMatrix) == 0) {
                CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConfigCB: SPMConvertSetConfMatrix failed");
                status = 6;
            } else if (MsgQueue_SendMsg(SPMConvert_GetQueue(spm->converter), convertMsg, 0) != 0) {
                SPMMsg_Free(&convertMsg);
                CDispatcher_SendError2Router(spm->cdispatcher,
                    "SPM_ConfigCB: could not send msg to the convert thread");
                status = 6;
                ret = 0;
            } else {
                status = CreateConfigMessage(spm, msg, &matchMsg);
                if (status == 1) {
                    if (SPMMatch_SetConfMatrix(spm->matcher, spm->confMatrix) == 0) {
                        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConfigCB: SPMMatchSetConfMatrix failed");
                        status = 6;
                    } else if (MsgQueue_SendMsg(SPMMatch_GetQueue(spm->matcher), matchMsg, 0) != 0) {
                        SPMMsg_Free(&matchMsg);
                        CDispatcher_SendError2Router(spm->cdispatcher,
                            "SPM_ConfigCB: could not send msg to the match thread");
                        if (StarRec_PAL_SemaWait(SPMConvert_GetDoneSema(spm->converter)) != 0) {
                            CDispatcher_SendError2Router(spm->cdispatcher,
                                "SPM_ConfigCB: StarRec_PAL_SemaWait() failed");
                        }
                        status = 6;
                        ret = 0;
                    } else {
                        if (StarRec_PAL_SemaWait(SPMMatch_GetDoneSema(spm->matcher)) != 0) {
                            CDispatcher_SendError2Router(spm->cdispatcher,
                                "SPM_ConfigCB: StarRec_PAL_SemaWait() failed");
                            status = 6;
                            ret = 0;
                        }
                        if (StarRec_PAL_SemaWait(SPMConvert_GetDoneSema(spm->converter)) != 0) {
                            CDispatcher_SendError2Router(spm->cdispatcher,
                                "SPM_ConfigCB: StarRec_PAL_SemaWait() failed");
                            status = 6;
                            ret = 0;
                        }
                    }
                } else {
                    ret = 0;
                }
            }
        } else {
            ret = 0;
        }
        if (status == 1) {
            if (SPMCheck_GetState(spm->matcher) == 0) {
                CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConfigCB: failed to configure the matcher");
                status = 6;
            } else if (SPMConvert_GetState(spm->converter) == 0) {
                CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConfigCB: failed to configure the converter");
                status = 6;
            } else if (SPMConvert_SetStatus(spm->converter, 1) != 1) {
                CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConfigCB: SPMConvertSetStatus(converter) failed");
                status = 6;
            } else if (SPMMatch_SetStatus(spm->matcher, 1) != 1) {
                CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConfigCB: SPMMatchSetStatus(matcher) failed");
                status = 6;
            }
        }
    }
    if (status == 1) {
        spm->confMatrixPath = path;
    } else {
        if (path != 0) {
            internStarRec_PAL_free(path);
            path = 0;
        }
        if (spm->confMatrix != 0) {
            internStarRec_PAL_free(spm->confMatrix);
            spm->confMatrix = 0;
        }
        if (spm->confMatrixPath != 0) {
            internStarRec_PAL_free(spm->confMatrixPath);
            spm->confMatrixPath = 0;
        }
        if (SPMConvert_SetStatus(spm->converter, 0) != 1)
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_ConfigCB: error occurred; could not reset the converter status");
        if (SPMMatch_SetStatus(spm->matcher, 0) != 1)
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_ConfigCB: error occurred; could not reset the matcher status");
    }
    if (BuildAndSendSimpleResp(spm->cdispatcher, status, msg) != 1) {
        ret = 1;
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConfigCB: BuildAndSendSimpleResp() failed");
    }
    return ret;
}
