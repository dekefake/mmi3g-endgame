/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "callback.h"

int SPMCheckSML(void *cdispatcher, const char *name, char **path) __asm__("FUN_08078b20");
int SPMCheckSCL(void *cdispatcher, const char *name, char **path) __asm__("FUN_08078bb4");
int SCLList_Contains(void *lists, const char *name) __asm__("FUN_08084210");
int SPM_ConvertListCB(void *data, struct GCFStruct *msg) __asm__("FUN_08071dd4");

static inline int CreateConvertMessage(struct SPM *spm, struct GCFStruct *gcf, struct SPMMsg **out)
{
    int ret = 1;
    const char *matchList = 0;
    const char *convertList = 0;
    const char *column = 0;
    const char *sortColumn = 0;
    const char *storageType = 0;
    char *matchListPath = 0;
    char *convertListPath = 0;
    int sort = 0;
    unsigned storage = 2;
    struct SPMMsg *msg = 0;
    struct GCFStruct *resp = 0;

    if (spm == 0) {
        ret = 6;
    } else if (gcf == 0) {
        ret = 6;
    } else if (GCFStruct_GetString(gcf, "match_list", &matchList) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "CreateConvertMessage: GCFStruct_GetString(match_list) failed");
        ret = 6;
    } else if (SPMCheckSML(spm->cdispatcher, matchList, &matchListPath) != 1) {
        if (dynstring_reset(spm->text) != 0)
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateConvertMessage: could not open match_list.");
        else if (dynstring_append(spm->text, "CreateConvertMessage():  could not open match_list %s .",
            matchListPath) == 0)
            CDispatcher_SendError2Router(spm->cdispatcher, *spm->text);
        ret = 4;
    } else if (GCFStruct_GetString(gcf, "convert_list", &convertList) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher,
            "CreateConvertMessage: GCFStruct_GetString(convert_list) failed");
        ret = 6;
    } else if (StarRec_PAL_strcmp("", convertList) == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "CreateConvertMessage: invalid list name");
        ret = 4;
    } else if (SPMCheckSCL(spm->cdispatcher, convertList, &convertListPath) == 1 ||
               SCLList_Contains(spm->lists, convertList) == 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "CreateConvertMessage: scl already exists");
        ret = 4;
    }
    if (ret == 1 && spm != 0) {
        if (GCFStruct_GetString(gcf, "convert_column", &column) != 0) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateConvertMessage: GCFStruct_GetString(convert_column) failed");
            ret = 6;
        } else if (GCFStruct_GetIdentifier(gcf, "sort_column", &sortColumn) != 0) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateConvertMessage: GCFStruct_GetIdentifier(sort_column) failed");
            ret = 6;
        } else if (StarRec_PAL_strcmp(sortColumn, "true") == 0) {
            sort = 1;
        } else if (StarRec_PAL_strcmp(sortColumn, "false") == 0) {
            sort = 0;
        }
    }
    if (ret == 1 && spm != 0) {
        if (GCFStruct_GetIdentifier(gcf, "storage_type", &storageType) != 0) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateConvertMessage: GCFStruct_GetIdentifier(storage_type) failed");
            ret = 6;
        } else if (StarRec_PAL_strcmp(storageType, "SPM_PERSISTENT") == 0) {
            storage = 0;
        } else if (StarRec_PAL_strcmp(storageType, "SPM_PERSISTENT_2_1") == 0) {
            storage = 1;
        } else if (StarRec_PAL_strcmp(storageType, "SPM_TEMPORARY") == 0) {
            storage = 2;
        } else {
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateConvertMessage: invalid storage type.");
            ret = 6;
        }
    }
    if (ret == 1 && spm != 0) {
        if (SPMConvert_InitResponse(&resp, gcf) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateConvertMessage: SPMConvertInitRespGCFStruct() failed");
            ret = 6;
        }
    }
    if (ret == 1 && spm != 0) {
        if ((msg = SPMMsg_Create(0)) == 0) {
            CDispatcher_SendError2Router(spm->cdispatcher,
                "CreateConvertMessage: could not create msg for convert thread");
            SPMConvert_FreeResponse(&resp);
            ret = 6;
        } else if (SPMMsgAddStringParam(msg, "match_list", matchList) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateConvertMessage: SPMMsgAdd*Param to msg failed");
            SPMConvert_FreeResponse(&resp);
            ret = 6;
        } else if (SPMMsgAddStringParam(msg, "match_list_path", matchListPath) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateConvertMessage: SPMMsgAdd*Param to msg failed");
            SPMConvert_FreeResponse(&resp);
            ret = 6;
        } else if (SPMMsgAddStringParam(msg, "convert_column", column) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateConvertMessage: SPMMsgAdd*Param to msg failed");
            SPMConvert_FreeResponse(&resp);
            ret = 6;
        } else if (SPMMsgAddIntParam(msg, "sort_column", sort) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateConvertMessage: SPMMsgAdd*Param to msg failed");
            SPMConvert_FreeResponse(&resp);
            ret = 6;
        } else if (SPMMsgAddIntParam(msg, "storage_type", storage) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateConvertMessage: SPMMsgAdd*Param to msg failed");
            SPMConvert_FreeResponse(&resp);
            ret = 6;
        } else if (SPMMsgAddStringParam(msg, "convert_list", convertList) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateConvertMessage: SPMMsgAdd*Param to msg failed");
            SPMConvert_FreeResponse(&resp);
            ret = 6;
        } else if (SPMMsgAddGCFParam(msg, "result_GCFStruct", resp) != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "CreateConvertMessage: SPMMsgAdd*Param to msg failed");
            SPMConvert_FreeResponse(&resp);
            ret = 6;
        } else {
            if (storage <= 1) {
                if (SPMMsgAddStringParam(msg, "convert_list_path", convertListPath) != 1) {
                    CDispatcher_SendError2Router(spm->cdispatcher,
                        "CreateConvertMessage: SPMMsgAddStringParam to msg failed");
                    ret = 6;
                }
            } else {
                if (SPMMsgAddStringParam(msg, "convert_list_path", "") != 1) {
                    CDispatcher_SendError2Router(spm->cdispatcher,
                        "CreateConvertMessage: SPMMsgAddStringParam to msg failed");
                    ret = 6;
                }
            }
        }
    }
    if (ret != 1) {
        if (msg != 0)
            SPMMsg_Free(&msg);
    }
    if (matchListPath != 0)
        internStarRec_PAL_free(matchListPath);
    if (convertListPath != 0)
        internStarRec_PAL_free(convertListPath);
    if (out != 0)
        *out = msg;
    return ret;
}

int SPM_ConvertListCB(void *data, struct GCFStruct *msg)
{
    struct SPM *spm = data;
    void *converter = 0;
    struct SPMMsg *threadMsg = 0;
    int status;
    int ret = 0;

    if (spm == 0 || msg == 0)
        return 1;
    converter = spm->converter;
    if (converter == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListCB: no Converter instance exists.");
        ret = 1;
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListCB: Invalid GCF message type");
    } else if (SPMConvert_GetState(converter) == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListCB: converter not configured.");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            ret = 1;
    } else if (SPMConvert_GetState(converter) == 2) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListCB: conversion process running");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 2, msg) != 1)
            ret = 1;
    } else if (SPMConvert_SetAbortFlag(spm->converter, 0) != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListCB(): SPMConvertSetAbortFlag() failed");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            ret = 1;
    } else if (SPMConvert_SetAbort(spm->converter) != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListCB(): SPMConvertSetAbort() failed");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            ret = 1;
    } else if ((status = CreateConvertMessage(spm, msg, &threadMsg)) != 1) {
        if (BuildAndSendSimpleResp(spm->cdispatcher, status, msg) != 1)
            ret = 1;
    } else if (MsgQueue_SendMsg(SPMConvert_GetQueue(converter), threadMsg, 0) != 0) {
        SPMMsg_Free(&threadMsg);
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListCB: could not send msg to the convert thread");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            ret = 1;
    } else if (StarRec_PAL_SemaWait(SPMConvert_GetDoneSema(spm->converter)) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListCB: StarRec_PAL_SemaWait() failed");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            ret = 1;
    }
    return ret;
}
