/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_GetInteger(struct DsrMessage *msg, const char *name, int **value);
int GCFStruct_GetString(struct DsrMessage *msg, const char *name, const char **value);
int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int StarRec_PAL_strcmp(const char *a, const char *b);
int DSR_SetInfoMessage(struct SSDsr *handle, struct DsrMessage *msg) __asm__("FUN_080eeacc");

int RecogResult_SendUtteranceScore() __asm__("FUN_080eeec8");
int RecogResult_SendWordCount() __asm__("FUN_080ef09c");
int RecogResult_SendOrtho() __asm__("FUN_080ef32c");
int RecogResult_SendTimes() __asm__("FUN_080ef5c8");
int RecogResult_SendWordScores() __asm__("FUN_080ef84c");
int RecogResult_SendWordConfs() __asm__("FUN_080efad0");
int RecogResult_SendSnr() __asm__("FUN_080efbf4");
int RecogResult_SendEnergy() __asm__("FUN_080efc84");
int RecogResult_SendSignalInfo() __asm__("FUN_080efd14");

struct DsrGrammar SSDsr_infoSenders[10] = {
    { "UTTERANCE_SCORE", -1, 0, RecogResult_SendUtteranceScore },
    { "NR_OF_WORDS", -1, 0, RecogResult_SendWordCount },
    { "ORTHO", -1, 0, RecogResult_SendOrtho },
    { "START_END_TIMES", -1, 0, RecogResult_SendTimes },
    { "WORD_SCORES", -1, 0, RecogResult_SendWordScores },
    { "WORD_CONFS", -1, 0, RecogResult_SendWordConfs },
    { "SNR", -1, 0, RecogResult_SendSnr },
    { "ENERGY", -1, 0, RecogResult_SendEnergy },
    { "SIG_INFO", -1, 0, RecogResult_SendSignalInfo },
    { 0, -1, 0, 0 },
};

static inline int SSDSR_SetInfoMessage(struct SSDsr *dsr, int level, int detail, const char *id)
{
    int found = 0;
    int err = 0;
    struct DsrGrammar *infos;
    int i;

    if (dsr->router == 0) {
        err = 3;
    } else if (dsr->f96 == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter recog_service->DebuggingInfo_Mutex invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_SetInfoMessage: SSDSR_SetInfoMessage(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router,
            "DSR_SetInfoMessage: SSDSR_SetInfoMessage(), invalid parameter recog_service->DebuggingInfo_Mutex");
        err = 3;
    } else if (id == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter pParamID invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_SetInfoMessage: SSDSR_SetInfoMessage(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router,
            "DSR_SetInfoMessage: SSDSR_SetInfoMessage(), invalid parameter pParamID");
        err = 3;
    } else if (detail < 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter iDetail invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_SetInfoMessage: SSDSR_SetInfoMessage(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router,
            "DSR_SetInfoMessage: SSDSR_SetInfoMessage(), invalid parameter iDetail");
        err = 3;
    } else {
        if (StarRec_PAL_MutexWait((void *)dsr->f96) != 0)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_SetInfoMessage: SSDSR_SetInfoMessage() StarRec_PAL_MutexWait() DebuggingInfo_Mutex failed");
        infos = dsr->grammars;
        if (level < 0) {
            if (infos != 0) {
                for (i = 0; infos[i].name != 0 && found == 0; i++) {
                    if (StarRec_PAL_strcmp(id, infos[i].name) == 0) {
                        found = 1;
                        infos[i].loaded = 0;
                        infos[i].id = -1;
                    }
                }
                if (found == 0) {
                    if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter pParamID not found in array.", 0) != 1)
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_SetInfoMessage: SSDSR_SetInfoMessage(), SSDsr_SetErrorMsg() failed");
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_SetInfoMessage: SSDSR_SetInfoMessage(), passed parameter pParamID not found in array");
                    err = 3;
                } else {
                    found = 0;
                    for (i = 0; infos[i].name != 0 && found == 0; i++) {
                        if (infos[i].id >= 0)
                            found = 1;
                    }
                    if (found == 0)
                        infos = 0;
                }
            }
        } else {
            if (infos == 0)
                infos = SSDsr_infoSenders;
            for (i = 0; infos[i].name != 0 && found == 0; i++) {
                if (StarRec_PAL_strcmp(id, infos[i].name) == 0) {
                    found = 1;
                    infos[i].loaded = detail;
                    infos[i].id = level;
                }
            }
            if (found == 0) {
                if (dsr->grammars == 0)
                    infos = 0;
                if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter pParamID not found in array.", 0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_SetInfoMessage: SSDSR_SetInfoMessage(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_SetInfoMessage: SSDSR_SetInfoMessage(), passed parameter pParamID not found in array");
                err = 3;
            }
        }
        dsr->grammars = infos;
        if (StarRec_PAL_MutexSignal((void *)dsr->f96) != 0)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_SetInfoMessage: SSDSR_SetInfoMessage(), StarRec_PAL_MutexSignal() DebuggingInfo_Mutex failed");
    }
    return err;
}

int DSR_SetInfoMessage(struct SSDsr *handle, struct DsrMessage *msg)
{
    struct SSDsr *dsr = 0;
    void *response = 0;
    int *level = 0;
    int *detail = 0;
    const char *id = 0;
    int ret = 0;

    if (handle == 0) {
        ret = 1;
    } else {
        dsr = handle;
        if (dsr->router == 0) {
            ret = 1;
        } else if (msg == 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_SetInfoMessage: Passed parameter msg invalid");
            ret = 1;
        } else if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1) {
            CDispatcher_SendError2Router(dsr->router, "DSR_SetInfoMessage: SSDsr_SetErrorMsg() failed");
            ret = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(dsr->router, "DSR_SetInfoMessage: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_SetInfoMessage: Can not create response header");
            ret = 1;
        } else if (GCFStruct_GetInteger(msg, "level", &level) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_SetInfoMessage: Unable to get parameter level");
            ret = 1;
        } else if (GCFStruct_GetInteger(msg, "detail", &detail) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_SetInfoMessage: Unable to get parameter detail");
            ret = 1;
        } else if (GCFStruct_GetString(msg, "param_id", &id) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_SetInfoMessage: Unable to get parameter param_id");
            ret = 1;
        } else {
            if (SSDSR_SetInfoMessage(dsr, *level, *detail, id) != 0) {
                if (GCFStruct_AppendIdentFV(response, "setinfomessage_error", "DSR_ERROR") != 0) {
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_SetInfoMessage: Can not create response message parameter setinfomessage_error");
                    ret = 1;
                }
            } else {
                if (GCFStruct_AppendIdentFV(response, "setinfomessage_error", "DSR_OK") != 0) {
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_SetInfoMessage: Can not create response message parameter setinfomessage_error");
                    ret = 1;
                }
            }
        }
        if (ret == 0) {
            if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
                CDispatcher_SendError2Router(dsr->router, "DSR_SetInfoMessage: Can not send response message");
                ret = 1;
            } else {
                response = 0;
            }
        }
        if (response != 0)
            GCFStruct_FreeGCFStruct(response);
    }
    return ret;
}
