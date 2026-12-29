/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "recorder.h"

static inline int sRecorder_MemoDelete(struct sRecorder *rec, const char *name, const char *group)
{
    int ret = 0;
    int result = 0;
    const char *key = 0;
    const char *prefix = 0;
    struct DynString *str = 0;
    unsigned int len = 0;
    int end;
    int i, k;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_MemoDelete(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c",
            5859, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(0, "sRecorder_MemoDelete(): invalid parameter \"pMemoName\".", "sss/SW/memorecorder/recorder.c",
            5865, 1, 1);
        ret = 1;
    } else if (*name == 0) {
        CDC_ThrowMsg(0, "sRecorder_MemoDelete(): invalid parameter \"(*pMemoName)\".",
            "sss/SW/memorecorder/recorder.c", 5871, 1, 1);
        ret = 1;
    } else if (group == 0) {
        CDC_ThrowMsg(0, "sRecorder_MemoDelete(): invalid parameter \"pMemoGroup\".", "sss/SW/memorecorder/recorder.c",
            5877, 1, 1);
        ret = 1;
    } else if (*group == 0) {
        CDC_ThrowMsg(0, "sRecorder_MemoDelete(): invalid parameter \"(*pMemoGroup)\".",
            "sss/SW/memorecorder/recorder.c", 5883, 1, 1);
        ret = 1;
    } else {
        if (dynstring_init(&str) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoDelete(): dynstring_init() failed.",
                "sss/SW/memorecorder/recorder.c", 5892, 1, 1);
            ret = 7;
        } else {
            if (*name == '*' && *group == '*') {
                i = 0;
                do {
                    prefix = 0;
                    end = 0;
                    result = ConfigMgr_GetPrefixElem(rec->persDataConfigMgr, i, &prefix, &len);
                    switch (result) {
                    case 0:
                        k = 0;
                        while (end != 1 && ret == 0) {
                            key = 0;
                            result = ConfigMgr_GetKeyElem(rec->persDataConfigMgr, prefix, k, &key, &len);
                            switch (result) {
                            case 0:
                                ret = sRecorder_PersDataMemoGetFileName(rec, prefix, key, str);
                                if (ret != 0) {
                                    CDC_ThrowMsg(rec->cdispatcher,
                                        "sRecorder_MemoDelete(): sRecorder_PersDataMemoGetFileName() failed.",
                                        "sss/SW/memorecorder/recorder.c", 5931, 1, 1);
                                } else if (StarRec_PAL_remove(str->text) != 0) {
                                    CDC_ThrowMsg(rec->cdispatcher,
                                        "sRecorder_MemoDelete(): StarRec_PAL_remove() failed.",
                                        "sss/SW/memorecorder/recorder.c", 5936, 1, 1);
                                    ret = 7;
                                } else if (dynstring_reset(str) != 0) {
                                    CDC_ThrowMsg(rec->cdispatcher,
                                        "sRecorder_MemoDelete(): dynstring_reset() failed.",
                                        "sss/SW/memorecorder/recorder.c", 5944, 1, 1);
                                    ret = 7;
                                }
                                break;
                            case 9:
                                end = 1;
                                result = 0;
                                break;
                            default:
                                CDC_ThrowMsg(rec->cdispatcher,
                                    "sRecorder_MemoDelete(): sRecorder_PersDataMemoGetName() failed.",
                                    "sss/SW/memorecorder/recorder.c", 5958, 1, 1);
                                ret = 7;
                                break;
                            }
                            k++;
                        }
                        break;
                    case 9:
                        break;
                    default:
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoDelete(): ConfigMgr_GetPrefixElem() failed.",
                            "sss/SW/memorecorder/recorder.c", 5970, 1, 1);
                        ret = 7;
                        break;
                    }
                    i++;
                } while (result != 9 && ret == 0);
            } else if (*name == '*' && *group != '*') {
                name = 0;
                i = 0;
                while (result != 9 && ret == 0) {
                    key = 0;
                    result = ConfigMgr_GetKeyElem(rec->persDataConfigMgr, group, i, &key, &len);
                    switch (result) {
                    case 0:
                        ret = sRecorder_PersDataMemoGetFileName(rec, group, key, str);
                        if (ret != 0) {
                            CDC_ThrowMsg(rec->cdispatcher,
                                "sRecorder_MemoDelete(): sRecorder_PersDataMemoGetFileName() failed.",
                                "sss/SW/memorecorder/recorder.c", 6003, 1, 1);
                        } else if (StarRec_PAL_remove(str->text) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoDelete(): StarRec_PAL_remove() failed.",
                                "sss/SW/memorecorder/recorder.c", 6008, 1, 1);
                            ret = 7;
                        } else if (dynstring_reset(str) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoDelete(): dynstring_reset() failed.",
                                "sss/SW/memorecorder/recorder.c", 6016, 1, 1);
                            ret = 7;
                        }
                        break;
                    case 9:
                        break;
                    default:
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_MemoDelete(): sRecorder_PersDataMemoGetName() failed.",
                            "sss/SW/memorecorder/recorder.c", 6026, 1, 1);
                        ret = 7;
                        break;
                    }
                    i++;
                }
            } else {
                ret = sRecorder_PersDataMemoGetFileName(rec, group, name, str);
                if (ret != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_MemoDelete(): sRecorder_PersDataMemoGetFileName() failed.",
                        "sss/SW/memorecorder/recorder.c", 6044, 1, 1);
                } else if (StarRec_PAL_remove(str->text) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoDelete(): StarRec_PAL_remove() failed.",
                        "sss/SW/memorecorder/recorder.c", 6051, 1, 1);
                    ret = 7;
                }
            }
        }
    }
    if (ret == 0 && rec != 0) {
        if (ConfigMgr_DeleteKey(rec->persDataConfigMgr, group, name) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoDelete(): ConfigMgr_DeleteKey() failed.",
                "sss/SW/memorecorder/recorder.c", 6064, 1, 1);
            ret = 7;
        } else {
            result = ConfigMgr_GetPrefixElem(rec->persDataConfigMgr, 0, &prefix, &len);
            switch (result) {
            case 0:
                ret = sRecorder_PersDataResFileStore(rec);
                if (ret != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoDelete(): sRecorder_PersDataResFileStore() failed.",
                        "sss/SW/memorecorder/recorder.c", 6084, 1, 1);
                } else if (ConfigMgr_StoreFile(rec->persDataConfigMgr, rec->persDataFile, "*", 0) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoDelete(): ConfigMgr_StoreFile() failed.",
                        "sss/SW/memorecorder/recorder.c", 6094, 1, 1);
                    ret = 7;
                }
                break;
            case 9:
                if (StarRec_PAL_remove(rec->persDataFile) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoDelete(): StarRec_PAL_remove() failed.",
                        "sss/SW/memorecorder/recorder.c", 6104, 1, 1);
                    ret = 7;
                } else if (Files_CheckFile(rec->resPersDataFile) != 0 && StarRec_PAL_remove(rec->resPersDataFile) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoDelete(): StarRec_PAL_remove() failed.",
                        "sss/SW/memorecorder/recorder.c", 6114, 1, 1);
                    ret = 7;
                }
                break;
            default:
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoDelete(): ConfigMgr_GetPrefixElem() failed.",
                    "sss/SW/memorecorder/recorder.c", 6122, 1, 1);
                ret = 7;
                break;
            }
        }
    }
    if (rec != 0 && str != 0) {
        if (dynstring_deInit(&str) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoDelete(): dynstring_deInit() failed.",
                "sss/SW/memorecorder/recorder.c", 6137, 1, 1);
            ret = 7;
        }
    }
    return ret;
}

int sRecorder_CBDeleteMemo(void *param, struct GCFStruct *call)
{
    struct sRecorder *rec = param;
    int ret = 0;
    struct GCFStruct *resp = 0;
    const char *error = "REC_ERROR_NONE";
    char *group = 0;
    char *name = 0;
    int inUse = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_CBDeleteMemo(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 11915, 1, 1);
        ret = 1;
    } else if (call == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBDeleteMemo(): invalid parameter \"pCallGCFStruct\".",
            "sss/SW/memorecorder/recorder.c", 11921, 1, 1);
        ret = 1;
    } else if (call->type != GCF_CALL) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBDeleteMemo(): invalid message type received.",
            "sss/SW/memorecorder/recorder.c", 11927, 1, 1);
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBDeleteMemo(): GCFStruct_CreateRespHeader() failed.",
            "sss/SW/memorecorder/recorder.c", 11936, 1, 1);
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBDeleteMemo(): StarRec_PAL_MutexWait() failed.",
                "sss/SW/memorecorder/recorder.c", 11947, 1, 1);
            error = "REC_ERROR";
        } else {
            if (rec->state != 0)
                error = "REC_ERROR_BUSY";
            else if (sRecorder_GCFGetStrValue(rec, call, "memo_group", &group) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBDeleteMemo(): sRecorder_GCFGetStrValue() failed.",
                    "sss/SW/memorecorder/recorder.c", 11966, 1, 1);
                error = "REC_ERROR";
            } else if (sRecorder_GCFGetStrValue(rec, call, "memo_name", &name) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBDeleteMemo(): sRecorder_GCFGetStrValue() failed.",
                    "sss/SW/memorecorder/recorder.c", 11975, 1, 1);
                error = "REC_ERROR";
            } else if (sRecorder_MemoAccessCheck(rec, name, &inUse) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBDeleteMemo(): sRecorder_MemoAccessCheck() failed.",
                    "sss/SW/memorecorder/recorder.c", 11986, 1, 1);
                error = "REC_ERROR";
            } else if (inUse == 1)
                error = "REC_ERROR_BUSY";
            else if (sRecorder_MemoDelete(rec, name, group) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBDeleteMemo(): sRecorder_MemoDelete() failed.",
                    "sss/SW/memorecorder/recorder.c", 12002, 1, 1);
                error = "REC_ERROR";
            }
            if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBDeleteMemo(): StarRec_PAL_MutexSignal() failed.",
                    "sss/SW/memorecorder/recorder.c", 12013, 1, 1);
                error = "REC_ERROR";
            }
        }
        if (sRecorder_GCFSendResponse(rec, &resp, error) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBDeleteMemo(): sRecorder_GCFSendResponse() failed.",
                "sss/SW/memorecorder/recorder.c", 12023, 1, 1);
            ret = 1;
        }
        if (group != 0) {
            internStarRec_PAL_free(group);
            group = 0;
        }
        if (name != 0) {
            internStarRec_PAL_free(name);
            name = 0;
        }
        if (ret != 0 && resp != 0)
            GCFStruct_FreeGCFStruct(resp);
    }
    return ret;
}

static inline int sRecorder_GCFCreateMemoLListFV(struct sRecorder *rec, const char *group, int index, int count,
                                                 struct GCFFV **list)
{
    int ret = 0;
    int result = 0;
    const char *key = 0;
    const char *value = 0;
    struct GCFFV *item = 0;
    unsigned int len = 0;
    int i;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_GCFCreateMemoLListFV(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 7709, 1, 1);
        ret = 1;
    } else if (group == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFCreateMemoLListFV(): invalid parameter \"pMemoGroup\".",
            "sss/SW/memorecorder/recorder.c", 7715, 1, 1);
        ret = 1;
    } else if (*group == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFCreateMemoLListFV(): invalid parameter \"(*pMemoGroup)\".",
            "sss/SW/memorecorder/recorder.c", 7721, 1, 1);
        ret = 1;
    } else if (index < 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFCreateMemoLListFV(): invalid parameter \"iMemoIndex\".",
                     "sss/SW/memorecorder/recorder.c", 7727, 1, 1);
        ret = 1;
    } else if (list == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFCreateMemoLListFV(): invalid parameter \"ppMemoLListFV\".",
                     "sss/SW/memorecorder/recorder.c", 7733, 1, 1);
        ret = 1;
    } else if (*list != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFCreateMemoLListFV(): invalid parameter \"(*ppMemoLListFV)\".",
            "sss/SW/memorecorder/recorder.c", 7739, 1, 1);
        ret = 1;
    } else {
        i = 0;
        while (result != 9 && ret == 0) {
            key = 0;
            value = 0;
            result = ConfigMgr_GetKeyElem(rec->persDataConfigMgr, group, i + index, &key, &len);
            switch (result) {
            case 0:
                if (i == 0) {
                    if (GCFStruct_InitListFV(list, "memo_list") != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_GCFCreateMemoLListFV(): GCFStruct_InitListFV() failed.",
                            "sss/SW/memorecorder/recorder.c", 7766, 1, 1);
                        ret = 7;
                    }
                }
                if (ret == 0) {
                    if (ConfigMgr_GetValueStringElem(rec->persDataConfigMgr, group, key, 1, &value, &len) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_GCFCreateMemoLListFV(): ConfigMgr_GetValueStringElem() failed.",
                            "sss/SW/memorecorder/recorder.c", 7780, 1, 1);
                        ret = 7;
                    } else if (GCFStruct_InitListFV(&item, 0) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_GCFCreateMemoLListFV(): GCFStruct_InitListFV() failed.",
                            "sss/SW/memorecorder/recorder.c", 7786, 1, 1);
                        ret = 7;
                    } else if (GCFStruct_AppendStringListFV(item, key) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_GCFCreateMemoLListFV(): GCFStruct_AppendStringListFV() failed.",
                            "sss/SW/memorecorder/recorder.c", 7792, 1, 1);
                        ret = 7;
                    } else if (GCFStruct_AppendStringListFV(item, value) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_GCFCreateMemoLListFV(): GCFStruct_AppendStringListFV() failed.",
                            "sss/SW/memorecorder/recorder.c", 7798, 1, 1);
                        ret = 7;
                    } else if (GCFStruct_AppendListFV(*list, item) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_GCFCreateMemoLListFV(): GCFStruct_AppendListFV() failed.",
                            "sss/SW/memorecorder/recorder.c", 7804, 1, 1);
                        ret = 7;
                    } else {
                        item = 0;
                        if (i + 1 == count)
                            result = 9;
                    }
                }
                break;
            case 9:
                break;
            default:
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFCreateMemoLListFV(): ConfigMgr_GetKeyElem() failed.",
                    "sss/SW/memorecorder/recorder.c", 7826, 1, 1);
                ret = 7;
                break;
            }
            i++;
        }
        if (ret != 0) {
            if (item != 0)
                GCFStruct_FreeFV(item);
            if (*list != 0) {
                GCFStruct_FreeFV(*list);
                *list = 0;
            }
        }
    }
    return ret;
}

static inline int sRecorder_GCFSendLListFVResp(struct sRecorder *rec, struct GCFStruct **resp, const char *name,
                                               struct GCFFV **list, const char *errorName, const char *error)
{
    int ret = 0;
    void *append = 0;
    struct GCFFV *item = 0;
    struct GCFFV *empty = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_GCFSendLListFVResp(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 8114, 1, 1);
        ret = 1;
    } else if (*resp == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendLListFVResp(): invalid parameter \"(*ppRespGCFStruct)\".",
            "sss/SW/memorecorder/recorder.c", 8126, 1, 1);
        ret = 1;
    } else if (*name == 0 && *list == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendLListFVResp(): invalid parameter \"pRespLListFVName\".",
            "sss/SW/memorecorder/recorder.c", 8140, 1, 1);
        ret = 1;
    } else if (errorName == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendLListFVResp(): invalid parameter \"pRespErrorName\".",
            "sss/SW/memorecorder/recorder.c", 8146, 1, 1);
        ret = 1;
    } else if (*errorName == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendLListFVResp(): invalid parameter \"(*pRespErrorName)\".",
            "sss/SW/memorecorder/recorder.c", 8152, 1, 1);
        ret = 1;
    } else if (error == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendLListFVResp(): invalid parameter \"pRespErrorStr\".",
            "sss/SW/memorecorder/recorder.c", 8158, 1, 1);
        ret = 1;
    } else if (*error == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendLListFVResp(): invalid parameter \"(*pRespErrorStr)\".",
            "sss/SW/memorecorder/recorder.c", 8164, 1, 1);
        ret = 1;
    } else {
        if (list == 0 || *list == 0) {
            if (GCFStruct_InitListFV(&empty, name) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFCreateMemoLListFV(): GCFStruct_InitListFV() failed.",
                    "sss/SW/memorecorder/recorder.c", 8178, 1, 1);
                ret = 7;
            } else if (GCFStruct_InitListFV(&item, 0) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFCreateMemoLListFV(): GCFStruct_InitListFV() failed.",
                    "sss/SW/memorecorder/recorder.c", 8184, 1, 1);
                ret = 7;
            } else if (GCFStruct_AppendListFV(empty, item) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFCreateMemoLListFV(): GCFStruct_AppendListFV() failed.",
                    "sss/SW/memorecorder/recorder.c", 8190, 1, 1);
                ret = 7;
            } else {
                append = empty;
                item = 0;
            }
        } else
            append = *list;
        if (ret == 0) {
            if (GCFStruct_AppendFV(*resp, append) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendLListFVResp(): GCFStruct_AppendFV() failed.",
                    "sss/SW/memorecorder/recorder.c", 8217, 1, 1);
                ret = 7;
            } else {
                if (list != 0)
                    *list = 0;
                empty = 0;
                if (GCFStruct_AppendIdentFV(*resp, errorName, error) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_GCFSendLListFVResp(): GCFStruct_AppendIdentFV() failed.",
                        "sss/SW/memorecorder/recorder.c", 8236, 1, 1);
                    ret = 7;
                } else if (CDispatcher_SendGCFStruct2Router(rec->cdispatcher, *resp) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_GCFSendLListFVResp(): CDispatcher_SendGCFStruct2Router() failed.",
                        "sss/SW/memorecorder/recorder.c", 8245, 1, 1);
                    ret = 7;
                } else
                    *resp = 0;
            }
        }
        if (ret != 0) {
            if (item != 0)
                GCFStruct_FreeFV(item);
            if (empty != 0)
                GCFStruct_FreeFV(empty);
        }
    }
    return ret;
}

int sRecorder_CBGetMemos(void *param, struct GCFStruct *call)
{
    struct sRecorder *rec = param;
    int ret = 0;
    struct GCFStruct *resp = 0;
    const char *error = "REC_ERROR_NONE";
    const char *group = 0;
    int *index = 0;
    int *count = 0;
    struct GCFFV *list = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_CBGetMemos(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c",
            12102, 1, 1);
        ret = 1;
    } else if (call == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetMemos(): invalid parameter \"pCallGCFStruct\".",
            "sss/SW/memorecorder/recorder.c", 12108, 1, 1);
        ret = 1;
    } else if (call->type != GCF_CALL) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetMemos(): invalid message type received.",
            "sss/SW/memorecorder/recorder.c", 12114, 1, 1);
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetMemos(): GCFStruct_CreateRespHeader() failed.",
            "sss/SW/memorecorder/recorder.c", 12123, 1, 1);
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetMemos(): StarRec_PAL_MutexWait() failed.",
                "sss/SW/memorecorder/recorder.c", 12134, 1, 1);
            error = "REC_ERROR";
        } else {
            if (rec->state != 0)
                error = "REC_ERROR_BUSY";
            else if (GCFStruct_GetString(call, "memo_group", &group) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetMemos(): GCFStruct_GetString() failed.",
                    "sss/SW/memorecorder/recorder.c", 12154, 1, 1);
                error = "REC_ERROR";
            } else if (GCFStruct_GetInteger(call, "memo_index", &index) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetMemos(): GCFStruct_GetInteger() failed.",
                    "sss/SW/memorecorder/recorder.c", 12161, 1, 1);
                error = "REC_ERROR";
            } else if (GCFStruct_GetInteger(call, "memo_count", &count) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetMemos(): GCFStruct_GetInteger() failed.",
                    "sss/SW/memorecorder/recorder.c", 12168, 1, 1);
                error = "REC_ERROR";
            } else if (*index < 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetMemos(): invalid \"memo_index\" value.",
                    "sss/SW/memorecorder/recorder.c", 12178, 1, 1);
                error = "REC_ERROR";
            } else if (*count <= 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetMemos(): invalid \"memo_count\" value.",
                    "sss/SW/memorecorder/recorder.c", 12185, 1, 1);
                error = "REC_ERROR";
            } else if (rec->maxListMemos < *count) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetMemos(): invalid \"memo_count\" value.",
                    "sss/SW/memorecorder/recorder.c", 12191, 1, 1);
                error = "REC_ERROR";
            } else if (sRecorder_GCFCreateMemoLListFV(rec, group, *index, *count, &list) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetMemos(): sRecorder_GCFCreateMemoLListFV() failed.",
                    "sss/SW/memorecorder/recorder.c", 12206, 1, 1);
                error = "REC_ERROR";
            }
            if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetMemos(): StarRec_PAL_MutexSignal() failed.",
                    "sss/SW/memorecorder/recorder.c", 12216, 1, 1);
                error = "REC_ERROR";
            }
        }
        if (sRecorder_GCFSendLListFVResp(rec, &resp, "memo_list", &list, "rec_error", error) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetMemos(): sRecorder_GCFSendLListFVResp() failed.",
                "sss/SW/memorecorder/recorder.c", 12231, 1, 1);
            ret = 1;
        }
        if (ret != 0) {
            if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
            if (list != 0)
                GCFStruct_FreeFV(list);
        }
    }
    return ret;
}

int sRecorder_CBGetVersion(void *param, struct GCFStruct *call)
{
    struct sRecorder *rec = param;
    int ret = 0;
    struct GCFStruct *resp = 0;
    struct GCFFV *list = 0;
    struct GCFFV *item = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_CBGetVersion(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 12301, 1, 1);
        ret = 1;
    } else if (call == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetVersion(): invalid parameter \"pCallGCFStruct\".",
            "sss/SW/memorecorder/recorder.c", 12307, 1, 1);
        ret = 1;
    } else if (call->type != GCF_CALL) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetVersion(): invalid message type received.",
            "sss/SW/memorecorder/recorder.c", 12313, 1, 1);
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetVersion(): GCFStruct_CreateRespHeader() failed.",
            "sss/SW/memorecorder/recorder.c", 12322, 1, 1);
        ret = 1;
    } else {
        if (GCFStruct_InitListFV(&list, "def_version_list") != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetVersion(): GCFStruct_InitListFV() failed.",
                "sss/SW/memorecorder/recorder.c", 12332, 1, 1);
            ret = 1;
        } else if (GCFStruct_InitListFV(&item, 0) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetVersion(): GCFStruct_InitListFV() failed.",
                "sss/SW/memorecorder/recorder.c", 12339, 1, 1);
            ret = 1;
        } else if (GCFStruct_AppendStringListFV(item, "ID_REC") != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetVersion(): GCFStruct_AppendStringListFV() failed.",
                "sss/SW/memorecorder/recorder.c", 12346, 1, 1);
            ret = 1;
        } else if (GCFStruct_AppendStringListFV(item, "3.0.6") != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetVersion(): GCFStruct_AppendStringListFV() failed.",
                "sss/SW/memorecorder/recorder.c", 12353, 1, 1);
            ret = 1;
        } else if (GCFStruct_AppendListFV(list, item) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetVersion(): GCFStruct_AppendListFV() failed.",
                "sss/SW/memorecorder/recorder.c", 12360, 1, 1);
            ret = 1;
        } else {
            item = 0;
            if (GCFStruct_AppendFV(resp, list) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetVersion(): GCFStruct_AppendFV() failed.",
                    "sss/SW/memorecorder/recorder.c", 12372, 1, 1);
                ret = 1;
            } else {
                list = 0;
                if (GCFStruct_InitListFV(&list, "need_version_list") != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetVersion(): GCFStruct_InitListFV() failed.",
                        "sss/SW/memorecorder/recorder.c", 12387, 1, 1);
                    ret = 1;
                } else if (GCFStruct_InitListFV(&item, 0) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetVersion(): GCFStruct_InitListFV() failed.",
                        "sss/SW/memorecorder/recorder.c", 12394, 1, 1);
                    ret = 1;
                } else if (GCFStruct_AppendListFV(list, item) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetVersion(): GCFStruct_AppendListFV() failed.",
                        "sss/SW/memorecorder/recorder.c", 12401, 1, 1);
                    ret = 1;
                } else {
                    item = 0;
                    if (GCFStruct_AppendFV(resp, list) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBGetVersion(): GCFStruct_AppendFV() failed.",
                            "sss/SW/memorecorder/recorder.c", 12413, 1, 1);
                        ret = 1;
                    } else {
                        list = 0;
                        if (GCFStruct_AppendIdentFV(resp, "getversion_error", "SSS_OK") != 0) {
                            CDC_ThrowMsg(rec->cdispatcher,
                                "sRecorder_CBGetVersion(): GCFStruct_AppendIdentFV() failed.",
                                "sss/SW/memorecorder/recorder.c", 12427, 1, 1);
                            ret = 1;
                        } else if (CDispatcher_SendGCFStruct2Router(rec->cdispatcher, resp) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher,
                                "sRecorder_CBGetVersion(): CDispatcher_SendGCFStruct2Router() failed.",
                                "sss/SW/memorecorder/recorder.c", 12436, 1, 1);
                            ret = 1;
                        } else
                            resp = 0;
                    }
                }
            }
        }
    }
    if (ret != 0) {
        if (item != 0)
            GCFStruct_FreeFV(item);
        if (list != 0)
            GCFStruct_FreeFV(list);
        if (resp != 0)
            GCFStruct_FreeGCFStruct(resp);
    }
    return ret;
}
