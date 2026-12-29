/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "recorder.h"

static inline int sRecorder_GCFGetFileMode(struct sRecorder *rec, struct GCFStruct *call)
{
    int ret = 0;
    const char *value = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_GCFGetFileMode(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 7485, 1, 1);
        ret = 1;
    } else if (call == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetFileMode(): invalid parameter \"pCallGCFStruct\".",
            "sss/SW/memorecorder/recorder.c", 7491, 1, 1);
        ret = 1;
    } else if (GCFStruct_GetIdentifier(call, "file_mode", &value) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetFileMode(): GCFStruct_CreateRespHeader() failed.",
            "sss/SW/memorecorder/recorder.c", 7500, 1, 1);
        ret = 7;
    } else if (StarRec_PAL_strcmp(value, "REC_FILE_MODE_NEW") == 0) {
        rec->fileMode = 0;
    } else if (StarRec_PAL_strcmp(value, "REC_FILE_MODE_APPEND") == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_GCFGetFileMode(): selected file mode \"REC_FILE_MODE_APPEND\" currently not supported.",
            "sss/SW/memorecorder/recorder.c", 7515, 0, 0);
        ret = 1;
    } else if (StarRec_PAL_strcmp(value, "REC_FILE_MODE_OVERWRITE") == 0) {
        rec->fileMode = 2;
    } else {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetFileMode(): invalid file mode value.",
            "sss/SW/memorecorder/recorder.c", 7527, 1, 1);
        ret = 7;
    }
    return ret;
}

static inline int sRecorder_GCFGetRecMode(struct sRecorder *rec, struct GCFStruct *call)
{
    int ret = 0;
    const char *value = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_GCFGetRecMode(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 7581, 1, 1);
        ret = 1;
    } else if (call == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetRecMode(): invalid parameter \"pCallGCFStruct\".",
            "sss/SW/memorecorder/recorder.c", 7587, 1, 1);
        ret = 1;
    } else if (GCFStruct_GetIdentifier(call, "rec_mode", &value) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetRecMode(): GCFStruct_GetIdentifier() failed.",
            "sss/SW/memorecorder/recorder.c", 7596, 1, 1);
        ret = 7;
    } else if (StarRec_PAL_strcmp(value, "REC_MODE_START_IMMEDIATELY") == 0) {
        rec->recMode = 0;
    } else if (StarRec_PAL_strcmp(value, "REC_MODE_START_AMX_MODE_SWITCH") == 0) {
        rec->recMode = 1;
    } else if (StarRec_PAL_strcmp(value, "REC_MODE_START_DETECTION") == 0) {
        rec->recMode = 2;
        rec->segActive = 1;
    } else if (StarRec_PAL_strcmp(value, "REC_MODE_END_DETECTION") == 0) {
        rec->recMode = 3;
        rec->segActive = 1;
    } else if (StarRec_PAL_strcmp(value, "REC_MODE_START_END_DETECTION") == 0) {
        rec->recMode = 4;
        rec->segActive = 1;
    } else if (StarRec_PAL_strcmp(value, "REC_MODE_CONTINUOUS_DETECTION") == 0) {
        rec->recMode = 5;
        rec->segActive = 1;
    } else {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetRecMode(): invalid recording mode value.",
            "sss/SW/memorecorder/recorder.c", 7639, 1, 1);
        ret = 7;
    }
    return ret;
}

static inline int sRecorder_FileNamesCreate(struct sRecorder *rec)
{
    int ret = 0;
    struct DynString *str = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_FileNamesCreate(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 6295, 1, 1);
        ret = 1;
    } else if (rec->memoName == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNamesCreate(): invalid parameter \"pRecorder->pMemoName\".",
            "sss/SW/memorecorder/recorder.c", 6301, 1, 1);
        ret = 1;
    } else if (*rec->memoName == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNamesCreate(): invalid parameter \"(*pRecorder->pMemoName)\".",
            "sss/SW/memorecorder/recorder.c", 6307, 1, 1);
        ret = 1;
    } else if (rec->memoFileName != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNamesCreate(): invalid parameter \"pRecorder->pMemoFileName\".",
            "sss/SW/memorecorder/recorder.c", 6313, 1, 1);
        ret = 1;
    } else if (rec->memoFile != 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_FileNamesCreate(): invalid parameter \"pRecorder->pMemoFileNameWithPath\".",
            "sss/SW/memorecorder/recorder.c", 6319, 1, 1);
        ret = 1;
    } else if (rec->tmpMemoFile != 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_FileNamesCreate(): invalid parameter \"pRecorder->pTmpMemoFileNameWithPath\".",
            "sss/SW/memorecorder/recorder.c", 6325, 1, 1);
        ret = 1;
    } else if (dynstring_init(&str) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNamesCreate(): dynstring_init() failed.",
            "sss/SW/memorecorder/recorder.c", 6334, 1, 1);
        ret = 7;
    } else {
        if (rec->memoFilePath == 0) {
            if (SS_GetFilePath(rec->cdispatcher, "memo_dirname", "", &rec->memoFilePath) != 1) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNamesCreate(): SS_GetMemoPath() failed.",
                    "sss/SW/memorecorder/recorder.c", 6347, 1, 1);
                ret = 7;
            }
        }
        if (ret == 0) {
            if (dynstring_append(str, "%s.%s", rec->memoName, rec->encoderName) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNamesCreate(): dynstring_append() failed.",
                    "sss/SW/memorecorder/recorder.c", 6359, 1, 1);
                ret = 7;
            } else if (sRecorder_CopyString(rec, str->text, &rec->memoFileName) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNamesCreate(): sRecorder_CopyString() failed.",
                    "sss/SW/memorecorder/recorder.c", 6365, 1, 1);
                ret = 7;
            } else if (dynstring_reset(str) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNamesCreate(): dynstring_reset() failed.",
                    "sss/SW/memorecorder/recorder.c", 6374, 1, 1);
                ret = 7;
            } else if (sRecorder_FileNameCreate(rec, rec->memoFileName, rec->memoFilePath, str) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNamesCreate(): sRecorder_FileNameCreate() failed.",
                    "sss/SW/memorecorder/recorder.c", 6380, 1, 1);
                ret = 7;
            } else if (sRecorder_CopyString(rec, str->text, &rec->memoFile) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNamesCreate(): sRecorder_CopyString() failed.",
                    "sss/SW/memorecorder/recorder.c", 6386, 1, 1);
                ret = 7;
            } else if (dynstring_reset(str) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNamesCreate(): dynstring_reset() failed.",
                    "sss/SW/memorecorder/recorder.c", 6395, 1, 1);
                ret = 7;
            } else if (sRecorder_FileNameCreate(rec, "memo.tmp", rec->memoFilePath, str) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNamesCreate(): sRecorder_FileNameCreate() failed.",
                    "sss/SW/memorecorder/recorder.c", 6401, 1, 1);
                ret = 7;
            } else if (sRecorder_CopyString(rec, str->text, &rec->tmpMemoFile) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNamesCreate(): sRecorder_CopyString() failed.",
                    "sss/SW/memorecorder/recorder.c", 6409, 1, 1);
                ret = 7;
            }
        }
        if (dynstring_deInit(&str) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNamesCreate(): dynstring_deInit() failed.",
                "sss/SW/memorecorder/recorder.c", 6420, 1, 1);
            ret = 7;
        }
    }
    return ret;
}

static inline int sRecorder_PersDataMemoCheck(struct sRecorder *rec, const char *name)
{
    int ret = 3;
    int result = 0;
    const char *prefix = 0;
    const char *key = 0;
    unsigned int len = 0;
    int end;
    int i, k;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_PersDataMemoCheck(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 2914, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoCheck(): invalid parameter \"pMemoName\".",
            "sss/SW/memorecorder/recorder.c", 2920, 1, 1);
        ret = 1;
    } else if (*name == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoCheck(): invalid parameter \"(*pMemoName)\".",
            "sss/SW/memorecorder/recorder.c", 2926, 1, 1);
        ret = 1;
    } else if (rec->persDataConfigMgr == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataMemoCheck(): invalid parameter \"pRecorder->pPersDataConfigMgr\".",
            "sss/SW/memorecorder/recorder.c", 2932, 1, 1);
        ret = 1;
    } else {
        i = 0;
        do {
            prefix = 0;
            end = 0;
            result = ConfigMgr_GetPrefixElem(rec->persDataConfigMgr, i, &prefix, &len);
            switch (result) {
            case 0:
                k = 0;
                while (ret == 3 && end != 1) {
                    key = 0;
                    result = ConfigMgr_GetKeyElem(rec->persDataConfigMgr, prefix, k, &key, &len);
                    switch (result) {
                    case 0:
                        if (StarRec_PAL_strcmp(name, key) == 0)
                            ret = 0;
                        break;
                    case 9:
                        end = 1;
                        result = 0;
                        break;
                    default:
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_PersDataMemoCheck(): sRecorder_PersDataMemoGetName() failed.",
                            "sss/SW/memorecorder/recorder.c", 2984, 1, 1);
                        ret = 7;
                        break;
                    }
                    k++;
                }
                break;
            case 9:
                break;
            default:
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoCheck(): ConfigMgr_GetPrefixElem() failed.",
                    "sss/SW/memorecorder/recorder.c", 2996, 1, 1);
                ret = 7;
                break;
            }
            i++;
        } while (result != 9 && ret == 3);
    }
    return ret;
}

static inline int sRecorder_GCFGetCheckStartParams(struct sRecorder *rec, struct GCFStruct *call)
{
    int ret = 0;
    int numMemos = 0;
    int inUse = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_GCFGetCheckStartParams(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 7178, 1, 1);
        ret = 1;
    } else if (call == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetCheckStartParams(): invalid parameter \"pCallGCFStruct\".",
                     "sss/SW/memorecorder/recorder.c", 7184, 1, 1);
        ret = 1;
    } else if (rec->memoGroup != 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_GCFGetCheckStartParams(): invalid parameter \"pRecorder->pMemoGroup\".",
            "sss/SW/memorecorder/recorder.c", 7190, 1, 1);
        ret = 1;
    } else if (rec->memoName != 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_GCFGetCheckStartParams(): invalid parameter \"pRecorder->pMemoName\".",
            "sss/SW/memorecorder/recorder.c", 7196, 1, 1);
        ret = 1;
    } else if (rec->eventAddr != 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_GCFGetCheckStartParams(): invalid parameter \"pRecorder->pEventAddr\".",
            "sss/SW/memorecorder/recorder.c", 7202, 1, 1);
        ret = 1;
    } else {
        if (sRecorder_GCFGetStrValue(rec, call, "memo_group", &rec->memoGroup) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetCheckStartParams(): sRecorder_GCFGetStrValue() failed.",
                "sss/SW/memorecorder/recorder.c", 7211, 1, 1);
            ret = 7;
        } else if (sRecorder_GCFGetStrValue(rec, call, "memo_name", &rec->memoName) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetCheckStartParams(): sRecorder_GCFGetStrValue() failed.",
                "sss/SW/memorecorder/recorder.c", 7220, 1, 1);
            ret = 7;
        } else if (sRecorder_GCFGetFileMode(rec, call) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetCheckStartParams(): sRecorder_GCFGetFileMode() failed.",
                "sss/SW/memorecorder/recorder.c", 7229, 1, 1);
            ret = 7;
        } else if (sRecorder_GCFGetRecMode(rec, call) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetCheckStartParams(): sRecorder_GCFGetRecMode() failed.",
                "sss/SW/memorecorder/recorder.c", 7238, 1, 1);
            ret = 7;
        } else {
            if (rec->recMode == 0) {
                if (rec->configSet == 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_GCFGetCheckStartParams(): currently no audio matrix mode is set.",
                        "sss/SW/memorecorder/recorder.c", 7252, 1, 1);
                    ret = 7;
                } else if (StarRec_PAL_strcmp(rec->amxMode, rec->configSet) == 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_TriggerStartCheck(): currently no audio matrix mode is set.",
                        "sss/SW/memorecorder/recorder.c", 7261, 1, 1);
                    ret = 7;
                }
            }
            if (ret == 0) {
                if (sRecorder_CopyString(rec, *call->from, &rec->eventAddr) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_GCFGetCheckStartParams(): sRecorder_CopyString() failed.",
                        "sss/SW/memorecorder/recorder.c", 7274, 1, 1);
                    ret = 7;
                } else if (sRecorder_PersDataGetNumGroupMemos(rec, rec->memoGroup, &numMemos) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_GCFGetCheckStartParams(): sRecorder_PersDataGetNumGroupMemos() failed.",
                        "sss/SW/memorecorder/recorder.c", 7284, 1, 1);
                    ret = 7;
                } else if (numMemos >= rec->maxGroupMemos) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_GCFGetCheckStartParams(): maximum allowed number of group memos already reached.",
                        "sss/SW/memorecorder/recorder.c", 7291, 0, 0);
                    ret = 4;
                } else if (sRecorder_PersDataGetTimeMemos(rec, &rec->timeMemos) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_GCFGetCheckStartParams(): sRecorder_PersDataGetTimeMemos() failed.",
                        "sss/SW/memorecorder/recorder.c", 7301, 1, 1);
                    ret = 7;
                } else if (rec->timeMemos >= rec->maxTimeMemos) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_GCFGetCheckStartParams(): maximum allowed time of all memos already reached.",
                        "sss/SW/memorecorder/recorder.c", 7308, 0, 0);
                    ret = 4;
                } else if (sRecorder_MemoAccessCheck(rec, rec->memoName, &inUse) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_GCFGetCheckStartParams(): sRecorder_MemoAccessCheck() failed.",
                        "sss/SW/memorecorder/recorder.c", 7318, 1, 1);
                    ret = 7;
                } else if (rec->fileMode != 0 && inUse == 1) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_GCFGetCheckStartParams(): invalid file mode cause specified memo is already in "
                        "use.", "sss/SW/memorecorder/recorder.c", 7325, 0, 0);
                    ret = 5;
                } else {
                    ret = sRecorder_FileNamesCreate(rec);
                    if (ret != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_GCFGetCheckStartParams(): sRecorder_FileNamesCreate() failed.",
                            "sss/SW/memorecorder/recorder.c", 7338, 1, 1);
                    } else {
                        ret = sRecorder_FileCheck(rec, 0, rec->memoFile);
                        switch (ret) {
                        case 0:
                            if (rec->fileMode == 0) {
                                CDC_ThrowMsg(rec->cdispatcher,
                                    "sRecorder_GCFGetCheckStartParams(): invalid file mode cause specified memo file "
                                    "already exists on file system.", "sss/SW/memorecorder/recorder.c", 7355, 0, 0);
                                ret = 6;
                            }
                            break;
                        case 3:
                            if (rec->fileMode != 0) {
                                CDC_ThrowMsg(rec->cdispatcher,
                                    "sRecorder_GCFGetCheckStartParams(): invalid file mode cause specified memo file "
                                    "does not exists on file system.", "sss/SW/memorecorder/recorder.c", 7364, 0, 0);
                                ret = 6;
                            } else
                                ret = 0;
                            break;
                        default:
                            CDC_ThrowMsg(rec->cdispatcher,
                                "sRecorder_GCFGetCheckStartParams(): sRecorder_FileCheck() failed.",
                                "sss/SW/memorecorder/recorder.c", 7376, 1, 1);
                            break;
                        }
                        if (ret == 0) {
                            ret = sRecorder_PersDataMemoCheck(rec, rec->memoName);
                            switch (ret) {
                            case 0:
                                if (rec->fileMode == 0) {
                                    CDC_ThrowMsg(rec->cdispatcher,
                                        "sRecorder_GCFGetCheckStartParams(): invalid file mode cause specified memo "
                                        "file already exists in persistent data file.",
                                        "sss/SW/memorecorder/recorder.c", 7395, 0, 0);
                                    ret = 6;
                                }
                                break;
                            case 3:
                                if (rec->fileMode != 0) {
                                    CDC_ThrowMsg(rec->cdispatcher,
                                        "sRecorder_GCFGetCheckStartParams(): invalid file mode cause specified memo "
                                        "file does not exists in persistent data file.",
                                        "sss/SW/memorecorder/recorder.c", 7404, 0, 0);
                                    ret = 6;
                                } else
                                    ret = 0;
                                break;
                            default:
                                CDC_ThrowMsg(rec->cdispatcher,
                                    "sRecorder_GCFGetCheckStartParams(): sRecorder_PersDataMemoCheck() failed.",
                                    "sss/SW/memorecorder/recorder.c", 7416, 1, 1);
                                ret = 7;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    if (ret != 0)
        sRecorder_RecordingReset(rec);
    return ret;
}

int sRecorder_CBStart(void *param, struct GCFStruct *call)
{
    struct sRecorder *rec = param;
    int ret = 0;
    struct GCFStruct *resp = 0;
    const char *error = "REC_ERROR_NONE";
    int result = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_CBStart(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c",
            10885, 1, 1);
        ret = 1;
    } else if (call == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStart(): invalid parameter \"pCallGCFStruct\".",
            "sss/SW/memorecorder/recorder.c", 10891, 1, 1);
        ret = 1;
    } else if (call->type != GCF_CALL) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStart(): invalid message type received.",
            "sss/SW/memorecorder/recorder.c", 10897, 1, 1);
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStart(): GCFStruct_CreateRespHeader() failed.",
            "sss/SW/memorecorder/recorder.c", 10906, 1, 1);
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStart(): StarRec_PAL_MutexWait() failed.",
                "sss/SW/memorecorder/recorder.c", 10917, 1, 1);
            error = "REC_ERROR";
        } else {
            if (rec->state != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStart(): invalid state.",
                    "sss/SW/memorecorder/recorder.c", 10928, 1, 1);
                error = "REC_ERROR_BUSY";
            } else {
                result = sRecorder_GCFGetCheckStartParams(rec, call);
                switch (result) {
                case 0:
                    if (sRecorder_StateSetAndTrigger(rec, 1) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStart(): sRecorder_StateSetAndTrigger() failed.",
                            "sss/SW/memorecorder/recorder.c", 10948, 1, 1);
                        error = "REC_ERROR";
                        ret = 1;
                    }
                    break;
                case 4:
                    error = "REC_ERROR_MAX_REACHED";
                    break;
                case 5:
                    error = "REC_ERROR_BUSY";
                    break;
                case 6:
                    error = "REC_ERROR_FILE";
                    break;
                default:
                    error = "REC_ERROR";
                    break;
                }
            }
            if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStart(): StarRec_PAL_MutexSignal() failed.",
                    "sss/SW/memorecorder/recorder.c", 10981, 1, 1);
                error = "REC_ERROR";
            }
        }
        if (sRecorder_GCFSendResponse(rec, &resp, error) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBStart(): sRecorder_GCFSendResponse() failed.",
                "sss/SW/memorecorder/recorder.c", 10991, 1, 1);
            ret = 1;
        }
        if (ret != 0) {
            if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
            sRecorder_RecordingReset(rec);
        }
    }
    return ret;
}
