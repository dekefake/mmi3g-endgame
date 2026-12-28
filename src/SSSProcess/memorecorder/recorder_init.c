/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "recorder.h"

struct sRecorderCall {
    const char *name;
    const char *params;
    const char *resp;
    void *fn;
};

int sRecorder_CBCheckConsistency() __asm__("FUN_08089148");
int sRecorder_CBStart() __asm__("FUN_080898a4");
int sRecorder_CBPause() __asm__("FUN_0808a534");
int sRecorder_CBContinue() __asm__("FUN_0808a6e0");
int sRecorder_CBStop() __asm__("FUN_0808a884");
int sRecorder_CBAbort() __asm__("FUN_0808aa2c");
int sRecorder_CBWait() __asm__("FUN_0808ac04");
int sRecorder_CBGetState() __asm__("FUN_0808ad80");
int sRecorder_CBDeleteMemo() __asm__("FUN_0808af30");
int sRecorder_CBGetMemos() __asm__("FUN_0808b6c8");
int sRecorder_CBGetVersion() __asm__("FUN_0808bdf8");

struct sRecorderCall recorder_calls[12] = {
    { "Recorder_CheckConsistency", "",
        "rec_error:[REC_ERROR_NONE,                                              "
        "REC_ERROR_TIMEOUT,                                              "
        "REC_ERROR_ABORTED,                                              "
        "REC_ERROR_BUSY,                                              "
        "REC_ERROR_FILE,                                              "
        "REC_ERROR_MAX_REACHED,                                              REC_ERROR]",
        sRecorder_CBCheckConsistency },
    { "Recorder_Start",
        "memo_group:STRING,              memo_name:STRING,              "
        "file_mode:[REC_FILE_MODE_NEW,                                          "
        "REC_FILE_MODE_APPEND,                                          REC_FILE_MODE_OVERWRITE],              "
        "rec_mode:[REC_MODE_START_IMMEDIATELY,                                         "
        "REC_MODE_START_AMX_MODE_SWITCH,                                         "
        "REC_MODE_START_DETECTION,                                         "
        "REC_MODE_END_DETECTION,                                         "
        "REC_MODE_START_END_DETECTION,                                         REC_MODE_CONTINUOUS_DETECTION]",
        "rec_error:[REC_ERROR_NONE,                                              "
        "REC_ERROR_TIMEOUT,                                              "
        "REC_ERROR_ABORTED,                                              "
        "REC_ERROR_BUSY,                                              "
        "REC_ERROR_FILE,                                              "
        "REC_ERROR_MAX_REACHED,                                              REC_ERROR]", sRecorder_CBStart },
    { "Recorder_Pause", "",
        "rec_error:[REC_ERROR_NONE,                                              "
        "REC_ERROR_TIMEOUT,                                              "
        "REC_ERROR_ABORTED,                                              "
        "REC_ERROR_BUSY,                                              "
        "REC_ERROR_FILE,                                              "
        "REC_ERROR_MAX_REACHED,                                              REC_ERROR]", sRecorder_CBPause },
    { "Recorder_Continue", "",
        "rec_error:[REC_ERROR_NONE,                                              "
        "REC_ERROR_TIMEOUT,                                              "
        "REC_ERROR_ABORTED,                                              "
        "REC_ERROR_BUSY,                                              "
        "REC_ERROR_FILE,                                              "
        "REC_ERROR_MAX_REACHED,                                              REC_ERROR]", sRecorder_CBContinue },
    { "Recorder_Stop", "",
        "rec_error:[REC_ERROR_NONE,                                              "
        "REC_ERROR_TIMEOUT,                                              "
        "REC_ERROR_ABORTED,                                              "
        "REC_ERROR_BUSY,                                              "
        "REC_ERROR_FILE,                                              "
        "REC_ERROR_MAX_REACHED,                                              REC_ERROR]", sRecorder_CBStop },
    { "Recorder_Abort", "",
        "rec_error:[REC_ERROR_NONE,                                              "
        "REC_ERROR_TIMEOUT,                                              "
        "REC_ERROR_ABORTED,                                              "
        "REC_ERROR_BUSY,                                              "
        "REC_ERROR_FILE,                                              "
        "REC_ERROR_MAX_REACHED,                                              REC_ERROR]", sRecorder_CBAbort },
    { "Recorder_Wait", "",
        "rec_error:[REC_ERROR_NONE,                                              "
        "REC_ERROR_TIMEOUT,                                              "
        "REC_ERROR_ABORTED,                                              "
        "REC_ERROR_BUSY,                                              "
        "REC_ERROR_FILE,                                              "
        "REC_ERROR_MAX_REACHED,                                              REC_ERROR]", sRecorder_CBWait },
    { "Recorder_GetState", "",
        "rec_error:[REC_ERROR_NONE,                                              "
        "REC_ERROR_TIMEOUT,                                              "
        "REC_ERROR_ABORTED,                                              "
        "REC_ERROR_BUSY,                                              "
        "REC_ERROR_FILE,                                              "
        "REC_ERROR_MAX_REACHED,                                              REC_ERROR]", sRecorder_CBGetState },
    { "Recorder_DeleteMemo", "memo_group:STRING,              memo_name:STRING",
        "rec_error:[REC_ERROR_NONE,                                              "
        "REC_ERROR_TIMEOUT,                                              "
        "REC_ERROR_ABORTED,                                              "
        "REC_ERROR_BUSY,                                              "
        "REC_ERROR_FILE,                                              "
        "REC_ERROR_MAX_REACHED,                                              REC_ERROR]", sRecorder_CBDeleteMemo },
    { "Recorder_GetMemos", "memo_group:STRING,              memo_index:INT,              memo_count:INT",
        "rec_error:[REC_ERROR_NONE,                                              "
        "REC_ERROR_TIMEOUT,                                              "
        "REC_ERROR_ABORTED,                                              "
        "REC_ERROR_BUSY,                                              "
        "REC_ERROR_FILE,                                              "
        "REC_ERROR_MAX_REACHED,                                              REC_ERROR],              memo_list:LIST "
        "(2) OF STRING", sRecorder_CBGetMemos },
    { "Recorder_GetVersion", "",
        "def_version_list:LIST (2) OF STRING,              need_version_list:LIST (2) OF STRING,              "
        "getversion_error:[SSS_OK,SSS_ERROR,SSS_TIMEOUT]", sRecorder_CBGetVersion },
    { 0 },
};

static inline int sRecorder_ConfigGetThreadPrio(struct sRecorder *rec)
{
    int ret = 0;
    int prio = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_ConfigGetThreadPrio(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 1669, 1, 1);
        ret = 1;
    } else if (rec->configMgr == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_ConfigGetThreadPrio(): invalid parameter \"pRecorder->pConfigMgr\".",
            "sss/SW/memorecorder/recorder.c", 1675, 1, 1);
        ret = 1;
    } else if (ConfigMgr_GetValueIntegerElemDef(rec->configMgr, "Recorder", "ThreadPrio", 0, -3, 3, 0, &prio) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetThreadPrio(): ConfigMgr_GetValueIntegerElemDef() failed.",
            "sss/SW/memorecorder/recorder.c", 1691, 1, 1);
        ret = 7;
    } else {
        switch (prio) {
            case -3:
            rec->threadPrio = 0;
            break;
            case -2:
            rec->threadPrio = 1;
            break;
            case -1:
            rec->threadPrio = 2;
            break;
            case 0:
            rec->threadPrio = 3;
            break;
            case 1:
            rec->threadPrio = 4;
            break;
            case 2:
            rec->threadPrio = 5;
            break;
            case 3:
            rec->threadPrio = 6;
            break;
            default:
            CDC_ThrowMsg(rec->cdispatcher,
                "sRecorder_ConfigGetThreadPrio(): invalid thread priority value configured.",
                "sss/SW/memorecorder/recorder.c", 1725, 1, 1);
            ret = 7;
            break;
        }
    }
    return ret;
}

static inline int sRecorder_ConfigGetGeneral(struct sRecorder *rec)
{
    int ret = 0;

    if (ConfigMgr_GetValueIntegerElemDef(rec->configMgr, "Recorder", "AmxQueueDepth", 0, 10, 10000, 100,
        &rec->queueDepth)
            != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetGeneral(): ConfigMgr_GetValueIntegerElemDef() failed.",
            "sss/SW/memorecorder/recorder.c", 960, 1, 1);
        ret = 7;
    } else if (ConfigMgr_GetValueIntegerElemDef(rec->configMgr, "Recorder", "SegWordPause", 0, 500, 10000, 1000,
            &rec->segBlockTime) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetGeneral(): ConfigMgr_GetValueIntegerElemDef() failed.",
            "sss/SW/memorecorder/recorder.c", 976, 1, 1);
        ret = 7;
    } else if (ConfigMgr_GetValueIntegerElemDef(rec->configMgr, "Recorder", "FillLevelEventTime", 0, 0, 3600, 0,
            &rec->fillLevelStep) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetGeneral(): ConfigMgr_GetValueIntegerElemDef() failed.",
            "sss/SW/memorecorder/recorder.c", 992, 1, 1);
        ret = 7;
    } else if (ConfigMgr_GetValueIntegerElemDef(rec->configMgr, "Recorder", "MaxRespMemoCount", 0, 1, 100, 10,
            &rec->maxListMemos) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetGeneral(): ConfigMgr_GetValueIntegerElemDef() failed.",
            "sss/SW/memorecorder/recorder.c", 1008, 1, 1);
        ret = 7;
    } else if (ConfigMgr_GetValueIntegerElemDef(rec->configMgr, "Recorder", "MaxTimeMemos", 0, 1, 3600, 300,
            &rec->maxTimeMemos) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetGeneral(): ConfigMgr_GetValueIntegerElemDef() failed.",
            "sss/SW/memorecorder/recorder.c", 1024, 1, 1);
        ret = 7;
    } else if (ConfigMgr_GetValueIntegerElemDef(rec->configMgr, "Recorder", "MaxTimeMemosWarning", 0, 0, 3600, 0,
            &rec->warnTimeMemos) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetGeneral(): ConfigMgr_GetValueIntegerElemDef() failed.",
            "sss/SW/memorecorder/recorder.c", 1040, 1, 1);
        ret = 7;
    } else if (ConfigMgr_GetValueIntegerElemDef(rec->configMgr, "Recorder", "MaxTimeMemo", 0, 1, 3600, 300,
            &rec->blockTime) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetGeneral(): ConfigMgr_GetValueIntegerElemDef() failed.",
            "sss/SW/memorecorder/recorder.c", 1056, 1, 1);
        ret = 7;
    } else if (ConfigMgr_GetValueIntegerElemDef(rec->configMgr, "Recorder", "MaxTimeMemoWarning", 0, 0, 3600, 0,
            &rec->warnTimeMemo) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetGeneral(): ConfigMgr_GetValueIntegerElemDef() failed.",
            "sss/SW/memorecorder/recorder.c", 1072, 1, 1);
        ret = 7;
    } else if (ConfigMgr_GetValueIntegerElemDef(rec->configMgr, "Recorder", "MaxNumMemos", 0, 1, 1000, 20,
            &rec->maxGroupMemos) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetGeneral(): ConfigMgr_GetValueIntegerElemDef() failed.",
            "sss/SW/memorecorder/recorder.c", 1088, 1, 1);
        ret = 7;
    } else if (ConfigMgr_GetValueIntegerElemDef(rec->configMgr, "Recorder", "MemoSampleRate", 0, 8000, 44100, 11025,
            &rec->sampleRate) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetGeneral(): ConfigMgr_GetValueIntegerElemDef() failed.",
            "sss/SW/memorecorder/recorder.c", 1104, 1, 1);
        ret = 7;
    } else if (ConfigMgr_GetValueIntegerElemDef(rec->configMgr, "Recorder", "DirectEncoding", 0, 0, 1, 0,
        &rec->directWrite)
            != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetGeneral(): ConfigMgr_GetValueIntegerElemDef() failed.",
            "sss/SW/memorecorder/recorder.c", 1120, 1, 1);
        ret = 7;
    } else {
        ret = sRecorder_ConfigGetStrValue(rec, rec->configMgr, "Recorder", "AmxIdleName", &rec->amxMode);
        if (ret != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetGeneral(): sRecorder_ConfigGetStrValue() failed.",
                "sss/SW/memorecorder/recorder.c", 1137, 1, 1);
        } else {
            ret = sRecorder_ConfigGetStrValue(rec, rec->configMgr, "Recorder", "EncoderName", &rec->encoderName);
            if (ret != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetGeneral(): sRecorder_ConfigGetStrValue() failed.",
                    "sss/SW/memorecorder/recorder.c", 1153, 1, 1);
            } else {
                ret = sRecorder_ConfigGetStrValue(rec, rec->configMgr, "Recorder", "PersDataFile", &rec->persDataFile);
                if (ret != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_ConfigGetGeneral(): sRecorder_ConfigGetStrValue() failed.",
                        "sss/SW/memorecorder/recorder.c", 1169, 1, 1);
                } else {
                    ret = sRecorder_ConfigGetThreadPrio(rec);
                    if (ret != 0) {
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_ConfigGetGeneral(): sRecorder_ConfigGetThreadPrio() failed.",
                            "sss/SW/memorecorder/recorder.c", 1181, 1, 1);
                    } else {
                        rec->fillLevelStep *= 1000;
                        rec->maxTimeMemos *= 1000;
                        rec->warnTimeMemos *= 1000;
                        rec->blockTime *= 1000;
                        rec->warnTimeMemo *= 1000;
                    }
                }
            }
        }
        if (ret != 0) {
            if (rec->amxMode != 0) {
                internStarRec_PAL_free(rec->amxMode);
                rec->amxMode = 0;
            }
            if (rec->encoderName != 0) {
                internStarRec_PAL_free(rec->encoderName);
                rec->encoderName = 0;
            }
            if (rec->persDataFile != 0) {
                internStarRec_PAL_free(rec->persDataFile);
                rec->persDataFile = 0;
            }
        }
    }
    return ret;
}

static inline int sRecorder_IsSeparator(unsigned char c)
{
    return c == '\\' || c == '/';
}

static inline int sRecorder_PersDataResFileCreateName(struct sRecorder *rec)
{
    int ret = 0;
    unsigned int len;
    unsigned int pos;
    int done = 0;
    unsigned char c;
    const char *file;

    if (rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataResFileCreateName(): invalid parameter \"pRecorder->pPersDataFile\".",
            "sss/SW/memorecorder/recorder.c", 1941, 1, 1);
        ret = 1;
    } else if (*rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataResFileCreateName(): invalid parameter \"(*pRecorder->pPersDataFile)\".",
            "sss/SW/memorecorder/recorder.c", 1947, 1, 1);
        ret = 1;
    } else if (rec->resPersDataFile != 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataResFileCreateName(): invalid parameter \"pRecorder->pResPersDataFile\".",
            "sss/SW/memorecorder/recorder.c", 1953, 1, 1);
        ret = 1;
    } else {
        len = StarRec_PAL_strlen(rec->persDataFile);
        pos = len;
        file = rec->persDataFile;
        c = file[len - 1];
        if (sRecorder_IsSeparator(c) || c == '.') {
            CDC_ThrowMsg(rec->cdispatcher,
                "sRecorder_PersDataResFileCreateName(): invalid persistent data file name.",
                "sss/SW/memorecorder/recorder.c", 1971, 1, 1);
            ret = 7;
        } else {
            while (pos != 0 && done == 0) {
                switch ((unsigned char)file[pos - 1]) {
                    case '\\':
                    case '/':
                    pos = len;
                    done = 1;
                    break;
                    case '.':
                    pos--;
                    done = 1;
                    break;
                    default:
                    pos--;
                    break;
                }
            }
            if (pos == 0)
                pos = len;
            rec->resPersDataFile = internStarRec_PAL_calloc(StarRec_PAL_strlen(".res") + pos + 1, 1);
            if (rec->resPersDataFile == 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataResFileCreateName(): no memory available.",
                    "sss/SW/memorecorder/recorder.c", 2029, 1, 1);
                ret = 2;
            } else {
                StarRec_PAL_strncpy(rec->resPersDataFile, rec->persDataFile, pos);
                StarRec_PAL_strcat(rec->resPersDataFile, ".res");
            }
        }
    }
    return ret;
}

static inline int sRecorder_PersDataResFileRestore(struct sRecorder *rec)
{
    int ret = 0;

    if (rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataResFileRestore(): invalid parameter \"pRecorder->pPersDataFile\".",
            "sss/SW/memorecorder/recorder.c", 2200, 1, 1);
        ret = 1;
    } else if (*rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataResFileRestore(): invalid parameter \"(*pRecorder->pPersDataFile)\".",
            "sss/SW/memorecorder/recorder.c", 2206, 1, 1);
        ret = 1;
    } else if (rec->resPersDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataResFileRestore(): invalid parameter \"pRecorder->pResPersDataFile\".",
            "sss/SW/memorecorder/recorder.c", 2212, 1, 1);
        ret = 1;
    } else if (*rec->resPersDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataResFileRestore(): invalid parameter \"(*pRecorder->pResPersDataFile)\".",
            "sss/SW/memorecorder/recorder.c", 2218, 1, 1);
        ret = 1;
    } else {
        ret = sRecorder_FileCheck(rec, 0, rec->resPersDataFile);
        switch (ret) {
            case 0:
            ret = sRecorder_FileCopy(rec, rec->persDataFile, rec->resPersDataFile);
            if (ret != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataResFileRestore(): sRecorder_FileCopy() failed.",
                    "sss/SW/memorecorder/recorder.c", 2238, 1, 1);
            }
            break;
            case 3:
            break;
            default:
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataResFileRestore(): sRecorder_FileCheck() failed.",
                "sss/SW/memorecorder/recorder.c", 2247, 1, 1);
            break;
        }
    }
    return ret;
}

static inline int sRecorder_PersDataLoad(struct sRecorder *rec)
{
    int ret = 0;
    int result;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_PersDataLoad(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 2300, 1, 1);
        ret = 1;
    } else if (rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataLoad(): invalid parameter \"pRecorder->pPersDataFile\".",
            "sss/SW/memorecorder/recorder.c", 2306, 1, 1);
        ret = 1;
    } else if (*rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataLoad(): invalid parameter \"(*pRecorder->pPersDataFile)\".",
            "sss/SW/memorecorder/recorder.c", 2312, 1, 1);
        ret = 1;
    } else if (rec->persDataConfigMgr != 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataLoad(): invalid parameter \"pRecorder->pPersDataConfigMgr\".",
            "sss/SW/memorecorder/recorder.c", 2318, 1, 1);
        ret = 1;
    } else if (ConfigMgr_Init(&rec->persDataConfigMgr) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataLoad(): ConfigMgr_Init() failed.",
            "sss/SW/memorecorder/recorder.c", 2327, 1, 1);
        ret = 7;
    } else if (sRecorder_PersDataResFileCreateName(rec) != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataLoad(): sRecorder_PersDataResFileCreateName() failed.",
            "sss/SW/memorecorder/recorder.c", 2336, 1, 1);
        ret = 7;
    } else {
        ret = sRecorder_FileCheck(rec, 0, rec->persDataFile);
        switch (ret) {
            case 0:
            if (ConfigMgr_LoadFile(rec->persDataConfigMgr, rec->persDataFile, "*") != 0) {
                CDC_ThrowMsg(rec->cdispatcher,
                    "sRecorder_PersDataLoad(): persistent data file is corrupt, try to restore.",
                    "sss/SW/memorecorder/recorder.c", 2354, 0, 0);
                result = ConfigMgr_FreeKey(rec->persDataConfigMgr, "*", 0);
                if (result != 0 && result != 9) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataLoad(): ConfigMgr_FreeKey() failed.",
                        "sss/SW/memorecorder/recorder.c", 2361, 1, 1);
                    ret = 7;
                } else if (StarRec_PAL_remove(rec->persDataFile) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataLoad(): StarRec_PAL_remove() failed.",
                        "sss/SW/memorecorder/recorder.c", 2368, 1, 1);
                    ret = 7;
                } else {
                    ret = sRecorder_PersDataResFileRestore(rec);
                    switch (ret) {
                        case 0:
                        if (ConfigMgr_LoadFile(rec->persDataConfigMgr, rec->persDataFile, "*") != 0) {
                            CDC_ThrowMsg(rec->cdispatcher,
                                "sRecorder_PersDataLoad(): restore persistent data file is corrupt, restore not "
                                "possible, please check consistency of memo data set.",
                                "sss/SW/memorecorder/recorder.c", 2384, 0, 0);
                            result = ConfigMgr_FreeKey(rec->persDataConfigMgr, "*", 0);
                            if (result != 0 && result != 9) {
                                CDC_ThrowMsg(rec->cdispatcher,
                                    "sRecorder_PersDataLoad(): ConfigMgr_FreeKey() failed.",
                                    "sss/SW/memorecorder/recorder.c", 2391, 1, 1);
                                ret = 7;
                            }
                            if (StarRec_PAL_remove(rec->persDataFile) != 0) {
                                CDC_ThrowMsg(rec->cdispatcher,
                                    "sRecorder_PersDataLoad(): StarRec_PAL_remove() failed.",
                                    "sss/SW/memorecorder/recorder.c", 2398, 1, 1);
                                ret = 7;
                            }
                            if (StarRec_PAL_remove(rec->resPersDataFile) != 0) {
                                CDC_ThrowMsg(rec->cdispatcher,
                                    "sRecorder_PersDataLoad(): StarRec_PAL_remove() failed.",
                                    "sss/SW/memorecorder/recorder.c", 2405, 1, 1);
                                ret = 7;
                            }
                        } else {
                            CDC_ThrowMsg(rec->cdispatcher,
                                "sRecorder_PersDataLoad(): persistent data file is restored, nevertheless check "
                                "consistency of memo data set.", "sss/SW/memorecorder/recorder.c", 2411, 0, 0);
                        }
                        break;
                        case 3:
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_PersDataLoad(): no restore persistent data file available, restore not "
                            "possible, please check consistency of memo data set.", "sss/SW/memorecorder/recorder.c",
                            2417, 0, 0);
                        ret = 0;
                        break;
                        default:
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataLoad(): sRecorder_FileCheck() failed.",
                            "sss/SW/memorecorder/recorder.c", 2422, 1, 1);
                        break;
                    }
                }
            }
            break;
            case 3:
            ret = 0;
            break;
            default:
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataLoad(): sRecorder_FileCheck() failed.",
                "sss/SW/memorecorder/recorder.c", 2436, 1, 1);
            break;
        }
        if (ret != 0) {
            ConfigMgr_DeInit(&rec->persDataConfigMgr);
        }
    }
    return ret;
}

static inline int sRecorder_ConfigCheckNumMemos(struct sRecorder *rec)
{
    int ret = 0;
    const char *prefix = 0;
    int num = 0;
    unsigned int len = 0;
    int i;
    int result;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_ConfigCheckNumMemos(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 1394, 1, 1);
        ret = 1;
    } else if (rec->persDataConfigMgr == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_ConfigCheckNumMemos(): invalid parameter \"pRecorder->pPersDataConfigMgr\".",
            "sss/SW/memorecorder/recorder.c", 1400, 1, 1);
        ret = 1;
    } else if (rec->maxGroupMemos == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_ConfigCheckNumMemos(): invalid number of maximum allowed group memos configured.",
            "sss/SW/memorecorder/recorder.c", 1409, 1, 1);
        ret = 7;
    } else {
        i = 0;
        do {
            prefix = 0;
            num = 0;
            len = 0;
            result = ConfigMgr_GetPrefixElem(rec->persDataConfigMgr, i, &prefix, &len);
            switch (result) {
                case 0:
                ret = sRecorder_PersDataGetNumGroupMemos(rec, prefix, &num);
                if (ret != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_ConfigCheckNumMemos(): sRecorder_PersDataGetNumGroupMemos() failed.",
                        "sss/SW/memorecorder/recorder.c", 1436, 1, 1);
                } else if (rec->maxGroupMemos < num) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_ConfigCheckNumMemos(): invalid number of maximum allowed group memos configured.",
                        "sss/SW/memorecorder/recorder.c", 1443, 1, 1);
                    ret = 7;
                }
                break;
                case 9:
                break;
                default:
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigCheckNumMemos(): ConfigMgr_GetPrefixElem() failed.",
                    "sss/SW/memorecorder/recorder.c", 1453, 1, 1);
                ret = 7;
                break;
            }
            i++;
        } while (result != 9 && ret == 0);
    }
    return ret;
}

static inline int sRecorder_ConfigCheckGeneral(struct sRecorder *rec)
{
    int ret = 0;
    int time = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_ConfigCheckGeneral(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 1263, 1, 1);
        ret = 1;
    } else if (rec->configMgr == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigCheckGeneral(): invalid parameter \"pRecorder->pConfigMgr\".",
            "sss/SW/memorecorder/recorder.c", 1269, 1, 1);
        ret = 1;
    } else if (rec->queueDepth == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_ConfigCheckGeneral(): invalid audio matrix queue depth value configured.",
            "sss/SW/memorecorder/recorder.c", 1278, 1, 1);
        ret = 7;
    } else {
        ret = sRecorder_PersDataGetTimeMemos(rec, &time);
        if (ret != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigCheckGeneral(): sRecorder_PersDataGetTimeMemos() failed.",
                "sss/SW/memorecorder/recorder.c", 1291, 1, 1);
        } else if (time > rec->maxTimeMemos || rec->maxTimeMemos == 0 || rec->warnTimeMemos >= rec->maxTimeMemos) {
            CDC_ThrowMsg(rec->cdispatcher,
                "sRecorder_ConfigCheckGeneral(): invalid maximum time memos value configured.",
                "sss/SW/memorecorder/recorder.c", 1301, 1, 1);
            ret = 7;
        } else if (rec->warnTimeMemos != 0 && rec->maxTimeMemos <= rec->warnTimeMemos) {
            CDC_ThrowMsg(rec->cdispatcher,
                "sRecorder_ConfigCheckGeneral(): invalid maximum time memos warning value configured.",
                "sss/SW/memorecorder/recorder.c", 1310, 1, 1);
            ret = 7;
        } else if (rec->blockTime == 0 || rec->warnTimeMemo >= rec->blockTime) {
            CDC_ThrowMsg(rec->cdispatcher,
                "sRecorder_ConfigCheckGeneral(): invalid maximum time memos value configured.",
                "sss/SW/memorecorder/recorder.c", 1319, 1, 1);
            ret = 7;
        } else if (rec->warnTimeMemo != 0 && rec->blockTime <= rec->warnTimeMemo) {
            CDC_ThrowMsg(rec->cdispatcher,
                "sRecorder_ConfigCheckGeneral(): invalid maximum time memo warning value configured.",
                "sss/SW/memorecorder/recorder.c", 1328, 1, 1);
            ret = 7;
        } else {
            ret = sRecorder_ConfigCheckNumMemos(rec);
            if (ret != 0) {
                CDC_ThrowMsg(rec->cdispatcher,
                    "sRecorder_ConfigCheckGeneral(): sRecorder_ConfigCheckNumMemos() failed.",
                    "sss/SW/memorecorder/recorder.c", 1341, 1, 1);
            }
        }
    }
    return ret;
}

static inline int sRecorder_AmxSetModeSwitchNotification(struct sRecorder *rec)
{
    int ret = 0;
    const char **names = 0;
    const char **name;
    unsigned int offset;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_AmxSetModeSwitchNotification(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 4179, 1, 1);
        ret = 1;
    } else if (rec->configMgr == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_AmxSetModeSwitchNotification(): invalid parameter \"pRecorder->pConfigMgr\".",
            "sss/SW/memorecorder/recorder.c", 4185, 1, 1);
        ret = 1;
    } else {
        switch (ConfigMgr_GetPrefixArray(rec->configMgr, "InputChName", &names)) {
            case 0:
            offset = StarRec_PAL_strlen("Recorder") + 1;
            name = names;
            while (*name != 0 && ret == 0) {
                if (rec->amx->setModeNotification(rec->amx, *name + offset, 0) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_AmxSetModeSwitchNotification(): fpSetModeNotification() failed.",
                        "sss/SW/memorecorder/recorder.c", 4216, 1, 1);
                    ret = 7;
                } else {
                    name++;
                }
            }
            if (ConfigMgr_FreeStringArray(rec->configMgr, &names) != 0) {
                CDC_ThrowMsg(rec->cdispatcher,
                    "sRecorder_AmxSetModeSwitchNotification(): ConfigMgr_FreeStringArray() failed.",
                    "sss/SW/memorecorder/recorder.c", 4230, 1, 1);
                ret = 7;
            }
            break;
            case 9:
            break;
            default:
            CDC_ThrowMsg(rec->cdispatcher,
                "sRecorder_AmxSetModeSwitchNotification(): ConfigMgr_GetPrefixArray() failed.",
                "sss/SW/memorecorder/recorder.c", 4240, 1, 1);
            ret = 7;
            break;
        }
    }
    return ret;
}

static inline int sRecorder_EncoderGetDescription(struct sRecorder *rec, struct sRecorderEncoder **desc)
{
    int ret = 3;
    struct sRecorderEncoder *encoders;
    int i = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_EncoderGetDescription(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 5677, 1, 1);
        ret = 1;
    } else if (*desc != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_EncoderGetDescription(): invalid parameter \"(*ppEncoderDesc)\".",
            "sss/SW/memorecorder/recorder.c", 5689, 1, 1);
        ret = 1;
    } else {
        encoders = rec->params->encoders;
        while (encoders[i].name != 0 && ret != 0) {
            if (StarRec_PAL_strcmp(encoders[i].name, rec->encoderName) == 0) {
                *desc = &encoders[i];
                ret = 0;
            }
            i++;
        }
    }
    return ret;
}

static inline int sRecorder_RegisterGCFCallbacks(struct sRecorder *rec)
{
    int ret = 0;
    struct sRecorderCall *call = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_RegisterGCFCallbacks(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 865, 1, 1);
        ret = 1;
    } else {
        call = recorder_calls;
        while (call->name != 0 && ret == 0) {
            if (CDispatcher_AddCallMsgListener(rec->cdispatcher, rec->params->name, call->name, call->params,
                    call->resp, call->fn, rec) != 0) {
                CDC_ThrowMsg(rec->cdispatcher,
                    "sRecorder_RegisterGCFCallbacks(): CDispatcher_AddCallMsgListener() failed.",
                    "sss/SW/memorecorder/recorder.c", 886, 1, 1);
                ret = 7;
            } else {
                call++;
            }
        }
    }
    return ret;
}

int Recorder_Init(struct sRecorder **handle, void *cdispatcher, void *configMgr, struct sRecorderParams *params)
{
    int ret = 0;
    struct sRecorder *rec = 0;
    struct sRecorderEncoder *desc = 0;
    char *rate = 0;

    if (cdispatcher == 0) {
        CDC_ThrowMsg(0, "Recorder_Init(): invalid parameter \"pCDispatcher\".", "sss/SW/memorecorder/recorder.c", 12499,
            1, 1);
        ret = 1;
    } else if (handle == 0) {
        CDC_ThrowMsg(cdispatcher, "Recorder_Init(): invalid parameter \"ppCompHandle\".",
            "sss/SW/memorecorder/recorder.c", 12505, 1, 1);
        ret = 1;
    } else if (configMgr == 0) {
        CDC_ThrowMsg(cdispatcher, "Recorder_Init(): invalid parameter \"pConfigMgr\".",
            "sss/SW/memorecorder/recorder.c", 12511, 1, 1);
        ret = 1;
    } else if (params == 0) {
        CDC_ThrowMsg(cdispatcher, "Recorder_Init(): invalid parameter \"pCompParams\".",
            "sss/SW/memorecorder/recorder.c", 12517, 1, 1);
        ret = 1;
    } else {
        rec = internStarRec_PAL_calloc(1, sizeof(*rec));
        if (rec == 0) {
            CDC_ThrowMsg(cdispatcher, "Recorder_Init(): no memory available.", "sss/SW/memorecorder/recorder.c", 12530,
                1, 1);
            ret = 1;
        } else {
            rec->configMgr = configMgr;
            rec->cdispatcher = cdispatcher;
            rec->state = 0;
            rec->segActive = 0;
            rec->audio.muxType = 0;
            rec->voiceDetected = 0;
            rec->params = params;
            rec->encoderPrepared = 0;
            rec->modeSwitched = 0;
            rec->matrixNodeSet = 0;
            rec->startedSent = 0;
            rec->prepared = 0;
            rec->audio.bufferActive = 0;
            rec->warnTimeMemosSent = 0;
            rec->warnTimeMemoSent = 0;

            if (sRecorder_ConfigGetGeneral(rec) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): sRecorder_ConfigGetGeneral() failed.",
                    "sss/SW/memorecorder/recorder.c", 12560, 1, 1);
                ret = 1;
            } else if (sRecorder_PersDataLoad(rec) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): sRecorder_PersDataLoad() failed.",
                    "sss/SW/memorecorder/recorder.c", 12569, 1, 1);
                ret = 1;
            } else if (sRecorder_ConfigCheckGeneral(rec) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): sRecorder_ConfigCheckGeneral() failed.",
                    "sss/SW/memorecorder/recorder.c", 12578, 1, 1);
                ret = 1;
            } else if (CDispatcher_GetSvcCompHandle(rec->cdispatcher, rec->params->amxName, &rec->matrix) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): CDispatcher_GetSvcCompHandle() failed.",
                    "sss/SW/memorecorder/recorder.c", 12589, 1, 1);
                ret = 1;
            } else if (AmxSvcComp_AddOutputChannel(rec->matrix, "Recorder", rec->queueDepth, &rec->amx) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): AmxSvcComp_AddOutputChannel() failed.",
                    "sss/SW/memorecorder/recorder.c", 12601, 1, 1);
                ret = 1;
            } else if (rec->amx->setModeSwitchCb(rec->amx, sRecorder_CBAmxPreModeSwitch, rec, 0, 0) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): fpSetModeSwitchCb() failed.",
                    "sss/SW/memorecorder/recorder.c", 12615, 1, 1);
                ret = 1;
            } else if (sRecorder_AmxSetModeSwitchNotification(rec) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): sRecorder_AmxSetModeSwitchNotification() failed.",
                    "sss/SW/memorecorder/recorder.c", 12624, 1, 1);
                ret = 1;
            } else if (StarRec_EncoderMgr_Init(&rec->encoderMgr) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): StarRec_EncoderMgr_Init() failed.",
                    "sss/SW/memorecorder/recorder.c", 12633, 1, 1);
                ret = 1;
            } else if (sRecorder_EncoderGetDescription(rec, &desc) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): sRecorder_EncoderGetDescription() failed.",
                    "sss/SW/memorecorder/recorder.c", 12642, 1, 1);
                ret = 1;
            } else if (StarRec_EncoderMgr_Add(rec->encoderMgr, desc->name, desc->ops, desc->param) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): StarRec_EncoderMgr_Add() failed.",
                    "sss/SW/memorecorder/recorder.c", 12654, 1, 1);
                ret = 1;
            } else if (itostr(rec->sampleRate, &rate) != 1) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): itostr() failed.", "sss/SW/memorecorder/recorder.c", 12663,
                    1, 1);
                ret = 1;
            } else if (StarRec_EncoderMgr_SetParam(rec->encoderMgr, rec->encoderName, "OutputSampleRateID",
                rate) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): StarRec_EncoderMgr_SetParam() failed.",
                    "sss/SW/memorecorder/recorder.c", 12672, 1, 1);
                ret = 1;
            } else if (StarRec_PAL_MutexInit(&rec->mutex) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): StarRec_PAL_MutexInit() failed.",
                    "sss/SW/memorecorder/recorder.c", 12681, 1, 1);
                ret = 1;
            } else if (StarRec_PAL_SemaInit(&rec->semaIdle, 0) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): StarRec_PAL_SemaInit() failed.",
                    "sss/SW/memorecorder/recorder.c", 12690, 1, 1);
                ret = 1;
            } else if (StarRec_PAL_SemaInit(&rec->semaEncoder, 0) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): StarRec_PAL_SemaInit() failed.",
                    "sss/SW/memorecorder/recorder.c", 12699, 1, 1);
                ret = 1;
            } else if (StarRec_PAL_SemaInit(&rec->semaCallback, 1) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): StarRec_PAL_SemaInit() failed.",
                    "sss/SW/memorecorder/recorder.c", 12708, 1, 1);
                ret = 1;
            } else if (StarRec_PAL_SemaInit(&rec->semaThread, 0) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): StarRec_PAL_SemaInit() failed.",
                    "sss/SW/memorecorder/recorder.c", 12717, 1, 1);
                ret = 1;
            } else if (StarRec_PAL_ThreadInit(&rec->thread, "sRecorder_Thread", rec->threadPrio) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): StarRec_PAL_ThreadInit() failed.",
                    "sss/SW/memorecorder/recorder.c", 12728, 1, 1);
                ret = 1;
            } else if (StarRec_PAL_ThreadCreate(rec->thread, sRecorder_Thread, rec) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): StarRec_PAL_ThreadCreate() failed.",
                    "sss/SW/memorecorder/recorder.c", 12739, 1, 1);
                ret = 1;
            } else if (StarRec_PAL_SemaWait(rec->semaThread) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): StarRec_PAL_SemaWait() failed.",
                    "sss/SW/memorecorder/recorder.c", 12748, 1, 1);
                ret = 1;
            } else if (sRecorder_RegisterGCFCallbacks(rec) != 0) {
                CDC_ThrowMsg(cdispatcher, "Recorder_Init(): sRecorder_RegisterGCFCallbacks() failed.",
                    "sss/SW/memorecorder/recorder.c", 12757, 1, 1);
                ret = 1;
            } else {
                *handle = rec;
            }
            if (rate != 0) {
                internStarRec_PAL_free(rate);
                rate = 0;
            }
        }
    }
    if (ret != 0 && rec != 0)
        Recorder_DeInit(&rec);
    return ret;
}
