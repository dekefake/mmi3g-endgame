/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterSendPrompterMessage(struct PromptInst *inst, int id) __asm__("FUN_08053e3c");
int playerPauseAudioOut(struct PromptInst *inst, int pause) __asm__("FUN_08061e94");
int StarRec_DecoderMgr_Abort(void *mgr, void *job) __asm__("FUN_0809e920");
int prompterExtractOTDFileNamePath(struct PromptInst *inst, const char *value, dynstring_t **name,
                                   dynstring_t **path) __asm__("FUN_0805433c");
int prompterLoadOTD(struct PromptInst *inst, const unsigned char *fileName,
                    const char *filePath) __asm__("FUN_08057904");
int CDispatcher_GetSvcConfig(void *d, const char *svc, const char *key, struct GCFFv **fv);
int StarRec_LL_seek(void *l, void *item);
int StarRec_PAL_SemaWait(void *s);
extern void *prompter_calls;
int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                struct PromptDomain **elem) __asm__("FUN_080545d0");

static inline int prompterReset(struct PromptInst *inst)
{
    int ret = 1;
    int rc = 0;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 6;
    } else if (inst->shutdownMutex == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterReset: Invalid parameter pPromptInstHdl->pPromptShutdownMutex");
        ret = 6;
    } else if (inst->f100 == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompterReset: Invalid parameter pPromptInstHdl->pDecoderMgr");
        ret = 6;
    } else {
        if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, "prompterReset: StarRec_PAL_MutexWait() failed");
        }
        if (inst->shutdownRunning == 1) {
            inst->f252 = 0;
        } else {
            inst->f252 = 1;
            if (StarRec_PAL_MutexWait(inst->amxModeMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterReset: StarRec_PAL_MutexWait() pPromptAMXModeReSetMutex failed");
            }
            if (inst->setWaiting == 1) {
                if (StarRec_PAL_SemaSignal(inst->wait4ModeSwitch) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher, "prompterReset: StarRec_PAL_SemaSignal() failed");
                } else
                    inst->setWaiting = 0;
            } else if (inst->resetWaiting == 1) {
                if (StarRec_PAL_SemaSignal(inst->wait4ModeSwitch) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterReset: StarRec_PAL_SemaSignal() at reset failed");
                } else
                    inst->resetWaiting = 0;
            }
            inst->setPending = 0;
            inst->resetPending = 0;
            if (StarRec_PAL_MutexSignal(inst->amxModeMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterReset: StarRec_PAL_MutexSignal() pPromptAMXModeReSetMutex failed");
            }
            if (inst->paused == 1) {
                if (playerPauseAudioOut(inst, 0) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher, "prompterReset: playerPauseAudioOut() end failed");
                }
                inst->paused = 0;
            }
            ret = prompterSendPrompterMessage(inst, 8);
            if (ret != 1) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher, "prompterReset: prompterSendPrompterMessage() failed");
            }
            if (inst->aborted == 0 && inst->job != 0) {
                rc = StarRec_DecoderMgr_Abort(inst->f100, inst->job);
                if (rc != 0 && rc != 2) {
                    ret = 9;
                    CDispatcher_SendError2Router(inst->cdispatcher, "prompterReset: StarRec_DecoderMgr_Abort() failed");
                }
            }
        }
        inst->aborted = 0;
        if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, "prompterReset: StarRec_PAL_MutexSignal() failed");
        }
    }
    return ret;
}

static inline int prompterResetPrompting(struct PromptComp *comp)
{
    struct PromptInst *inst = 0;
    int ret = 1;
    int empty = 0;
    int rc;

    if (comp->instances == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "prompterResetPrompting: Invalid parameter pPromptCompHdl->pPromptInstLinkedListhdl !");
        ret = 6;
    } else if (StarRec_LL_isEmpty(comp->instances, &empty) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher, "prompterResetPrompting: StarRec_LL_isEmpty() failed");
        ret = 9;
    } else if (empty == 0) {
        if (StarRec_LL_getFirst(comp->instances, &inst) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterResetPrompting: StarRec_LL_getFirst() failed");
            ret = 9;
        } else {
            while (inst != 0) {
                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterResetPrompting: StarRec_PAL_MutexWait() failed");
                }
                if (inst->running == 1 && inst->f252 == 0 && inst->shutdownRunning == 0) {
                    if (inst->rsetSema == 0) {
                        if (StarRec_PAL_SemaInit(&inst->rsetSema, 0) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterResetPrompting: StarRec_PAL_SemaInit() failed");
                            ret = 9;
                        }
                    }
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterResetPrompting: StarRec_PAL_MutexWait() failed");
                    }
                    if (prompterReset(inst) != 1) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterResetPrompting: prompterReset() failed");
                        ret = 9;
                    } else if (inst->rsetSema != 0) {
                        if (StarRec_PAL_SemaWait(inst->rsetSema) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterResetPrompting: StarRec_PAL_SemaWait() failed");
                            ret = 9;
                        }
                    }
                    if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterResetPrompting: StarRec_PAL_MutexWait() failed");
                    }
                    if (inst->rsetSema != 0) {
                        if (StarRec_PAL_SemaDeInit(&inst->rsetSema) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterResetPrompting: StarRec_PAL_SemaDeInit() failed");
                            ret = 9;
                        }
                    }
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterResetPrompting: StarRec_PAL_MutexWait() failed");
                        ret = 9;
                    }
                } else {
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterResetPrompting: StarRec_PAL_MutexWait() failed");
                    }
                }
                inst = 0;
                rc = StarRec_LL_getNext(comp->instances, &inst);
                if (rc != 0 && rc != 3) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterResetPrompting: StarRec_LL_getNext() failed");
                    ret = 9;
                    inst = 0;
                }
            }
        }
    }
    return ret;
}

int prompterReceiveCtrlMsg(void *arg, struct GCFStruct *gcf) __asm__("FUN_08057d80");

int prompterReceiveCtrlMsg(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFFv *fv = 0;
    dynstring_t *name = 0;
    dynstring_t *path = 0;
    struct PromptDomain *elem = 0;
    int empty = 0;
    int found = 0;
    int load = 0;
    int ret = 0;

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (comp->params == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "prompterReceiveCtrlMsg: Invalid parameter pLocalPromptCompHdl->pPrompterCompParams");
            ret = 1;
        } else if (comp->params->svcName == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "prompterReceiveCtrlMsg: Invalid parameter pLocalPromptCompHdl->pPrompterCompParams->svcName");
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterReceiveCtrlMsg: Invalid parameter pGCFStrct");
            ret = 1;
        } else if (gcf->type != 5) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterReceiveCtrlMsg: Invalid GCF message type");
            ret = 1;
        } else {
            switch (gcf->f4) {
            case 12:
                if (prompterResetPrompting(comp) != 1) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterReceiveCtrlMsg: prompterResetPrompting() failed");
                    ret = 1;
                }
                break;
            case 8:
                if (prompterGetPrompterInstance(comp, "SDS", &inst, &elem) != 1) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterReceiveCtrlMsg: prompterGetPrompterInstance() failed");
                    ret = 1;
                } else if (inst == 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher, "prompterReceiveCtrlMsg: Invalid domain name");
                    ret = 1;
                } else {
                    if (StarRec_LL_isEmpty(comp->systemcalls, &empty) != 0) {
                        empty = 1;
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterReceiveCtrlMsg: StarRec_LL_isEmpty() failed");
                    }
                    if (empty != 1) {
                        if (StarRec_LL_seek(comp->systemcalls, prompter_calls) == 0)
                            found = 1;
                    }
                    found |= empty == 1;
                    if (found) {
                        if (CDispatcher_GetSvcConfig(comp->cdispatcher, comp->params->svcName, "otdfile", &fv) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterReceiveCtrlMsg: CDispatcher_GetSvcConfig() failed");
                            ret = 1;
                        } else if (fv == 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterReceiveCtrlMsg: No OTD file name entry in GCF CNTRL CNFG message defined");
                            ret = 1;
                        } else if (StarRec_PAL_strcmp(fv->value, "") != 0) {
                            if (prompterExtractOTDFileNamePath(inst, fv->value, &name, &path) != 1) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompterReceiveCtrlMsg: prompterExtractOTDFileNamePath() failed");
                                ret = 1;
                            } else {
                                if (name != 0 || path != 0) {
                                    if (path != 0) {
                                        if (inst->f160 == 0) {
                                            if (dynstring_init(&inst->f160) != 0) {
                                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                    "prompterReceiveCtrlMsg: dynstring_init() filepath failed");
                                                ret = 1;
                                            } else {
                                                if (dynstring_append(inst->f160, path->str) != 0) {
                                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                        "prompterReceiveCtrlMsg: dynstring_append() filenpath failed");
                                                    ret = 1;
                                                }
                                                load = 1;
                                            }
                                        } else if (StarRec_PAL_strcmp(path->str, inst->f160->str) != 0) {
                                            if (dynstring_reset(inst->f160) != 0) {
                                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                    "prompterReceiveCtrlMsg: dynstring_reset() filepath failed");
                                                ret = 1;
                                            } else {
                                                if (dynstring_append(inst->f160, path->str) != 0) {
                                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                                        "prompterReceiveCtrlMsg: dynstring_append() filepath failed");
                                                    ret = 1;
                                                }
                                                load = 1;
                                            }
                                        }
                                    }
                                    if (ret == 0) {
                                        if (name != 0) {
                                            if (inst->f160 != 0) {
                                                if (inst->f156 == 0) {
                                                    if (dynstring_init(&inst->f156) != 0) {
                                                        CDispatcher_SendError2Router(comp->cdispatcher,
                                                            "prompterReceiveCtrlMsg: dynstring_init() filename failed");
                                                        ret = 1;
                                                    } else {
                                                        if (dynstring_append(inst->f156, name->str) != 0) {
                                                            CDispatcher_SendError2Router(comp->cdispatcher,
                                                                "prompterReceiveCtrlMsg: dynstring_append() filename "
                                                                "failed");
                                                            ret = 1;
                                                        }
                                                        load = 1;
                                                    }
                                                } else if (StarRec_PAL_strcmp(name->str, inst->f156->str) != 0) {
                                                    if (dynstring_reset(inst->f156) != 0) {
                                                        CDispatcher_SendError2Router(comp->cdispatcher,
                                                            "prompterReceiveCtrlMsg: dynstring_reset() filename "
                                                            "failed");
                                                        ret = 1;
                                                    } else {
                                                        if (dynstring_append(inst->f156, name->str) != 0) {
                                                            CDispatcher_SendError2Router(comp->cdispatcher,
                                                                "prompterReceiveCtrlMsg: dynstring_append() filename "
                                                                "failed");
                                                            ret = 1;
                                                        }
                                                        load = 1;
                                                    }
                                                }
                                            } else {
                                                CDispatcher_SendError2Router(comp->cdispatcher,
                                                    "prompterReceiveCtrlMsg: No OTD filepath configured");
                                                ret = 1;
                                            }
                                        } else if (inst->f156 != 0) {
                                            dynstring_deInit(&inst->f156);
                                        }
                                    }
                                }
                                if (ret == 0 && load) {
                                    if (inst->f156 != 0 && inst->f160 != 0) {
                                        if (prompterLoadOTD(inst, (const unsigned char *)inst->f156->str,
                                                            inst->f160->str) != 1) {
                                            CDispatcher_SendError2Router(comp->cdispatcher,
                                                "prompterReceiveCtrlMsg: Could not load OTD file");
                                        }
                                    }
                                }
                            }
                        }
                        if (name != 0)
                            dynstring_deInit(&name);
                        if (path != 0)
                            dynstring_deInit(&path);
                        if (ret != 0) {
                            if (inst->f156 != 0)
                                dynstring_deInit(&inst->f156);
                            if (inst->f160 != 0)
                                dynstring_deInit(&inst->f160);
                        }
                    }
                }
                break;
            default:
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterReceiveCtrlMsg: Neither RSET nor CNFG GCF control message");
                ret = 1;
                break;
            }
        }
    }
    return ret;
}
