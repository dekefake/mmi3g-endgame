/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                const char **name) __asm__("FUN_080545d0");
int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *key, const char **value);
int playerPauseAudioOut(struct PromptInst *inst, int pause) __asm__("FUN_08061e94");
int prompterSetErrorAndSendResp(void *cdispatcher, struct GCFStruct *gcf, const char *name,
                                const char *value) __asm__("FUN_0805b004");

static inline int prompterSendPauseDomainResp(void *cdispatcher, struct GCFStruct *gcf, const char *status)
{
    int ret = 1;

    if (cdispatcher == 0) {
        ret = 6;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PauseDomain: prompterSendPauseDomainResp(), invalid parameter pRespGCFStruct !");
        ret = 6;
    } else if (status == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PauseDomain: prompterSendPauseDomainResp(), invalid parameter pErrorValue !");
        ret = 6;
    } else if (prompterSetErrorAndSendResp(cdispatcher, gcf, "pausedomain_error", status) != 1) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PauseDomain: prompterSendPauseDomainResp(), can't create and send response message");
        ret = 9;
    }
    return ret;
}

int prompterPauseDomain(void *arg, struct GCFStruct *gcf) __asm__("FUN_0805c448");

int prompterPauseDomain(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    const char *name = 0;
    const char *domain = 0;
    const char *mode = 0;
    int pause = 0;
    int error = 0;
    int ret = 0;
    const char *status = "PROMPTER_ERROR";

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPauseDomain: Invalid parameter pGCFStruct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPauseDomain: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPauseDomain: Can't create response header");
            ret = 1;
        } else {
            if (GCFStruct_GetString(gcf, "domain", &domain) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPauseDomain: GCFStruct_GetString() domain failed");
            } else if (StarRec_PAL_strlen(domain) == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterPauseDomain: Invalid parameter domain");
            } else if (GCFStruct_GetIdentifier(gcf, "pause_mode", &mode) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPauseDomain: Can not get pause mode name string");
            } else if (prompterGetPrompterInstance(comp, domain, &inst, &name) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPauseDomain: prompterGetPrompterInstance() failed");
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterPauseDomain: Invalid domain name");
            } else {
                if (StarRec_PAL_strcmp(mode, "PAUSE_START") == 0) {
                    pause = 1;
                } else if (StarRec_PAL_strcmp(mode, "PAUSE_END") != 0) {
                    error = 1;
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterPauseDomain: Invalid pause mode name string");
                }
                if (error != 1) {
                    if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPauseDomain: StarRec_PAL_MutexWait() failed");
                    }
                    if (inst->running == 0) {
                        if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPauseDomain: StarRec_PAL_MutexSignal() failed");
                        }
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPauseDomain: Can not start or end pause, because no prompt running");
                    } else if (inst->runningDomain == 0) {
                        if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPauseDomain: StarRec_PAL_MutexSignal() failed");
                        }
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPause: Can not start or end pause, because no domain name set");
                    } else if (StarRec_PAL_strcmp(inst->runningDomain, domain) != 0) {
                        if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPauseDomain: StarRec_PAL_MutexSignal() failed");
                        }
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPauseDomain: Can not start or end pause, because no prompt running for passed "
                            "domain");
                    } else if (inst->f292 == 1) {
                        if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPauseDomain: StarRec_PAL_MutexSignal() failed");
                        }
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPauseDomain: Can not start or end pause, because prepare is running for passed "
                            "domain");
                    } else if (inst->paused == 0) {
                        if (pause == 0) {
                            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPauseDomain: StarRec_PAL_MutexSignal() failed");
                            }
                            CDispatcher_SendInfo2Router(comp->cdispatcher,
                                "prompterPauseDomain: Can not end pause, because there is no pause running");
                            status = "PROMPTER_OK";
                        } else if (inst->aborted == 0 && inst->f252 == 0 && inst->shutdownRunning == 0) {
                            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPauseDomain: StarRec_PAL_MutexSignal() failed");
                            }
                            if (playerPauseAudioOut(inst, pause) != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPauseDomain: playerPauseAudioOut() start failed");
                            } else {
                                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "prompterPauseDomain: StarRec_PAL_MutexWait() failed");
                                }
                                inst->paused = 1;
                                if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "prompterPauseDomain: StarRec_PAL_MutexSignal() failed");
                                }
                                status = "PROMPTER_OK";
                            }
                        } else {
                            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPauseDomain: StarRec_PAL_MutexSignal() failed");
                            }
                            CDispatcher_SendInfo2Router(comp->cdispatcher,
                                "prompterPauseDomain: Can not start pause, because an abort, a reset or a shutdown is "
                                "pending");
                            status = "PROMPTER_OK";
                        }
                    } else {
                        if (pause == 1) {
                            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPauseDomain: StarRec_PAL_MutexSignal() failed");
                            }
                            CDispatcher_SendInfo2Router(comp->cdispatcher,
                                "prompterPauseDomain: Can not start pause, because there is a pause running");
                            status = "PROMPTER_RUNNING";
                        } else if (inst->aborted == 0 && inst->f252 == 0 && inst->shutdownRunning == 0) {
                            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPauseDomain: StarRec_PAL_MutexSignal() failed");
                            }
                            if (playerPauseAudioOut(inst, pause) != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPauseDomain: playerPauseAudioOut() failed");
                            } else {
                                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "prompterPauseDomain: StarRec_PAL_MutexWait() failed");
                                }
                                inst->paused = 0;
                                if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "prompterPauseDomain: StarRec_PAL_MutexSignal() failed");
                                }
                                status = "PROMPTER_OK";
                            }
                        } else {
                            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterPauseDomain: StarRec_PAL_MutexSignal() failed");
                            }
                            CDispatcher_SendInfo2Router(comp->cdispatcher,
                                "prompterPauseDomain: Can not stop pause, because an abort, a reset or a shutdown is "
                                "pending");
                            status = "PROMPTER_OK";
                            inst->paused = 0;
                        }
                    }
                }
            }
            if (prompterSendPauseDomainResp(comp->cdispatcher, resp, status) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterPauseDomain: Unable to send response message");
                GCFStruct_FreeGCFStruct(resp);
                ret = 1;
            }
            resp = 0;
        }
    }
    return ret;
}
