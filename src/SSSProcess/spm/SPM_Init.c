/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "callback.h"

typedef _Bool bool;

struct Tracer;

int ConfigMgr_GetValueIntegerElemDef(void *config, const char *section, const char *key, int index, int min, int max,
                                     int def, int *value);
int ConfigMgr_GetValueStringDef(void *config, const char *section, const char *key, const char *def,
                                const char **value, int *length);
int CDispatcher_AddCallMsgListener(void *cdispatcher, void *service, const char *name, const char *in,
                                   const char *out, int (*fn)(void *data, struct GCFStruct *msg), void *data);
int CDispatcher_AddAbrtMsgListener(void *cdispatcher, void *service, const char *name, int (*fn)(int a0, int a1),
                                   void *data);
int CDispatcher_AddCtrlMsgListener(void *cdispatcher, void *service, int ctrl, int (*fn)(void *data), void *data);
int Tracer_Init(struct Tracer **tracer, const char *file);
int Tracer_DeInit(struct Tracer **tracer);
int Tracer_GetTraceObject(struct Tracer *tracer, const char *name, int *size, int *elemSize, int *elemNo);
int Tracer_AddTraceObject(struct Tracer *tracer, const char *name, int size, int elemNo, int elemSize);
int Tracer_SetTraceObject(struct Tracer *tracer, const char *name, int size, int elemNo, int elemSize);
int StarRec_PAL_MutexInit(void **mutex);
int StarRec_PAL_MutexDeInit(void **mutex);
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned size);
void *internStarRec_PAL_malloc(unsigned size);
int dynstring_init(char ***str);
int dynstring_deInit(char ***str);
int SCLList_Create(void **lists, int size) __asm__("FUN_08083d8c");
void *SPMConvert_Create(int queueSize, void *lists, void *cdispatcher, struct Tracer *tracer, void *traceMutex,
                        int conversionSwitch, int maxSuffix, int errorTolerance, int errorStrictness)
    __asm__("FUN_08077d68");
void *SPMMatch_Create(int queueSize, void *lists, void *cdispatcher, struct Tracer *tracer, void *traceMutex,
                      int maxListAlloc) __asm__("FUN_08080de8");
int SPM_DeInit(struct SPM **instance) __asm__("FUN_08074b6c");
int SPM_ConfigCB(void *data, struct GCFStruct *msg) __asm__("FUN_08071a44");
int SPM_ConvertListCB(void *data, struct GCFStruct *msg) __asm__("FUN_08071dd4");
int SPM_ConvertListAbortCB(void *data, struct GCFStruct *msg) __asm__("FUN_08072588");
int SPM_ConvertListGetStatusCB(void *data, struct GCFStruct *msg) __asm__("FUN_080722e4");
int SPM_ConvertListWaitCB(void *data, struct GCFStruct *msg) __asm__("FUN_080723ac");
int SPM_AbortConvertListWaitCB(int a0, int a1) __asm__("FUN_08072524");
int SPM_MatchPrepareCB(void *data, struct GCFStruct *msg) __asm__("FUN_08072c70");
int SPM_MatchCB(void *data, struct GCFStruct *msg) __asm__("FUN_08072758");
int SPM_MatchAbortCB(void *data, struct GCFStruct *msg) __asm__("FUN_08073260");
int SPM_MatchGetStatusCB(void *data, struct GCFStruct *msg) __asm__("FUN_08072fb4");
int SPM_MatchWaitCB(void *data, struct GCFStruct *msg) __asm__("FUN_0807307c");
int SPM_AbortMatchWaitCB(int a0, int a1) __asm__("FUN_08073218");
int SPM_MatchResetResultCB(void *data, struct GCFStruct *msg) __asm__("FUN_080737cc");
int SPM_ConvertListAvailableCB(void *data, struct GCFStruct *msg) __asm__("FUN_08073964");
int SPM_ConvertListDeleteCB(void *data, struct GCFStruct *msg) __asm__("FUN_08073a6c");
int SPM_ResultListDeleteCB(void *data, struct GCFStruct *msg) __asm__("FUN_08074894");
int SPM_MatchGetResultCB(void *data, struct GCFStruct *msg) __asm__("FUN_0807344c");
int SPM_GetVersionCB(void *data, struct GCFStruct *msg) __asm__("FUN_08074088");
int SPM_GetVersionInfoCB(void *data, struct GCFStruct *msg) __asm__("FUN_08073b50");
int SPM_CheckLanguageSupportCB(void *data, struct GCFStruct *msg) __asm__("FUN_080743ec");
int SPM_CtrlResetCB(void *data) __asm__("FUN_0807180c");
bool SPM_Init(struct SPM **instance, void *cdispatcher, void *config, struct SPMCallbacks *callbacks)
    __asm__("FUN_08074c68");

static inline int InitTracer(struct SPM *spm, void *config, struct Tracer **tracer)
{
    int ret = 1;
    char *name = 0;
    int length = 0;
    int persistSize = 0;
    int persistElemSize = 0;
    int persistElemNo = 0;
    int tempSize = 0;
    int tempElemSize = 0;
    int tempElemNo = 0;
    int resSize = 0;
    int resElemSize = 0;
    int resElemNo = 0;
    const char *file = 0;
    int value = 0;
    int err;

    if (spm == 0 || config == 0)
        ret = 0;
    else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "ResFiles_Size", 0, -1, 100000000, -1,
        &resSize) != 0)
        ret = 0;
    else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "ResFiles_ElemSize", 0, -1, 100000000, -1,
        &resElemSize) != 0)
        ret = 0;
    else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "ResFiles_ElemNo", 0, -1, 100, -1,
        &resElemNo) != 0)
        ret = 0;
    else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "SCL_Persistent_Size", 0, -1, 100000000,
        -1, &persistSize) != 0)
        ret = 0;
    else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "SCL_Persistent_ElemSize", 0, -1,
        100000000, -1,
             &persistElemSize) != 0)
        ret = 0;
    else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "SCL_Persistent_ElemNo", 0, -1, 100, -1,
        &persistElemNo) != 0)
        ret = 0;
    else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "SCL_Temp_Size", 0, -1, 100000000, -1,
        &tempSize) != 0)
        ret = 0;
    else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "SCL_Temp_ElemSize", 0, -1, 100000000, -1,
        &tempElemSize) != 0)
        ret = 0;
    else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "MaxNoSCL", 0, 1, 10000, 100,
        &tempElemNo) != 0)
        ret = 0;
    else if (ConfigMgr_GetValueStringDef(config, "SpellmatcherService", "SPMTraceFile", "SPMTracer.log", &file,
        &length) != 0)
        ret = 0;
    else if ((name = internStarRec_PAL_malloc(length + 1)) == 0)
        ret = 0;
    else if (StarRec_PAL_memcpy(name, file, length) == 0)
        ret = 0;
    else
        name[length] = 0;
    if (ret == 1) {
        if (Tracer_Init(tracer, name) != 0 || tracer == 0 || *tracer == 0) {
            ret = 0;
        } else {
            err = Tracer_GetTraceObject(*tracer, "SCL_Persistent", &value, &value, &value);
            if (err == 2) {
                if (Tracer_AddTraceObject(*tracer, "SCL_Persistent", persistSize, persistElemNo, persistElemSize) != 0)
                    ret = 0;
            } else if (err != 0) {
                ret = 0;
            }
        }
        if (ret == 1 && tracer != 0) {
            err = Tracer_GetTraceObject(*tracer, "SCL_Temp", &value, &value, &value);
            if (err == 2) {
                if (Tracer_AddTraceObject(*tracer, "SCL_Temp", tempSize, tempElemNo, tempElemSize) != 0)
                    ret = 0;
            } else if (err == 0) {
                if (Tracer_DeleteElemsOfTraceObject(*tracer, "SCL_Temp") != 0) {
                    ret = 0;
                } else {
                    err = Tracer_SetTraceObject(*tracer, "SCL_Temp", tempSize, tempElemNo, tempElemSize);
                    if (err != 0) {
                        if (err < 4 || err > 5)
                            ret = 0;
                    }
                }
            } else {
                ret = 0;
            }
        }
        if (ret == 1 && tracer != 0) {
            err = Tracer_GetTraceObject(*tracer, "ResFiles", &value, &value, &value);
            if (err == 2) {
                if (Tracer_AddTraceObject(*tracer, "ResFiles", resSize, resElemNo, resElemSize) != 0)
                    ret = 0;
            } else if (err != 0) {
                ret = 0;
            }
        }
    }
    if (name != 0)
        internStarRec_PAL_free(name);
    if (ret == 0 && tracer != 0 && *tracer != 0)
        Tracer_DeInit(tracer);
    return ret;
}

bool SPM_Init(struct SPM **instance, void *cdispatcher, void *config, struct SPMCallbacks *callbacks)
{
    bool err = 0;
    char **str = 0;
    struct SPM *spm = 0;
    int queueDepth = 0;
    int maxNoSCL = 0;
    int maxListAlloc = 0;
    int conversionSwitch = 0;
    int maxSuffix = 0;
    int errorTolerance = 0;
    int errorStrictness = 0;
    struct Tracer *tracer = 0;

    if (instance == 0 || cdispatcher == 0 || config == 0 || callbacks == 0 ||
        (spm = internStarRec_PAL_malloc(sizeof(struct SPM))) == 0) {
        err = 1;
    } else {
        spm->cdispatcher = cdispatcher;
        spm->callbacks = callbacks;
        spm->lists = 0;
        spm->traceMutex = 0;
        spm->tracer = 0;
        spm->converter = 0;
        spm->matcher = 0;
        spm->confMatrix = 0;
        spm->confMatrixPath = 0;
        spm->text = 0;
    }
    if (!err && spm != 0) {
        if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "MsgQueueDepth", 0, 1, 100, 10,
            &queueDepth) != 0)
            err = 1;
        else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "MaxNoRecResults", 0, 0, 100, 0,
                 &spm->maxRecogResults) != 0)
            err = 1;
        else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "MaxListAlloc", 0, 0x10000, 0x4000000,
            0x100000,
                 &maxListAlloc) != 0)
            err = 1;
        else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "ConversionSwitch", 0, 0, 2, 2,
            &conversionSwitch) != 0)
            err = 1;
        else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "MaxSuffix", 0, 1000, 30000, 15000,
                 &maxSuffix) != 0)
            err = 1;
        else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "SPMTraceSwitch", 0, 0, 1, 0,
            &spm->tracing) != 0)
            err = 1;
        else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "SetSMLErrorTolerance", 0, 0, 1, 0,
            &errorTolerance) != 0)
            err = 1;
        else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "SetSPMErrorStrictness", 0, 0, 1, 0,
            &errorStrictness) != 0)
            err = 1;
        else if (ConfigMgr_GetValueIntegerElemDef(config, "SpellmatcherService", "MaxNoSCL", 0, 1, 10000, 100,
            &maxNoSCL) != 0)
            err = 1;
    }
    if (!err && spm != 0) {
        if (SCLList_Create(&spm->lists, maxNoSCL) != 1) {
            CDispatcher_SendError2Router(cdispatcher, "ERROR SPM_Init(): SPMSCLBuffInit() failed.");
            err = 1;
        } else if (dynstring_init(&spm->text) != 0) {
            CDispatcher_SendError2Router(cdispatcher, "ERROR SPM_Init(): dynstring_init() failed.");
            err = 1;
        } else if (spm->tracing == 1) {
            if (StarRec_PAL_MutexInit(&spm->traceMutex) != 0) {
                spm->tracing = 0;
                CDispatcher_SendError2Router(cdispatcher, "ERROR SPM_Init(): StarRec_PAL_MutexInit() failed.");
                err = 1;
            } else if (InitTracer(spm, config, &tracer) != 1) {
                spm->tracing = 0;
                StarRec_PAL_MutexDeInit(&spm->traceMutex);
                CDispatcher_SendError2Router(cdispatcher, "ERROR SPM_Init(): InitTracer() failed.");
            } else {
                spm->tracer = tracer;
            }
        }
        if (!err) {
            if ((spm->converter = SPMConvert_Create(queueDepth, spm->lists, cdispatcher, spm->tracer, spm->traceMutex,
                conversionSwitch, maxSuffix, errorTolerance, errorStrictness)) == 0) {
                CDispatcher_SendError2Router(cdispatcher, "ERROR SPM_Init(): SPMConvertInit() failed.");
                err = 1;
            } else {
                if ((spm->matcher = SPMMatch_Create(queueDepth, spm->lists, cdispatcher, spm->tracer, spm->traceMutex,
                    maxListAlloc)) == 0) {
                    CDispatcher_SendError2Router(cdispatcher, "ERROR SPM_Init(): SPMMatchInit() failed.");
                    err = 1;
                }
            }
        }
    }
    if (!err && spm != 0) {
        if (dynstring_init(&str) != 0) {
            CDispatcher_SendError2Router(cdispatcher, "ERROR SPM_Init(): dynstring_init() failed.");
            err = 1;
        } else if (dynstring_append(str, "spm_error:[%s]",
            "SPM_TIMEOUT,                                    SPM_OK,                                    SPM_BUSY,      "
            "                              SPM_ABORTED,                                    SPM_ERROR_INVALID_LIST,     "
            "                               SPM_ERROR_NOT_ENOUGH_MEMORY,                                    "
            "SPM_ERROR") != 0) {
            CDispatcher_SendError2Router(cdispatcher, "ERROR SPM_Init(): dynstring_append() failed.");
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_Config",
            "confusion_matrix:STRING, confusion_matrix_no: INT,                                               "
            "partmatch:[true,false], sort_result:[true, false],                                               nAltern: "
            "INT, res_encoding:[SPM_SML, SPM_LATIN1, SPM_UCS2, SPM_UTF8],                                              "
            "priority:INT, strlen_max:INT ,                                              compare_alg: [SPM_CMP_STD, "
            "SPM_CMP_DIN5007, SPM_CMP_DANISH,                                               SPM_CMP_SWEDISH, "
            "SPM_CMP_LEX, SPM_CMP_USER0, SPM_CMP_USER1,                                               SPM_CMP_USER2, "
            "SPM_CMP_USER3, SPM_CMP_USER4 ]", *str,
                   SPM_ConfigCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher, "ERROR SPM_Init(): CDispatcher_AddSvcCall(SPM_Config) failed.");
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_ConvertList",
            "match_list:STRING, convert_list:STRING,                         convert_column:STRING, sort_column: "
            "[true, false],                          storage_type: [SPM_PERSISTENT, SPM_PERSISTENT_2_1, "
            "SPM_TEMPORARY]", *str,
                   SPM_ConvertListCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR SPM_Init(): CDispatcher_AddSvcCall(SPM_ConvertList) failed.");
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_ConvertListAbort", "", *str,
                   SPM_ConvertListAbortCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR v(): CDispatcher_AddSvcCall(SPM_ConvertListAbort) failed.");
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_ConvertListGetStatus", "", *str,
                   SPM_ConvertListGetStatusCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR SPM_Init(): CDispatcher_AddSvcCall(SPM_ConvertListGetStatus) failed.");
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_ConvertListWait", "", *str,
                   SPM_ConvertListWaitCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher, "ERROR v(): CDispatcher_AddSvcCall(SPM_ConvertListWait) failed.");
            err = 1;
        } else if (CDispatcher_AddAbrtMsgListener(cdispatcher, spm->callbacks->f0, "SPM_ConvertListWait",
                   SPM_AbortConvertListWaitCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR SPM_Init(): CDispatcher_AddAbrtMsgListener(SPM_ConvertListWait) failed.");
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_MatchPrepare",
            "convert_list_persistent:STRING, convert_list_temp:STRING", *str,
                   SPM_MatchPrepareCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR SPM_Init(): CDispatcher_AddSvcCall(SPM_MatchPrepare) failed.");
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_Match",
            "rec_results :LIST(1) OF STRING, convert_list:STRING", *str,
                   SPM_MatchCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher, "ERROR SPM_Init(): CDispatcher_AddSvcCall(SPM_Match) failed.");
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_MatchAbort", "", *str,
                   SPM_MatchAbortCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR SPM_Init(): CDispatcher_AddSvcCall(SPM_MatchAbort) failed.");
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_MatchGetStatus", "", *str,
                   SPM_MatchGetStatusCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR SPM_Init(): CDispatcher_AddSvcCall(SPM_MatchGetStatus) failed.");
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_MatchWait", "", *str,
                   SPM_MatchWaitCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR SPM_Init(SPM_MatchWait): CDispatcher_AddSvcCall() failed.");
            err = 1;
        } else if (CDispatcher_AddAbrtMsgListener(cdispatcher, spm->callbacks->f0, "SPM_MatchWait",
            SPM_AbortMatchWaitCB,
                   spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR SPM_Init(): CDispatcher_AddAbrtMsgListener(SPM_MatchWait) failed.");
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_MatchResetResult", "", *str,
                   SPM_MatchResetResultCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR v(): CDispatcher_AddSvcCall(SPM_MatchResetResult) failed.");
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_ConvertListAvailable",
            "convert_list:STRING", *str,
                   SPM_ConvertListAvailableCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR v(): CDispatcher_AddSvcCall(SPM_ConvertListAvailable) failed.");
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_ConvertListDelete",
            "convert_list:STRING", *str,
                   SPM_ConvertListDeleteCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR v(): CDispatcher_AddSvcCall(SPM_ConvertListDelete) failed.");
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_ResultListDelete",
            "result_list:STRING, file_type : [SPM_RES_TEF, SPM_RES_TXT,SPM_RES_SML]", *str,
                   SPM_ResultListDeleteCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR v(): CDispatcher_AddSvcCall(SPM_ResultListDelete) failed.");
            err = 1;
        } else if (dynstring_reset(str) != 0 || dynstring_append(str,
            "match_results: LIST(1) OF STRING, match_confidence: INT, spm_error:[%s]",
            "SPM_TIMEOUT,                                    SPM_OK,                                    SPM_BUSY,      "
            "                              SPM_ABORTED,                                    SPM_ERROR_INVALID_LIST,     "
            "                               SPM_ERROR_NOT_ENOUGH_MEMORY,                                    "
            "SPM_ERROR") != 0) {
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_MatchGetResult",
            "result_list: STRING, result_list_type :[SPM_RES_TEF, SPM_RES_TXT,SPM_RES_SML],                         "
            "nRes:INT, result_column: STRING", *str,
                   SPM_MatchGetResultCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR SPM_Init(): CDispatcher_AddSvcCall(SPM_MatchGetResult) failed.");
            err = 1;
        } else if (dynstring_reset(str) != 0 || dynstring_reset(str) != 0) {
            err = 1;
        } else if (dynstring_append(str,
            "def_version_list: LIST(2) OF STRING, need_version_list:LIST(2) OF STRING, "
            "getversion_error:[SSS_OK,SSS_ERROR,SSS_TIMEOUT]") != 0) {
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_GetVersion", "", *str,
                   SPM_GetVersionCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR SPM_Init(): CDispatcher_AddSvcCall(SPM_GetVersionInfo) failed.");
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_GetVersionInfo",
            "confusion_matrix:STRING,confusion_matrix_no :INT ", *str,
                   SPM_GetVersionInfoCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR SPM_Init(): CDispatcher_AddSvcCall(SPM_GetVersionInfo) failed.");
            err = 1;
        } else if (dynstring_reset(str) != 0 || dynstring_append(str,
            "supported_languages: LIST(1) OF STRING, spm_error:[%s]",
            "SPM_TIMEOUT,                                    SPM_OK,                                    SPM_BUSY,      "
            "                              SPM_ABORTED,                                    SPM_ERROR_INVALID_LIST,     "
            "                               SPM_ERROR_NOT_ENOUGH_MEMORY,                                    "
            "SPM_ERROR") != 0) {
            err = 1;
        } else if (CDispatcher_AddCallMsgListener(cdispatcher, spm->callbacks->f0, "SPM_CheckLanguageSupport",
            "languages:LIST(1) OF STRING", *str,
                   SPM_CheckLanguageSupportCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher,
                "ERROR SPM_Init(): CDispatcher_AddSvcCall(SPM_GetVersionInfo) failed.");
            err = 1;
        } else if (CDispatcher_AddCtrlMsgListener(cdispatcher, spm->callbacks->f0, 12, SPM_CtrlResetCB, spm) != 0) {
            CDispatcher_SendError2Router(cdispatcher, "ERROR SPM_Init(): CDispatcher_AddSvcCtrlCb() failed.");
            err = 1;
        }
    }
    if (str != 0 && dynstring_deInit(&str) != 0) {
        CDispatcher_SendError2Router(cdispatcher, "SPM_Init(): dynstring_deInit() failed.");
        err = 1;
    }
    if (err == 1 && spm != 0)
        SPM_DeInit(&spm);
    if (instance != 0)
        *instance = spm;
    return err;
}
