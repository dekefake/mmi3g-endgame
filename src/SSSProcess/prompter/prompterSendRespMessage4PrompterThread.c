/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int StarRec_PAL_SemaWait(void *s);
int prompterSetResetAMXMode(struct PromptInst *inst, int option) __asm__("FUN_08054a6c");
int prompterSendPlayTTSResp(struct GCFStruct *gcf, void *cdispatcher, const char *status) __asm__("FUN_0805ba78");
int prompterSendPlayTTSFileResp(struct GCFStruct *gcf, void *cdispatcher, const char *status) __asm__("FUN_0805bd94");
int prompterSendPlayVoiceMemoResp(struct GCFStruct *gcf, void *cdispatcher, const char *status) __asm__("FUN_0805c140");
int prompterSendPromptResp(struct GCFStruct *gcf, void *cdispatcher, const char *status, int selected,
                           const char *text) __asm__("FUN_0805e858");
int prompterSendPlayTTSWaitDomainResp(struct GCFStruct *gcf, void *cdispatcher,
                                      const char *status) __asm__("FUN_0805b098");
int prompterSendAbortPlayTTSDomainResp(struct GCFStruct *gcf, void *cdispatcher,
                                       const char *status) __asm__("FUN_0805b538");

struct PromptThreadData {
    int id;
    struct PromptInst *inst;
};

int prompterSendRespMessage4PrompterThread(struct PromptInst *inst, struct PromptThreadData *data,
                                           const char *status) __asm__("FUN_0805e91c");

int prompterSendRespMessage4PrompterThread(struct PromptInst *inst, struct PromptThreadData *data, const char *status)
{
    int ret = 0;
    int res = 1;

    if (inst != 0 && inst->cdispatcher != 0) {
        if (inst->runningMutex == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterSendRespMessage4PrompterThread: Invalid parameter pPromptInstHdl->pPromptRunningMutex");
        } else if (data == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterSendRespMessage4PrompterThread: Invalid parameter pThreadData");
        } else if (status == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterSendRespMessage4PrompterThread: Invalid parameter pErrorValue");
        } else {
            if (inst->setFailed == 0) {
                if (prompterSetResetAMXMode(inst, 0) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterSendRespMessage4PrompterThread: prompterSetResetAMXMode() failed");
                } else {
                    if (StarRec_PAL_MutexWait(inst->amxModeMutex) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSendRespMessage4PrompterThread: StarRec_PAL_MutexWait() failed");
                    }
                    inst->resetWaiting = 1;
                    if (StarRec_PAL_MutexSignal(inst->amxModeMutex) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSendRespMessage4PrompterThread: StarRec_PAL_MutexSignal() failed");
                    }
                    if (StarRec_PAL_SemaWait(inst->wait4ModeSwitch) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSendRespMessage4PrompterThread: StarRec_PAL_SemaWait() failed");
                    }
                    if (StarRec_PAL_MutexWait(inst->amxModeMutex) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSendRespMessage4PrompterThread: StarRec_PAL_MutexWait() after wait failed");
                    }
                    inst->resetWaiting = 0;
                    if (inst->resetFailed == 1) {
                        inst->resetFailed = 0;
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSendRespMessage4PrompterThread: Reset AMX mode failed");
                    }
                    if (StarRec_PAL_MutexSignal(inst->amxModeMutex) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSendRespMessage4PrompterThread: StarRec_PAL_MutexSignal() after wait failed");
                    }
                }
            } else {
                inst->setFailed = 0;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterSendRespMessage4PrompterThread: Set AMX mode failed");
            }
            if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterSendRespMessage4PrompterThread: StarRec_PAL_MutexWait() failed");
            }
            if (data->inst->gcf == 0) {
                res = 1;
            } else {
                if (StarRec_PAL_strcmp("prompt_PlayTTS", data->inst->gcf->src[0]) == 0) {
                    res = prompterSendPlayTTSResp(data->inst->gcf, data->inst->cdispatcher, status);
                    if (res != 1) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSendRespMessage4PrompterThread: prompterSendPlayTTSResp() failed");
                    }
                } else if (StarRec_PAL_strcmp("prompt_PlayTTSFile", data->inst->gcf->src[0]) == 0) {
                    res = prompterSendPlayTTSFileResp(data->inst->gcf, data->inst->cdispatcher, status);
                    if (res != 1) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSendRespMessage4PrompterThread: prompterSendPlayTTSFileResp() failed");
                    }
                } else if (StarRec_PAL_strcmp("prompt_PlayVoiceMemo", data->inst->gcf->src[0]) == 0) {
                    res = prompterSendPlayVoiceMemoResp(data->inst->gcf, data->inst->cdispatcher, status);
                    if (res != 1) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSendRespMessage4PrompterThread: prompterSendPlayVoiceMemoResp() failed");
                    }
                } else if (StarRec_PAL_strcmp("prompt", data->inst->gcf->src[0]) == 0) {
                    res = prompterSendPromptResp(data->inst->gcf, data->inst->cdispatcher, status, 0, "''");
                    if (res != 1) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSendRespMessage4PrompterThread: prompterSendPromptResp() failed");
                    }
                } else {
                    res = 9;
                    if (StarRec_PAL_strcmp("prompt_Domain", data->inst->gcf->src[0]) == 0) {
                    res = prompterSendPromptResp(data->inst->gcf, data->inst->cdispatcher, status, 0, "''");
                    if (res != 1) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSendRespMessage4PrompterThread: prompterSendPromptResp() prompt_Domain failed");
                    }
                    }
                }
            }
            if (res != 1) {
                GCFStruct_FreeGCFStruct(data->inst->gcf);
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterSendRespMessage4PrompterThread: Unable to send response message");
            } else {
                ret = 1;
            }
            if (inst->waitPending == 1) {
                if (data->inst->waitRespGcf != 0) {
                    if (prompterSendPlayTTSWaitDomainResp(data->inst->waitRespGcf, data->inst->cdispatcher,
                                                          status) != 1) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSendRespMessage4PrompterThread: prompterSendPlayTTSWaitDomainResp() failed");
                        GCFStruct_FreeGCFStruct(data->inst->waitRespGcf);
                    }
                    data->inst->waitRespGcf = 0;
                }
                inst->waitPending = 0;
            }
            if (inst->aborted == 1) {
                if (data->inst->abortRespGcf != 0) {
                    if (prompterSendAbortPlayTTSDomainResp(data->inst->abortRespGcf, data->inst->cdispatcher,
                                                           "PROMPTER_OK") != 1) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterSendRespMessage4PrompterThread: prompterSendAbortPlayTTSDomainResp() failed");
                        GCFStruct_FreeGCFStruct(data->inst->abortRespGcf);
                    }
                    data->inst->abortRespGcf = 0;
                }
                inst->aborted = 0;
            }
            inst->running = 0;
            inst->domainPromptRunning = 0;
            inst->f256 = 0;
            data->inst->gcf = (void *)(inst->runningDomain = 0);
            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterSendRespMessage4PrompterThread: StarRec_PAL_MutexSignal() failed");
            }
        }
    }
    return ret;
}
