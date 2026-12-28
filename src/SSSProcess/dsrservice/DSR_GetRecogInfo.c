/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

struct RecogInfo {
    const char *name;
    int (*get)(struct SSDsr *dsr, unsigned int index, struct DynString *text, int flags);
};

int RecogResult_AddOrtho(struct SSDsr *dsr, unsigned int index, struct DynString *text, int flags)
    __asm__("FUN_080ef1c0");
int RecogResult_AddWordCount(struct SSDsr *dsr, unsigned int index, struct DynString *text, int flags)
    __asm__("FUN_080eefec");
int RecogResult_AddUtteranceScore(struct SSDsr *dsr, unsigned int index, struct DynString *text, int flags)
    __asm__("FUN_080eee18");
int RecogResult_AddTimes(struct SSDsr *dsr, unsigned int index, struct DynString *text, int flags)
    __asm__("FUN_080ef450");
int RecogResult_AddWordScores(struct SSDsr *dsr, unsigned int index, struct DynString *text, int flags)
    __asm__("FUN_080ef6ec");
int RecogResult_AddWordConfs(struct SSDsr *dsr, unsigned int index, struct DynString *text, int flags)
    __asm__("FUN_080ef970");

struct RecogInfo SSDsr_recogInfos[7] = {
    { "ORTHO", RecogResult_AddOrtho },
    { "NR_OF_WORDS", RecogResult_AddWordCount },
    { "UTTERANCE_SCORE", RecogResult_AddUtteranceScore },
    { "START_END_TIMES", RecogResult_AddTimes },
    { "WORD_SCORES", RecogResult_AddWordScores },
    { "WORD_CONFS", RecogResult_AddWordConfs },
    { 0 },
};

int StarRec_PAL_strcmp(const char *a, const char *b);
int GCFStruct_GetString(struct DsrMessage *msg, const char *name, const char **value);
int GCFStruct_InitListFV(void **list, const char *name);
int GCFStruct_AppendStringListFV(void *list, const char *value);
int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int GCFStruct_AppendFV(void *msg, void *fv);
int GCFStruct_FreeFV(void *fv);
int DSR_GetRecogInfo(struct SSDsr *handle, struct DsrMessage *msg) __asm__("FUN_080f002c");

static inline int SSDSR_GetRecogInfo(struct SSDsr *dsr, const char *id, void *response)
{
    struct RecogInfo *infos = SSDsr_recogInfos;
    unsigned int i = 0;
    unsigned int j = 0;
    struct DynString *text = 0;
    void *list = 0;
    int found = 0;
    int err = 0;
    const char *status = "DSR_OK";

    if (dsr->router == 0) {
        err = 3;
    } else if (id == 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogInfo: Invalid parameter pParamID");
        err = 3;
    } else if (response == 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogInfo: Invalid parameter pRespGCFStruct");
        err = 3;
    } else {
        if (dynstring_init(&text) != 0) {
            CDispatcher_SendError2Router(dsr->router,
                "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), dynstring_init() failed");
            err = 3;
        } else if (GCFStruct_InitListFV(&list, "resinfo") != 0) {
            if (SSDsr_SetErrorMsg(dsr, "Error: Can not create response message parameter string list.", 0) != 1)
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), SSDsr_SetErrorMsg() failed");
            CDispatcher_SendError2Router(dsr->router,
                "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), GCFStruct_InitListFV(), can not create response message "
                "parameter string list");
            err = 3;
        } else if (dsr->handle < 0) {
            if (SSDsr_SetErrorMsg(dsr, "Error: Recognizer not initialized.", 0) != 1)
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), SSDsr_SetErrorMsg() failed");
            err = 3;
        } else {
            while (infos[i].name != 0 && !found) {
                if (StarRec_PAL_strcmp(id, infos[i].name) == 0)
                    found = 1;
                else
                    i++;
            }
            if (found == 1) {
                if (dsr->eventValue != 0) {
                    for (j = 0; j < dsr->eventValue; j++) {
                        if (infos[i].get(dsr, j, text, 0) != 0) {
                            if (SSDsr_SetErrorMsg(dsr, "Error: Can't get recoginition result information.", 0) != 1)
                                CDispatcher_SendError2Router(dsr->router,
                                    "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), SSDsr_SetErrorMsg() failed");
                            CDispatcher_SendError2Router(dsr->router,
                                "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), can't get recoginition result information");
                            err = 3;
                            j = dsr->eventValue;
                        } else if (GCFStruct_AppendStringListFV(list, text->text) != 0) {
                            if (SSDsr_SetErrorMsg(dsr,
                                "Error: Can not append in string list recognition result alternative info parameter ",
                                text->text) != 1)
                                CDispatcher_SendError2Router(dsr->router,
                                    "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), SSDsr_SetErrorMsg() failed");
                            CDispatcher_SendError2Router(dsr->router,
                                "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), can not append recognition result alternative "
                                "info parameter to string list");
                            err = 3;
                            j = dsr->eventValue;
                        } else if (dynstring_reset(text) != 0) {
                            CDispatcher_SendError2Router(dsr->router,
                                "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), dynstring_reset() failed");
                            err = 3;
                            j = dsr->eventValue;
                        }
                    }
                } else if (infos[i].get(dsr, j, text, 0) != 0) {
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), can't get recoginition result information in case of "
                        "no alternatives");
                    err = 3;
                }
            } else {
                if (StarRec_PAL_strcmp("SNR", id) == 0) {
                    found = 1;
                    if (dynstring_append(text, "%d", dsr->f16[0]) != 0) {
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), dynstring_append() SNR failed");
                        err = 3;
                    }
                } else if (StarRec_PAL_strcmp("ENERGY", id) == 0) {
                    found = 1;
                    if (dynstring_append(text, "%d", dsr->f16[1]) != 0) {
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), dynstring_append() energy failed");
                        err = 3;
                    }
                } else if (StarRec_PAL_strcmp("SIG_INFO", id) == 0) {
                    found = 1;
                    if (dynstring_append(text, "Not implemented yet !") != 0) {
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), dynstring_append() signal info failed");
                        err = 3;
                    }
                } else {
                    if (SSDsr_SetErrorMsg(dsr, "Error: Invalid parameter ID.", 0) != 1)
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), SSDsr_SetErrorMsg() failed");
                    err = 3;
                }
                if (err == 0) {
                    if (GCFStruct_AppendStringListFV(list, text->text) != 0) {
                        if (SSDsr_SetErrorMsg(dsr,
                            "Error: Can not append in string list recognition result info parameter ", text->text) != 1)
                            CDispatcher_SendError2Router(dsr->router,
                                "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), SSDsr_SetErrorMsg() failed");
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), can not append recognition result info parameter "
                            "to string list");
                        err = 3;
                    }
                }
            }
        }
        if (text != 0) {
            if (dynstring_deInit(&text) != 0) {
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), dynstring_deInit() failed");
                err = 3;
            }
        }
        if (!found || err != 0) {
            if (list != 0) {
                GCFStruct_FreeFV(list);
                list = 0;
            }
            if (GCFStruct_InitListFV(&list, "resinfo") != 0) {
                if (SSDsr_SetErrorMsg(dsr, "Error: Can not create response message parameter empty string list.",
                    0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), SSDsr_SetErrorMsg() failed");
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), GCFStruct_InitListFV(), can not create response message "
                    "parameter empty string list");
                err = 3;
            } else {
                if ((dsr->eventValue != 0 && !found) || err != 0)
                    status = "DSR_ERROR";
                err = 0;
            }
        }
        if (err == 0) {
            if (GCFStruct_AppendIdentFV(response, "getrecinfo_error", status) != 0) {
                if (SSDsr_SetErrorMsg(dsr, "Error: Can't create response message error parameter.", 0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), SSDsr_SetErrorMsg() failed");
                GCFStruct_FreeGCFStruct(response);
                GCFStruct_FreeFV(list);
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), can't create response message error parameter");
                err = 3;
            } else if (GCFStruct_AppendFV(response, list) != 0) {
                if (SSDsr_SetErrorMsg(dsr, "Error: Can not append string list to response message.", 0) != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), SSDsr_SetErrorMsg() failed");
                GCFStruct_FreeGCFStruct(response);
                GCFStruct_FreeFV(list);
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_GetRecogInfo: SSDSR_GetRecogInfo(), Can not append string list to response message");
                err = 3;
            }
        }
    }
    return err;
}

int DSR_GetRecogInfo(struct SSDsr *handle, struct DsrMessage *msg)
{
    struct SSDsr *dsr = 0;
    void *response = 0;
    const char *id = 0;
    int ret = 0;

    if (handle == 0) {
        ret = 1;
    } else {
        dsr = handle;
        if (dsr->router == 0) {
            ret = 1;
        } else if (msg == 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogInfo: Passed parameter msg invalid");
            ret = 1;
        } else if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1) {
            CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogInfo: SSDsr_SetErrorMsg() failed");
            ret = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogInfo: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogInfo: Can not create response header");
            ret = 1;
        } else if (GCFStruct_GetString(msg, "param_id", &id) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogInfo: Unable to get parameter param_id");
            ret = 1;
        } else if (SSDSR_GetRecogInfo(dsr, id, response) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogInfo: SSDSR_GetRecogInfo() failed");
            ret = 1;
        }
        if (ret == 0) {
            if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
                CDispatcher_SendError2Router(dsr->router, "DSR_GetRecogInfo: Can not send response message");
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
