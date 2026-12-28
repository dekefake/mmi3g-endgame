/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int CDispatcher_GetSvcCompHandle(void *router, const char *name, void **handle);
int CDispatcher_AddCallMsgListener(void *router, const char *svc, const char *name, const char *params,
                                   const char *resp, int (*fn)(), void *arg);
int CDispatcher_AddAbrtMsgListener(void *router, const char *svc, const char *name, int (*fn)(), void *arg);
int CDispatcher_AddCtrlMsgListener(void *router, const char *svc, int type, int (*fn)(), void *arg);
int ConfigMgr_GetValueIntegerElemDef(void *mgr, const char *section, const char *key, int elem, int min, int max,
                                     int def, int *value);
int ConfigMgr_GetValueStringDef(void *mgr, const char *section, const char *key, const char *def, const char **value,
                                unsigned int *len);
int StarRec_PAL_ThreadInit(void **thread, const char *name, int prio);
int StarRec_PAL_ThreadCreate(void *thread, int (*fn)(), void *arg);
int StarRec_PAL_SemaInit(void **sema, int count);
int StarRec_PAL_MutexInit(void **mutex);
int StarRec_PAL_TimerInitializeTiming(void);
int StarRec_PAL_TimerInit(void **timer, int ms);
void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
int AmxSvcComp_AddOutputChannel(int comp, const char *name, int depth, struct AudioStream **channel)
    __asm__("FUN_0806fa5c");
int SSDsr_MapLevel(int level, int *out) __asm__("FUN_080e6418");
int SSDsr_Destroy(struct SSDsr **handle) __asm__("FUN_080e6d44");
int SSDsr_DoRecognizeThread() __asm__("FUN_080f08f4");
int SSDsr_GetParsingResultThread() __asm__("FUN_080f1aa4");
int SSDsr_Reset() __asm__("FUN_080e9bc0");
int DSR_Initialize() __asm__("FUN_080eb79c");
int DSR_StartRecog() __asm__("FUN_080e9248");
int DSR_GetRecogResultCb() __asm__("FUN_080ea360");
int DSR_RecogFromFile() __asm__("FUN_080eaea0");
int DSR_SetStarRecParams() __asm__("FUN_080eb27c");
int DSR_GetStarRecParam() __asm__("FUN_080eb60c");
int DSR_LoadBasicData() __asm__("FUN_080eb9d8");
int DSR_LoadApplicationData() __asm__("FUN_080ebe50");
int DSR_SetSpeakerParams() __asm__("FUN_080ec1cc");
int DSR_GetSpeakerParams() __asm__("FUN_080ec51c");
int DSR_AbortRecog() __asm__("FUN_080ec7b8");
int DSR_LoadPhonetics() __asm__("FUN_080ec9e0");
int DSR_StartTraining() __asm__("FUN_080ecce4");
int DSR_EndTraining() __asm__("FUN_080ecf08");
int DSR_AbortTraining() __asm__("FUN_080ed0d0");
int DSR_GetTrainingParams() __asm__("FUN_080ed298");
int DSR_SetTrainingParams() __asm__("FUN_080ed6d0");
int DSR_GetVersion() __asm__("FUN_080ee0cc");
int DSR_CheckDSR() __asm__("FUN_080ee68c");
int DSR_SetInfoMessage() __asm__("FUN_080eeacc");
int DSR_SetDebugRecording() __asm__("FUN_080efda8");
int DSR_GetRecogInfo() __asm__("FUN_080f002c");
int SSDSR_DeleteFileAvailableCb() __asm__("FUN_080f0570");
int SSDsr_Init(struct SSDsr **handle, void *router, void *configMgr, struct DsrComponent *params)
        __asm__("FUN_080e70a0");

static inline int SSDsr_RunRecogServiceCalls(struct SSDsr *dsr)
{
    int ret;

    if (dsr == 0)
        ret = DSR_ERROR;
    else if (StarRec_PAL_SemaInit(&dsr->sema, 0) != 0)
        ret = DSR_ERROR;
    else if (StarRec_PAL_MutexInit(&dsr->lock) != 0)
        ret = DSR_ERROR;
    else if (StarRec_PAL_MutexInit(&dsr->audioLock) != 0)
        ret = DSR_ERROR;
    else if (StarRec_PAL_MutexInit(&dsr->eventLock) != 0)
        ret = DSR_ERROR;
    else if (StarRec_PAL_MutexInit(&dsr->fileLock) != 0)
        ret = DSR_ERROR;
    else if (StarRec_PAL_MutexInit(&dsr->respLock) != 0)
        ret = DSR_ERROR;
    else if (StarRec_PAL_MutexInit(&dsr->sdtLock) != 0)
        ret = DSR_ERROR;
    else if (StarRec_PAL_MutexInit((void **)&dsr->f96) != 0)
        ret = DSR_ERROR;
    else if (StarRec_PAL_MutexInit(&dsr->resetLock) != 0)
        ret = DSR_ERROR;
    else if (StarRec_PAL_MutexInit(&dsr->timerLock) != 0)
        ret = DSR_ERROR;
    else if (StarRec_PAL_ThreadCreate((void *)dsr->f56[0], SSDsr_DoRecognizeThread, dsr) != 0)
        ret = DSR_ERROR;
    else if (StarRec_PAL_ThreadCreate((void *)dsr->f56[1], SSDsr_GetParsingResultThread, dsr) != 0)
        ret = DSR_ERROR;
    else if (StarRec_PAL_TimerInitializeTiming() != 0)
        ret = DSR_ERROR;
    else {
        dsr->f164 = 1;
        if (StarRec_PAL_TimerInit(&dsr->timer, 250) != 0)
            ret = DSR_ERROR;
        else if (dynstring_init(&dsr->errorMsg) != 0)
            ret = DSR_ERROR;
        else if (dynstring_init(&dsr->id) != 0)
            ret = DSR_ERROR;
        else
            ret = 0;
    }
    return ret;
}

int SSDsr_Init(struct SSDsr **handle, void *router, void *configMgr, struct DsrComponent *params)
{
    int ret;
    struct SSDsr **out = handle;
    struct SSDsr *dsr = 0;
    struct DynString *resp = 0;
    const char *toFile = 0;
    const char *fromFile = 0;
    char *dir = 0;
    unsigned int toFileLen = 0;
    unsigned int fromFileLen = 0;
    int depth = 0;
    int recogLevel = 0;
    int parseLevel = 0;
    int recogPrio = 3;
    int parsePrio = 3;

    if (handle == 0)
        ret = 1;
    else if (*handle != 0)
        ret = 1;
    else if (router == 0)
        ret = 1;
    else if (configMgr == 0)
        ret = 1;
    else if (params == 0)
        ret = 1;
    else {
        dsr = internStarRec_PAL_calloc(1, sizeof(*dsr));
        if (dsr == 0) {
            CDispatcher_SendError2Router(router, "SSDsr_Init(): no memory for SSAudioData structure.");
            ret = 1;
        } else {
            dsr->handle = -1;
            dsr->f4 = 0;
            dsr->started = 0;
            dsr->resultState = 0;
            dsr->f16[1] = 0;
            dsr->f16[0] = 0;
            dsr->f16[3] = 0;
            dsr->eventValue = 0;
            dsr->f36 = 0;
            dsr->f16[2] = 0;
            dsr->router = router;
            dsr->response = 0;
            dsr->resetSema = 0;
            dsr->errorMsg = 0;
            dsr->id = 0;
            dsr->file = 0;
            dsr->paramFile = 0;
            dsr->f128[0] = 0;
            dsr->waveHeader = 0;
            dsr->pdb = 0;
            dsr->detected = 0;
            dsr->confirmed = 0;
            dsr->closed = 0;
            dsr->busy = 0;
            dsr->training = 0;
            dsr->f192 = 0;
            dsr->audioState = 0;
            dsr->f200[0] = 0;
            dsr->f200[1] = 0;
            dsr->event = 0;
            dsr->f40 = 0;
            dsr->timer = 0;
            dsr->params = params;
            dsr->f164 = 0;
            dsr->f128[1] = 0;
            dsr->f128[2] = 0;
            dsr->f128[3] = 0;
            dsr->f128[4] = 0;
            dsr->timerStarted = 0;
            dsr->vqv = 0;
            dsr->recording = 0;
            dsr->monitorWrite = 0;
            dsr->grammars = 0;
            if (ConfigMgr_GetValueIntegerElemDef(configMgr, params->name, "Recognizer_SampleRate", 0, 5000, 49152,
                11025, &dsr->f8)
                    != 0) {
                CDispatcher_SendError2Router(router, "SSDsr_Init(): ConfigMgr_GetValueIntegerElemDef() failed.");
                internStarRec_PAL_free(dsr);
                ret = 1;
            } else if (CDispatcher_GetSvcCompHandle(router, dsr->params->amxName, (void **)&dsr->f4) != 0) {
                CDispatcher_SendError2Router(router, "SSDsr_Init(): CDispatcher_GetSvcCompHandle() failed.");
                internStarRec_PAL_free(dsr);
                ret = 1;
            } else if (ConfigMgr_GetValueIntegerElemDef(configMgr, dsr->params->name, "Recognizer_MsgQueueDepth", 0, 10,
                10000, 100,
                    &depth) != 0) {
                CDispatcher_SendError2Router(router, "SSDsr_Init(): ConfigMgr_GetValueIntegerElemDef() failed.");
                internStarRec_PAL_free(dsr);
                ret = 1;
            } else if (ConfigMgr_GetValueIntegerElemDef(configMgr, dsr->params->name,
                "Recognizer_RecognitionThreadPrio", 0, -3, 3, 0,
                    &recogLevel) != 0) {
                CDispatcher_SendError2Router(router, "SSDsr_Init(): ConfigMgr_GetValueIntegerElemDef() failed.");
                internStarRec_PAL_free(dsr);
                ret = 1;
            } else if (SSDsr_MapLevel(recogLevel, &recogPrio) != 0) {
                CDispatcher_SendError2Router(router, "SSDsr_Init(): SSDSR_ConvertIntegerPrio2ThreadPrio() failed.");
                internStarRec_PAL_free(dsr);
                ret = 1;
            } else if (ConfigMgr_GetValueIntegerElemDef(configMgr, dsr->params->name, "Recognizer_ParsingThreadPrio", 0,
                -3, 3, 0,
                    &parseLevel) != 0) {
                CDispatcher_SendError2Router(router, "SSDsr_Init(): ConfigMgr_GetValueIntegerElemDef() failed.");
                internStarRec_PAL_free(dsr);
                ret = 1;
            } else if (SSDsr_MapLevel(parseLevel, &parsePrio) != 0) {
                CDispatcher_SendError2Router(router, "SSDsr_Init(): SSDSR_ConvertIntegerPrio2ThreadPrio() failed.");
                internStarRec_PAL_free(dsr);
                ret = 1;
            } else if (ConfigMgr_GetValueStringDef(configMgr, dsr->params->name, "Recognizer_2step_tofile_filename",
                "intern.vqv", &toFile,
                    &toFileLen) != 0) {
                CDispatcher_SendError2Router(router, "SSDsr_Init(): ConfigMgr_GetValueStringDef() failed.");
                internStarRec_PAL_free(dsr);
                ret = 1;
            } else {
                dsr->f128[1] = internStarRec_PAL_calloc(toFileLen + 1, 1);
                if (dsr->f128[1] == 0) {
                    CDispatcher_SendError2Router(router,
                        "SSDsr_Init(): Can not allocate memory for p2stepToFileFileName string.");
                    SSDsr_Destroy(&dsr);
                    ret = 1;
                } else if (StarRec_PAL_strncpy((char *)dsr->f128[1], toFile, toFileLen) == 0) {
                    CDispatcher_SendError2Router(router,
                        "SSDsr_Init(): Can not allocate memory for p2stepToFileFileName string.");
                    SSDsr_Destroy(&dsr);
                    ret = 1;
                } else {
                    ((char *)dsr->f128[1])[toFileLen] = 0;
                    if (ConfigMgr_GetValueStringDef(configMgr, dsr->params->name,
                        "Recognizer_2step_fromfile_filename", "intern.vqv", &fromFile,
                            &fromFileLen) != 0) {
                        CDispatcher_SendError2Router(router, "SSDsr_Init(): ConfigMgr_GetValueStringDef() failed.");
                        internStarRec_PAL_free(dsr);
                        ret = 1;
                    } else {
                        dsr->f128[2] = internStarRec_PAL_calloc(fromFileLen + 1, 1);
                        if (dsr->f128[2] == 0) {
                            CDispatcher_SendError2Router(router,
                                "SSDsr_Init(): Can not allocate memory for p2stepFromFileFileName string.");
                            SSDsr_Destroy(&dsr);
                            ret = 1;
                        } else if (StarRec_PAL_strncpy((char *)dsr->f128[2], fromFile, fromFileLen) == 0) {
                            CDispatcher_SendError2Router(router,
                                "SSDsr_Init(): StarRec_PAL_strncpy() p2stepFromFileFileName string failed.");
                            SSDsr_Destroy(&dsr);
                            ret = 1;
                        } else {
                            ((char *)dsr->f128[2])[fromFileLen] = 0;
                            if (SSDSR_GetConfigMMAPDirectory(dsr, configMgr, "Recognizer_LoadGrammarMMAPDir",
                                &dir) != 0) {
                                CDispatcher_SendError2Router(router,
                                    "SSDsr_Init(): SSDSR_GetConfigMMAPDirectory() "
                                    "RECOGNIZER_KEY_LOAD_GRAMMAR_WITH_MMAP_BASE_DIR string failed.");
                                SSDsr_Destroy(&dsr);
                                ret = 1;
                            } else {
                                dsr->f128[3] = dir;
                                dir = 0;
                                if (SSDSR_GetConfigMMAPDirectory(dsr, configMgr, "Recognizer_LoadBRDMMAPDir",
                                    &dir) != 0) {
                                    CDispatcher_SendError2Router(router,
                                        "SSDsr_Init(): SSDSR_GetConfigMMAPDirectory() "
                                        "RECOGNIZER_KEY_LOAD_BRD_WITH_MMAP_BASE_DIR string failed.");
                                    SSDsr_Destroy(&dsr);
                                    ret = 1;
                                } else {
                                    dsr->f128[4] = dir;
                                    dir = 0;
                                    if (AmxSvcComp_AddOutputChannel(dsr->f4, *dsr->params->channels, depth,
                                            &dsr->audio) != 0) {
                                        CDispatcher_SendError2Router(router,
                                            "SSDsr_Init(): AmxSvcComp_AddOutputChannel() failed.");
                                        SSDsr_Destroy(&dsr);
                                        ret = 1;
                                    } else {
                                        dsr->monitorWrite = dsr->params->monitorWrite;
                                        if (StarRec_PAL_ThreadInit((void **)&dsr->f56[0], "SSDsr_DoRecognizeThread",
                                            recogPrio) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): StarRec_PAL_ThreadInit() failed -> DoRecognizeThread.");
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (StarRec_PAL_ThreadInit((void **)&dsr->f56[1],
                                            "SSDsr_GetParsingResultThread", parsePrio)
                                                != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): StarRec_PAL_ThreadInit() failed -> "
                                                "GetParsingResultThread.");
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (SSDsr_RunRecogServiceCalls(dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): SSDsr_RunRecogServiceCalls() failed.");
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCtrlMsgListener(router, dsr->params->name, 12,
                                                SSDsr_Reset, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCtrlMsgListener() failed.");
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_init(&resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_init() failed.");
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "recinit_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_Initialize", "brd_file:STRING, ard_file:STRING", resp->text,
                                                    DSR_Initialize, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "startrec_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_StartRecog",
                                                    "rules:STRING, max_results:INT, init_timeout:INT, max_timeout:INT, "
                                                    "fin_timeout:INT, to_file:STRING", resp->text, DSR_StartRecog,
                                                    dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp,
                                            "getrec_error:[%s], parseres:LIST(2) OF "
                                            "{start:INT,end:INT,conf:INT,fv:SEQUENCE}",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_GetRecogResult", "", resp->text, DSR_GetRecogResultCb, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddAbrtMsgListener(router, dsr->params->name,
                                                "DSR_GetRecogResult", DSR_GetRecogResultCb, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp,
                                            "recfile_error:[%s], parseres:LIST(2) OF "
                                            "{start:INT,end:INT,conf:INT,fv:SEQUENCE}",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_RecogFromFile",
                                                    "rules:STRING, max_results:INT, init_timeout:INT, max_timeout:INT, "
                                                    "fin_timeout:INT, from_file:STRING", resp->text, DSR_RecogFromFile,
                                                    dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddAbrtMsgListener(router, dsr->params->name,
                                                "DSR_RecogFromFile", DSR_RecogFromFile, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "setpar_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_SetStarRecParams", "paramfield:STRING", resp->text,
                                                    DSR_SetStarRecParams, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "paramvalue:STRING, getpar_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_GetStarRecParam", "param:STRING", resp->text, DSR_GetStarRecParam,
                                                    dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "loadbrd_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_LoadBasicData", "brd_file:STRING", resp->text, DSR_LoadBasicData,
                                                    dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "loadard_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_LoadApplicationData", "ard_file:STRING", resp->text,
                                                    DSR_LoadApplicationData, dsr) != 0)
                                                {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "speakpar_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_SetSpeakerParams", "speakerparams:STRING", resp->text,
                                                    DSR_SetSpeakerParams, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "speakpar_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_GetSpeakerParams", "speakerparams:STRING", resp->text,
                                                    DSR_GetSpeakerParams, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "abort_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_AbortRecog", "", resp->text, DSR_AbortRecog, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_GetErrorMsg", "", "error_msg:STRING", DSR_GetErrorMsg, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "loadphon_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_LoadPhonetics", "udp_files:LIST(1) OF STRING", resp->text,
                                                    DSR_LoadPhonetics, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "start_train_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_StartTraining", "user_id:INT", resp->text, DSR_StartTraining,
                                                    dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "end_train_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_EndTraining", "", resp->text, DSR_EndTraining, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "abort_train_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_AbortTraining", "", resp->text, DSR_AbortTraining, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "getpar_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_GetTrainingParams", "user_id:INT, patternfile:STRING", resp->text,
                                                    DSR_GetTrainingParams, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "setpar_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_SetTrainingParams", "user_id:INT, patternfile:STRING", resp->text,
                                                    DSR_SetTrainingParams, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp,
                                            "def_version_list:LIST(2) OF STRING,need_version_list:LIST(2) OF "
                                            "STRING,getversion_error:[SSS_TIMEOUT,SSS_OK,SSS_ERROR]") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_GetVersion", "", resp->text, DSR_GetVersion, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp,
                                            "def_version_list:LIST(2) OF STRING,need_version_list:LIST(2) OF "
                                            "STRING,checkdsr_error:[SSS_TIMEOUT,SSS_OK,SSS_ERROR]") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_CheckDSR",
                                                    "ard_file:STRING,brd_file:STRING,ve_pattern_list:LIST(1) OF "
                                                    "STRING,te_pattern_list:LIST(1) OF "
                                                    "STRING,check_coverage:[DSR_CHECK_PLAIN,DSR_CHECK_COMPATIBLE,DSR_C"
                                                    "HECK_UNDAMAGED]", resp->text, DSR_CheckDSR, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "setinfomessage_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_SetInfoMessage", "level:INT, detail:INT, param_id:STRING",
                                                    resp->text, DSR_SetInfoMessage, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp, "setdebugrecording_error:[%s]",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_SetDebugRecording", "level:INT, signal_id:INT", resp->text,
                                                    DSR_SetDebugRecording, dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp,
                                            "getrecinfo_error:[%s], resinfo:LIST(1) OF STRING",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_GetRecogInfo", "param_id:STRING", resp->text, DSR_GetRecogInfo,
                                                    dsr) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp,
                                            "deletefile_error:[%s], resinfo:LIST(1) OF STRING",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_DeleteFile",
                                                    "directory:[DSR_BRD_DIR,DSR_GRAMMAR_DIR,DSR_SPEAKERPARAMS_DIR,DSR_"
                                                    "TRAININGPARAMS_DIR,DSR_RECOGFILE_DIR,DSR_PROMPT_DIR,DSR_VEPROMPT_"
                                                    "DIR,DSR_VE_DIR,DSR_TE_DIR,DSR_UDP_DIR],category:STRING,filename:S"
                                                    "TRING", resp->text, SSDSR_DeleteFileAvailableCb, dsr)
                                                != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_reset(resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_reset() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_append(resp,
                                            "deletefile_error:[%s], resinfo:LIST(1) OF STRING",
                                            "DSR_TIMEOUT,DSR_OK,DSR_RECOG_INIT_TIMEOUT,DSR_RECOG_MAX_TIMEOUT,DSR_RECOG"
                                            "_REJECT,DSR_RECOG_TOO_SHORT,DSR_ALREADY_ENROLLED,DSR_RULE_MATCH,DSR_VE_NO"
                                            "T_ENOUGH,DSR_VE_PATTERN_SIMILAR,DSR_ABORTED,DSR_ERROR") != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_append() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (CDispatcher_AddCallMsgListener(router, dsr->params->name,
                                                "DSR_FileAvailable",
                                                    "directory:[DSR_BRD_DIR,DSR_GRAMMAR_DIR,DSR_SPEAKERPARAMS_DIR,DSR_"
                                                    "TRAININGPARAMS_DIR,DSR_RECOGFILE_DIR,DSR_PROMPT_DIR,DSR_VEPROMPT_"
                                                    "DIR,DSR_VE_DIR,DSR_TE_DIR,DSR_UDP_DIR],category:STRING,filename:S"
                                                    "TRING", resp->text, SSDSR_DeleteFileAvailableCb, dsr)
                                                != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): CDispatcher_AddCallMsgListener() failed.");
                                            dynstring_deInit(&resp);
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else if (dynstring_deInit(&resp) != 0) {
                                            CDispatcher_SendError2Router(router,
                                                "SSDsr_Init(): dynstring_deInit() failed.");
                                            SSDsr_Destroy(&dsr);
                                            ret = 1;
                                        } else {
                                            resp = 0;
                                            *out = dsr;
                                            ret = 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}
