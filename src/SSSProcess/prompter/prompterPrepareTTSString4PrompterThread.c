/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

struct PromptTtsData {
    int f0;
    struct PromptInst *inst;
    int f8[4];
    const char *data;
    int f28;
    struct PromptPreProc *elem;
};

struct PromptPreProc {
    int status;
    void *data;
    unsigned int size;
};

int StarRec_DecoderMgr_GetParam(void *mgr, void *decoder, const char *name, void *value,
                                void *size) __asm__("FUN_0809ea00");
int prompterSendPlayTTSWaitDomainResp(struct GCFStruct *gcf, void *cdispatcher,
                                      const char *status) __asm__("FUN_0805b098");
int prompterSendAbortPlayTTSDomainResp(struct GCFStruct *gcf, void *cdispatcher,
                                       const char *status) __asm__("FUN_0805b538");

int prompterPrepareTTSString4PrompterThread(struct PromptInst *inst,
                                            struct PromptTtsData *data) __asm__("FUN_0805b5a4");

int prompterPrepareTTSString4PrompterThread(struct PromptInst *inst, struct PromptTtsData *data)
{
    int ret = 0;
    int ok = 0;

    if (inst != 0 && inst->cdispatcher != 0) {
        if (inst->runningMutex == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterPrepareTTSString4PrompterThread: Invalid parameter pPromptInstHdl->pPromptRunningMutex");
        } else if (inst->f100 == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterPrepareTTSString4PrompterThread: Invalid parameter pPromptInstHdl->pDecoderMgr");
        } else if (inst->ttsDecoder == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterPrepareTTSString4PrompterThread: Invalid parameter pPromptInstHdl->pTTSDecoder");
        } else if (data == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterPrepareTTSString4PrompterThread: Invalid parameter pThreadData");
        } else if (data->elem == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterPrepareTTSString4PrompterThread: Invalid parameter pThreadData->pPPArrayElem");
        } else {
            if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterPrepareTTSString4PrompterThread:  StarRec_PAL_MutexWait() failed");
            }
            if (inst->shutdownRunning != 1 && inst->f252 != 1 && inst->aborted != 1) {
                inst->job = inst->ttsDecoder;
                if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterPrepareTTSString4PrompterThread:  StarRec_PAL_MutexSignal() failed");
                }
                if (data->elem->status != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterPrepareTTSString4PrompterThread: Invalid status of the returned handle");
                } else if (data->elem->data != 0 || data->elem->size != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterPrepareTTSString4PrompterThread:  There are data stored in the reserved element");
                } else {
                    if (StarRec_DecoderMgr_GetParam(inst->f100, inst->ttsDecoder, "PreProcData", (void *)data->data,
                                                    &data->elem->size) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterPrepareTTSString4PrompterThread: StarRec_DecoderMgr_GetParam() failed");
                        data->elem->size = 0;
                    } else if (data->elem->size == 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterPrepareTTSString4PrompterThread: Invalid length returned by "
                            "StarRec_DecoderMgr_GetParam()");
                    } else {
                        data->elem->data = internStarRec_PAL_calloc(data->elem->size, 1);
                        if (data->elem->data == 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterPrepareTTSString4PrompterThread: Can not allocate memory");
                        } else if (StarRec_DecoderMgr_GetParam(inst->f100, inst->ttsDecoder, "PreProcData",
                                                               data->elem->data, &data->elem->size) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterPrepareTTSString4PrompterThread: StarRec_DecoderMgr_GetParam() preproc "
                                "failed");
                            data->elem->size = 0;
                            internStarRec_PAL_free(data->elem->data);
                            data->elem->data = 0;
                        } else {
                            ok = 1;
                            ret = 1;
                        }
                    }
                }
            } else {
                if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterPrepareTTSString4PrompterThread:  StarRec_PAL_MutexSignal() failed");
                }
            }
            if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterPrepareTTSString4PrompterThread:  StarRec_PAL_MutexWait() failed");
            }
            inst->job = 0;
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterPrepareTTSString4PrompterThread:  StarRec_PAL_MutexSignal() failed");
            }
            if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterPrepareTTSString4PrompterThread: StarRec_PAL_MutexWait() failed");
            }
            if (ok == 1)
                data->elem->status = 2;
            else
                data->elem->status = 0;
            inst->running = 0;
            inst->f292 = 0;
            inst->runningDomain = 0;
            if (inst->waitRespGcf != 0) {
                if (prompterSendPlayTTSWaitDomainResp(inst->waitRespGcf, inst->cdispatcher, "PROMPTER_OK") != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterPrepareTTSString4PrompterThread: prompterSendPlayTTSWaitDomainResp() failed");
                    GCFStruct_FreeGCFStruct(inst->waitRespGcf);
                }
            }
            if (inst->aborted == 1) {
                if (inst->abortRespGcf != 0) {
                    if (prompterSendAbortPlayTTSDomainResp(inst->abortRespGcf, data->inst->cdispatcher,
                                                           "PROMPTER_OK") != 1) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterPrepareTTSString4PrompterThread: prompterSendAbortPlayTTSDomainResp() failed");
                        GCFStruct_FreeGCFStruct(inst->abortRespGcf);
                    }
                    inst->abortRespGcf = 0;
                }
                inst->aborted = 0;
            }
            inst->waitPending = 0;
            inst->waitRespGcf = 0;
            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterPrepareTTSString4PrompterThread: StarRec_PAL_MutexWait() failed");
            }
        }
    }
    return ret;
}
