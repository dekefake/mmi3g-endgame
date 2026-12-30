/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "recorder.h"

static inline int sRecorder_PersDataMemoCreate(struct sRecorder *rec)
{
    int ret = 0;
    struct DynString *str = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_PersDataMemoCreate(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 2729, 1, 1);
        ret = 1;
    } else if (rec->persDataConfigMgr == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataMemoCreate(): invalid parameter \"pRecorder->pPersDataConfigMgr\".",
            "sss/SW/memorecorder/recorder.c", 2735, 1, 1);
        ret = 1;
    } else if (rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataMemoCreate(): invalid parameter \"pRecorder->pPersDataFile\".",
            "sss/SW/memorecorder/recorder.c", 2741, 1, 1);
        ret = 1;
    } else if (*rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataMemoCreate(): invalid parameter \"(*pRecorder->pPersDataFile)\".",
            "sss/SW/memorecorder/recorder.c", 2747, 1, 1);
        ret = 1;
    } else if (rec->memoGroup == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoCreate(): invalid parameter \"pRecorder->pMemoGroup\".",
            "sss/SW/memorecorder/recorder.c", 2753, 1, 1);
        ret = 1;
    } else if (*rec->memoGroup == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataMemoCreate(): invalid parameter \"(*pRecorder->pMemoGroup)\".",
            "sss/SW/memorecorder/recorder.c", 2759, 1, 1);
        ret = 1;
    } else if (rec->memoName == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoCreate(): invalid parameter \"pRecorder->pMemoName\".",
            "sss/SW/memorecorder/recorder.c", 2765, 1, 1);
        ret = 1;
    } else if (*rec->memoName == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataMemoCreate(): invalid parameter \"(*pRecorder->pMemoName)\".",
            "sss/SW/memorecorder/recorder.c", 2771, 1, 1);
        ret = 1;
    } else if (rec->encoderName == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataMemoCreate(): invalid parameter \"pRecorder->pEncoderName\".",
            "sss/SW/memorecorder/recorder.c", 2777, 1, 1);
        ret = 1;
    } else if (*rec->encoderName == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataMemoCreate(): invalid parameter \"(*pRecorder->pEncoderName)\".",
            "sss/SW/memorecorder/recorder.c", 2783, 1, 1);
        ret = 1;
    } else {
        if (dynstring_init(&str) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoCreate(): dynstring_init() failed.",
                "sss/SW/memorecorder/recorder.c", 2792, 1, 1);
            ret = 7;
        } else {
            if (dynstring_append(str, "%s,%d", rec->encoderName,
                                 rec->audio.samplesDone * 1000 / rec->audio.sampleRate) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoCreate(): dynstring_append() failed.",
                    "sss/SW/memorecorder/recorder.c", 2808, 1, 1);
                ret = 7;
            } else if (ConfigMgr_SetValueString(rec->persDataConfigMgr, rec->memoGroup, rec->memoName, str->text) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoCreate(): ConfigMgr_SetValueString() failed.",
                    "sss/SW/memorecorder/recorder.c", 2817, 1, 1);
                ret = 7;
            } else {
                ret = sRecorder_PersDataResFileStore(rec);
                if (ret != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_PersDataMemoCreate(): sRecorder_PersDataResFileStore() failed.",
                        "sss/SW/memorecorder/recorder.c", 2830, 1, 1);
                } else if (ConfigMgr_StoreFile(rec->persDataConfigMgr, rec->persDataFile, "*", 0) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoCreate(): ConfigMgr_StoreFile() failed.",
                        "sss/SW/memorecorder/recorder.c", 2843, 1, 1);
                    ret = 7;
                }
            }
            if (dynstring_deInit(&str) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoCreate(): dynstring_deInit() failed.",
                    "sss/SW/memorecorder/recorder.c", 2854, 1, 1);
                ret = 7;
            }
        }
    }
    return ret;
}

static inline int sRecorder_RecordingFinish(struct sRecorder *rec)
{
    int ret = 0;
    int result;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_RecordingFinish(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 9830, 1, 1);
        ret = 1;
    } else {
        if (rec->inputCtrl == 1) {
            result = rec->amx->sendInputCtrlMsg(rec->amx, 2, 0);
            if (result != 0 && result != 3) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingFinish(): fpSendInputCtrlMsg() failed.",
                    "sss/SW/memorecorder/recorder.c", 9853, 1, 1);
                ret = 7;
            }
        }
        if (ret == 0 && rec->segActive == 1) {
            result = rec->amx->sendInputCtrlMsg(rec->amx, 4, 0);
            if (result != 0 && result != 3) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingFinish(): fpSendInputCtrlMsg() failed.",
                    "sss/SW/memorecorder/recorder.c", 9875, 1, 1);
                ret = 7;
            }
        }
        if (ret == 0 && rec->inputChName != 0 && rec->matrixNodeSet == 1) {
            if (AmxSvcComp_SetMatrixNode(rec->matrix, rec->inputChName, "Recorder", 1) != 0) {
                CDC_ThrowMsg(rec->cdispatcher,
                    "sRecorder_RecordingFinish(): AmxSvcComp_SetMatrixNodeByName() failed.",
                    "sss/SW/memorecorder/recorder.c", 9890, 1, 1);
                ret = 7;
            }
        }
        if (ret == 0 && rec->seg != 0) {
            if (seg_DeInit(&rec->seg) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingFinish(): seg_DeInit() failed.",
                    "sss/SW/memorecorder/recorder.c", 9903, 1, 1);
                ret = 7;
            }
        }
        if (ret == 0) {
            if (StarRec_IoFileClose(&rec->audio.file) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingFinish(): StarRec_IoFileClose() failed.",
                    "sss/SW/memorecorder/recorder.c", 9915, 1, 1);
                ret = 7;
            } else {
                if (rec->fileMode == 1 || rec->fileMode == 2) {
                    if (StarRec_PAL_remove(rec->memoFile) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingFinish(): StarRec_PAL_remove() failed.",
                            "sss/SW/memorecorder/recorder.c", 9928, 1, 1);
                        ret = 7;
                    }
                }
                if (ret == 0) {
                    ret = sRecorder_PersDataMemoCreate(rec);
                    if (ret != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_RecordingFinish(): sRecorder_PersDataMemoCreate() failed.",
                            "sss/SW/memorecorder/recorder.c", 9942, 1, 1);
                    } else if (StarRec_PAL_rename(rec->tmpMemoFile, rec->memoFile) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_RecordingFinish(): StarRec_PAL_rename() failed.",
                            "sss/SW/memorecorder/recorder.c", 9951, 1, 1);
                        ret = 7;
                    } else {
                        rec->audio.bufferActive = 0;
                        ret = sRecorder_RecordingTryToFinish(rec);
                        if (ret != 0) {
                            CDC_ThrowMsg(rec->cdispatcher,
                                "sRecorder_RecordingFinish(): sRecorder_RecordingTryToFinish() failed.",
                                "sss/SW/memorecorder/recorder.c", 9969, 1, 1);
                        }
                    }
                }
            }
        }
    }
    return ret;
}

void sRecorder_CBEncoder(void *param, void *src, unsigned int type)
{
    struct sRecorder *rec = param;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_CBEncoder(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c",
            10482, 1, 1);
    } else {
        switch (type) {
        case 0:
        case 3:
            if (src != 0 && sRecorder_EncoderFreeSrc(rec, &src) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBEncoder(): sRecorder_EncoderFreeSrc() failed.",
                    "sss/SW/memorecorder/recorder.c", 10500, 1, 1);
            }
            break;
        case 1:
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBEncoder(): end of destination file reached.",
                "sss/SW/memorecorder/recorder.c", 10510, 1, 1);
            break;
        case 2:
            if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBEncoder(): StarRec_PAL_MutexWait() failed.",
                    "sss/SW/memorecorder/recorder.c", 10520, 1, 1);
            } else {
                rec->encoderPrepared = 0;
                if (rec->state != 6) {
                    if (sRecorder_RecordingFinish(rec) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBEncoder(): sRecorder_RecordingFinish() failed.",
                            "sss/SW/memorecorder/recorder.c", 10534, 1, 1);
                    }
                }
                if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBEncoder(): StarRec_PAL_MutexWait() failed.",
                        "sss/SW/memorecorder/recorder.c", 10541, 1, 1);
                }
            }
            break;
        case 4:
            if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBEncoder(): StarRec_PAL_MutexWait() failed.",
                    "sss/SW/memorecorder/recorder.c", 10553, 1, 1);
            } else {
                rec->encoderPrepared = 0;
                if (rec->state == 6) {
                    if (StarRec_PAL_SemaSignal(rec->semaEncoder) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBEncoder(): StarRec_PAL_SemaSignal() failed.",
                            "sss/SW/memorecorder/recorder.c", 10567, 1, 1);
                    }
                }
                if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBEncoder(): StarRec_PAL_MutexWait() failed.",
                        "sss/SW/memorecorder/recorder.c", 10574, 1, 1);
                }
            }
            break;
        case 5:
            if (src != 0 && sRecorder_EncoderFreeSrc(rec, &src) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBEncoder(): sRecorder_EncoderFreeSrc() failed.",
                    "sss/SW/memorecorder/recorder.c", 10589, 1, 1);
            }
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBEncoder(): an encoder error occurred.",
                "sss/SW/memorecorder/recorder.c", 10593, 1, 1);
            break;
        default:
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBEncoder(): invalid encoder control type.",
                "sss/SW/memorecorder/recorder.c", 10602, 1, 1);
            break;
        }
    }
}

void sRecorder_CBAmxPreModeSwitch(void *param, const char *mode)
{
    struct sRecorder *rec = param;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_CBAmxPreModeSwitch(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 10649, 1, 1);
    } else if (mode == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBAmxPreModeSwitch(): invalid parameter \"pAmxModeName\".",
            "sss/SW/memorecorder/recorder.c", 10654, 1, 1);
    } else if (*mode == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBAmxPreModeSwitch(): invalid parameter \"(*pAmxModeName)\".",
            "sss/SW/memorecorder/recorder.c", 10659, 1, 1);
    } else {
        if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBAmxPreModeSwitch(): StarRec_PAL_MutexWait() failed.",
                "sss/SW/memorecorder/recorder.c", 10667, 1, 1);
        } else {
            if (rec->configSet != 0) {
                internStarRec_PAL_free(rec->configSet);
                rec->configSet = 0;
            }
            if (sRecorder_CopyString(rec, mode, &rec->configSet) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBAmxPreModeSwitch(): StarRec_PAL_MutexWait() failed.",
                    "sss/SW/memorecorder/recorder.c", 10684, 1, 1);
            }
            if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBAmxPreModeSwitch(): StarRec_PAL_MutexSignal() failed.",
                    "sss/SW/memorecorder/recorder.c", 10692, 1, 1);
            }
        }
    }
}

static inline int sRecorder_CheckTmpMemo(struct sRecorder *rec)
{
    int ret = 0;
    struct DynString *str = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_CheckTmpMemo(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 3764, 1, 1);
        ret = 1;
    } else if (rec->persDataConfigMgr == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_CheckTmpMemo(): invalid parameter \"pRecorder->pPersDataConfigMgr\".",
            "sss/SW/memorecorder/recorder.c", 3770, 1, 1);
        ret = 1;
    } else if (rec->memoFilePath == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CheckTmpMemo(): invalid parameter \"pRecorder->pMemoFilePath\".",
            "sss/SW/memorecorder/recorder.c", 3776, 1, 1);
        ret = 1;
    } else if (*rec->memoFilePath == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CheckTmpMemo(): invalid parameter \"(*pRecorder->pMemoFilePath)\".",
            "sss/SW/memorecorder/recorder.c", 3782, 1, 1);
        ret = 1;
    } else {
        if (dynstring_init(&str) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CheckTmpMemo(): dynstring_init() failed.",
                "sss/SW/memorecorder/recorder.c", 3791, 1, 1);
            ret = 7;
        } else {
            if (sRecorder_FileNameCreate(rec, "memo.tmp", rec->memoFilePath, str) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CheckTmpMemo(): sRecorder_FileNameCreate() failed.",
                    "sss/SW/memorecorder/recorder.c", 3804, 1, 1);
            }
            ret = sRecorder_FileCheck(rec, 0, str->text);
            switch (ret) {
            case 0:
                if (StarRec_PAL_remove(str->text) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CheckTmpMemo(): StarRec_PAL_remove() failed.",
                        "sss/SW/memorecorder/recorder.c", 3819, 1, 1);
                    ret = 7;
                } else {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_CheckTmpMemo(): obsolete temporary encoding memo file deleted.",
                        "sss/SW/memorecorder/recorder.c", 3824, 0, 0);
                }
                break;
            case 3:
                ret = 0;
                break;
            default:
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CheckTmpMemo(): sRecorder_FileCheck() failed.",
                    "sss/SW/memorecorder/recorder.c", 3835, 1, 1);
                break;
            }
            if (dynstring_deInit(&str) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CheckTmpMemo(): dynstring_deInit() failed.",
                    "sss/SW/memorecorder/recorder.c", 3845, 1, 1);
                ret = 7;
            }
        }
    }
    return ret;
}

static inline int sRecorder_PersDataCheck(struct sRecorder *rec)
{
    int end;
    int ret = 0;
    int deleted = 0;
    struct DynString *str = 0;
    const char *prefix = 0;
    const char *key = 0;
    unsigned int len = 0;
    int result;
    int i, k;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_PersDataCheck(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 2508, 1, 1);
        ret = 1;
    } else if (rec->persDataConfigMgr == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataCheck(): invalid parameter \"pRecorder->pPersDataConfigMgr\".",
            "sss/SW/memorecorder/recorder.c", 2514, 1, 1);
        ret = 1;
    } else if (rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataCheck(): invalid parameter \"pRecorder->pPersDataFile\".",
            "sss/SW/memorecorder/recorder.c", 2520, 1, 1);
        ret = 1;
    } else if (*rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataCheck(): invalid parameter \"(*pRecorder->pPersDataFile)\".",
            "sss/SW/memorecorder/recorder.c", 2526, 1, 1);
        ret = 1;
    } else {
        if (dynstring_init(&str) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataCheck(): dynstring_init() failed.",
                "sss/SW/memorecorder/recorder.c", 2535, 1, 1);
            ret = 7;
        } else {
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
                        if (dynstring_reset(str) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataCheck(): dynstring_reset() failed.",
                                "sss/SW/memorecorder/recorder.c", 2564, 1, 1);
                            ret = 7;
                        } else {
                            result = ConfigMgr_GetKeyElem(rec->persDataConfigMgr, prefix, k, &key, &len);
                            switch (result) {
                            case 0:
                                ret = sRecorder_PersDataMemoGetFileName(rec, prefix, key, str);
                                if (ret != 0) {
                                    CDC_ThrowMsg(rec->cdispatcher,
                                        "sRecorder_PersDataCheck(): sRecorder_PersDataMemoGetFileName() failed.",
                                        "sss/SW/memorecorder/recorder.c", 2582, 1, 1);
                                } else {
                                    ret = sRecorder_FileCheck(rec, 0, str->text);
                                    switch (ret) {
                                    case 0:
                                        break;
                                    case 3:
                                        if (ConfigMgr_DeleteKey(rec->persDataConfigMgr, prefix, key) != 0) {
                                            CDC_ThrowMsg(0,
                                                "sRecorder_PersDataCheck(): ConfigMgr_DeleteKey() failed.",
                                                "sss/SW/memorecorder/recorder.c", 2600, 1, 1);
                                            ret = 7;
                                        } else {
                                            deleted = 1;
                                            ret = 0;
                                        }
                                        break;
                                    default:
                                        CDC_ThrowMsg(rec->cdispatcher,
                                            "sRecorder_PersDataCheck(): sRecorder_FileCheck() failed.",
                                            "sss/SW/memorecorder/recorder.c", 2613, 1, 1);
                                        break;
                                    }
                                }
                                break;
                            case 9:
                                end = 1;
                                result = 0;
                                break;
                            default:
                                CDC_ThrowMsg(rec->cdispatcher,
                                    "sRecorder_PersDataCheck(): sRecorder_PersDataMemoGetName() failed.",
                                    "sss/SW/memorecorder/recorder.c", 2628, 1, 1);
                                ret = 7;
                                break;
                            }
                        }
                        k++;
                    }
                    break;
                case 9:
                    break;
                default:
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataCheck(): ConfigMgr_GetPrefixElem() failed.",
                        "sss/SW/memorecorder/recorder.c", 2641, 1, 1);
                    ret = 7;
                    break;
                }
                i++;
            } while (result != 9 && ret == 0);
            if (ret == 0 && deleted == 1) {
                ret = sRecorder_PersDataResFileStore(rec);
                if (ret != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_PersDataCheck(): sRecorder_PersDataResFileStore() failed.",
                        "sss/SW/memorecorder/recorder.c", 2658, 1, 1);
                } else if (ConfigMgr_StoreFile(rec->persDataConfigMgr, rec->persDataFile, "*", 0) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_PersDataCheck(): ConfigMgr_SetValueIntegerList() failed.",
                        "sss/SW/memorecorder/recorder.c", 2668, 1, 1);
                    ret = 7;
                }
            }
            if (dynstring_deInit(&str) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataCheck(): dynstring_deInit() failed.",
                    "sss/SW/memorecorder/recorder.c", 2679, 1, 1);
                ret = 7;
            }
        }
    }
    return ret;
}

static inline int sRecorder_CheckConsistency(struct sRecorder *rec)
{
    int ret = 0;

    if (rec->persDataConfigMgr == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_CheckConsistency(): invalid parameter \"pRecorder->pPersDataConfigMgr\".",
            "sss/SW/memorecorder/recorder.c", 3900, 1, 1);
        ret = 1;
    } else if (rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_CheckConsistency(): invalid parameter \"pRecorder->pPersDataFile\".",
            "sss/SW/memorecorder/recorder.c", 3906, 1, 1);
        ret = 1;
    } else if (*rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_CheckConsistency(): invalid parameter \"(*pRecorder->pPersDataFile)\".",
            "sss/SW/memorecorder/recorder.c", 3912, 1, 1);
        ret = 1;
    } else {
        if (rec->memoFilePath == 0) {
            if (SS_GetFilePath(rec->cdispatcher, "memo_dirname", "", &rec->memoFilePath) != 1) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CheckConsistency(): SS_GetMemoPath() failed.",
                    "sss/SW/memorecorder/recorder.c", 3925, 1, 1);
                ret = 7;
            }
        }
        if (ret == 0) {
            ret = sRecorder_CheckTmpMemo(rec);
            if (ret != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CheckConsistency(): sRecorder_CheckTmpMemo() failed.",
                    "sss/SW/memorecorder/recorder.c", 3939, 1, 1);
            } else {
                ret = sRecorder_PersDataCheck(rec);
                if (ret != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CheckConsistency(): sRecorder_PersDataCheck() failed.",
                        "sss/SW/memorecorder/recorder.c", 3951, 1, 1);
                }
            }
        }
    }
    return ret;
}

int sRecorder_CBCheckConsistency(void *param, struct GCFStruct *call)
{
    struct sRecorder *rec = param;
    int ret = 0;
    struct GCFStruct *resp = 0;
    const char *error = "REC_ERROR_NONE";

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_CBCheckConsistency(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 10745, 1, 1);
        ret = 1;
    } else if (call == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBCheckConsistency(): invalid parameter \"pCallGCFStruct\".",
            "sss/SW/memorecorder/recorder.c", 10751, 1, 1);
        ret = 1;
    } else if (call->type != GCF_CALL) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBCheckConsistency(): invalid message type received.",
            "sss/SW/memorecorder/recorder.c", 10757, 1, 1);
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBCheckConsistency(): GCFStruct_CreateRespHeader() failed.",
            "sss/SW/memorecorder/recorder.c", 10766, 1, 1);
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(rec->mutex) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBCheckConsistency(): StarRec_PAL_MutexWait() failed.",
                "sss/SW/memorecorder/recorder.c", 10777, 1, 1);
            error = "REC_ERROR";
        } else {
            if (rec->state != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBCheckConsistency(): invalid state.",
                    "sss/SW/memorecorder/recorder.c", 10788, 1, 1);
                error = "REC_ERROR_BUSY";
            } else if (sRecorder_CheckConsistency(rec) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBCheckConsistency(): sRecorder_CheckConsistency() failed.",
                    "sss/SW/memorecorder/recorder.c", 10799, 1, 1);
                error = "REC_ERROR";
            }
            if (StarRec_PAL_MutexSignal(rec->mutex) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBCheckConsistency(): StarRec_PAL_MutexSignal() failed.",
                    "sss/SW/memorecorder/recorder.c", 10809, 1, 1);
                error = "REC_ERROR";
            }
        }
        if (sRecorder_GCFSendResponse(rec, &resp, error) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CBCheckConsistency(): sRecorder_GCFSendResponse() failed.",
                "sss/SW/memorecorder/recorder.c", 10819, 1, 1);
            ret = 1;
        }
        if (ret != 0 && resp != 0)
            GCFStruct_FreeGCFStruct(resp);
    }
    return ret;
}
