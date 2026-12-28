/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterSendPrompterMessage(struct PromptInst *inst, int id) __asm__("FUN_08053e3c");
int playerPauseAudioOut(struct PromptInst *inst, int pause) __asm__("FUN_08061e94");
int StarRec_DecoderMgr_Abort(void *mgr, void *job) __asm__("FUN_0809e920");
int AmxSvcComp_RemoveInputChannel(void *amx, struct PromptChannel *channel) __asm__("FUN_0806fa08");
void prompterFreeStringTable(const char ***table) __asm__("FUN_080e611c");
void prompterFreeTextTable(struct PromptText **table) __asm__("FUN_080e6164");
void prompterFreeData(void **data) __asm__("FUN_080e61b0");

static inline int prompterShutdown(struct PromptInst *inst)
{
    int ret = 1;
    int rc;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 6;
    } else if (inst->shutdownMutex == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterShutdown: Invalid parameter pPromptInstHdl->pPromptShutdownMutex");
        ret = 6;
    } else if (inst->f100 == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterShutdown: Invalid parameter pPromptInstHdl->pDecoderMgr");
        ret = 6;
    } else {
        if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, "prompterShutdown: StarRec_PAL_MutexWait() failed");
        }
        if (inst->shutdownRunning == 1) {
            CDispatcher_SendError2Router(inst->cdispatcher, "prompterShutdown: SHUTDOWN is running yet");
        } else {
            if (inst->paused == 1) {
                if (playerPauseAudioOut(inst, 0) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterShutdown: playerPauseAudioOut() end failed");
                }
                inst->paused = 0;
            }
            inst->shutdownRunning = 1;
            ret = prompterSendPrompterMessage(inst, 9);
            if (ret != 1) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterShutdown: prompterSendPrompterMessage() failed");
            }
            if (StarRec_PAL_SemaSignal(inst->wait4ModeSwitch) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, "prompterShutdown: StarRec_PAL_SemaSignal() failed");
            }
            if (inst->f252 == 0 && inst->aborted == 0 && inst->job != 0) {
                rc = StarRec_DecoderMgr_Abort(inst->f100, inst->job);
                if (rc != 0 && rc != 2) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterShutdown: StarRec_DecoderMgr_Abort() failed");
                    ret = 9;
                }
            }
        }
        inst->aborted = 0;
        inst->f252 = 0;
        if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, "prompterShutdown: StarRec_PAL_MutexSignal() failed");
        }
    }
    return ret;
}

int prompterDeInitPromptInst(struct PromptInst **pinst) __asm__("FUN_08056500");

int prompterDeInitPromptInst(struct PromptInst **pinst)
{
    struct PromptInst *inst = 0;
    struct PromptMarker *marker = 0;
    struct PromptDomain *domain = 0;
    int empty = 0;
    int ret = 1;
    int st = 0;
    unsigned int count;
    void *result;
    unsigned int i;
    unsigned int j;
    int rc;

    if (pinst == 0) {
        ret = 6;
    } else if (*pinst == 0) {
        ret = 6;
    } else {
        inst = *pinst;
        if (inst->cdispatcher == 0) {
            ret = 6;
        } else {
        if (prompterShutdown(inst) != 1) {
            ret = 9;
            CDispatcher_SendError2Router(inst->cdispatcher, "prompterDeInitPromptInst: prompterShutdown() failed.");
        }
        if (inst->thread != 0) {
            if (StarRec_PAL_ThreadWait(inst->thread, &result) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: StarRec_PAL_ThreadWait() failed.");
            }
            if (StarRec_PAL_ThreadDeInit(&inst->thread) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: StarRec_PAL_ThreadDeInit() failed.");
            }
        }
        if (inst->otdLoaded == 1) {
            if (inst->f168 != 0)
                prompterFreeData(&inst->f168);
            if (inst->f172 != 0)
                prompterFreeData(&inst->f172);
            if (inst->prompts != 0)
                prompterFreeStringTable(&inst->prompts);
            if (inst->prompts144 != 0)
                prompterFreeStringTable(&inst->prompts144);
            if (inst->prompts148 != 0)
                prompterFreeStringTable(&inst->prompts148);
            if (inst->prompts152 != 0)
                prompterFreeStringTable(&inst->prompts152);
            if (inst->texts128 != 0)
                prompterFreeTextTable(&inst->texts128);
            if (inst->texts132 != 0)
                prompterFreeTextTable(&inst->texts132);
            if (inst->texts != 0)
                prompterFreeTextTable(&inst->texts);
        }
        inst->otdLoaded = 0;
        if (inst->f156 != 0)
            dynstring_deInit(&inst->f156);
        if (inst->f160 != 0)
            dynstring_deInit(&inst->f160);
        if (inst->subdir != 0)
            dynstring_deInit(&inst->subdir);
        if (inst->domains != 0) {
            count = 0;
            if (StarRec_DynArray_GetSize(inst->domains, &count) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: StarRec_DynArray_GetSize() failed.");
            } else {
                for (i = 0; i < count; i++) {
                    if (StarRec_DynArray_Get(inst->domains, i, &domain) != 0) {
                        ret = 9;
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterDeInitPromptInst: StarRec_DynArray_Get() failed.");
                    } else if (domain != 0) {
                        if (domain->name != 0) {
                            internStarRec_PAL_free(domain->name);
                            domain->name = 0;
                        }
                        if (domain->mode != 0) {
                            internStarRec_PAL_free(domain->mode);
                            domain->mode = 0;
                        }
                        if (domain->handles != 0) {
                            for (j = 0; j < domain->count; j++) {
                                if (domain->handles[j].f4 != 0) {
                                    internStarRec_PAL_free(domain->handles[j].f4);
                                    domain->handles[j].f4 = 0;
                                }
                            }
                            internStarRec_PAL_free(domain->handles);
                            domain->handles = 0;
                        }
                        internStarRec_PAL_free(domain);
                        domain = 0;
                    }
                }
            }
            if (StarRec_DynArray_DeInit(&inst->domains) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: StarRec_DynArray_DeInit() failed.");
            }
        }
        if (inst->queue != 0) {
            if (MsgQueue_DeInit(&inst->queue) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher, "prompterDeInitPromptInst: MsgQueue_DeInit() failed.");
            }
            inst->queue = 0;
        }
        if (inst->f92 != 0) {
            if (GCFStruct_FreeGCFStruct(inst->f92) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: GCFStruct_FreeGCFStruct() failed.");
            }
            inst->f92 = 0;
        }
        if (inst->markers != 0) {
            if (StarRec_LL_isEmpty(inst->markers, &empty) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: StarRec_LL_isEmpty() failed.");
            }
            if (empty == 0) {
                if (StarRec_LL_getFirst(inst->markers, &marker) != 0) {
                    ret = 9;
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterDeInitPromptInst: StarRec_LL_getFirst() failed.");
                } else {
                    while (marker != 0) {
                        if (marker->gcf != 0) {
                            GCFStruct_FreeGCFStruct(marker->gcf);
                            marker->gcf = 0;
                        }
                        internStarRec_PAL_free(marker);
                        marker = 0;
                        rc = StarRec_LL_getNext(inst->markers, &marker);
                        if (rc != 0 && rc != 3) {
                            ret = 9;
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterDeInitPromptInst: StarRec_LL_getNext() failed.");
                            marker = 0;
                        }
                    }
                }
            }
            if (inst->markers != 0) {
                st = StarRec_LL_deInit(&inst->markers);
                if (st != 0) {
                    ret = 9;
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterDeInitPromptInst: StarRec_LL_deInit() failed.");
                }
            }
        }
        if (inst->markerDelayMutex != 0) {
            if (StarRec_PAL_MutexDeInit(&inst->markerDelayMutex) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: StarRec_PAL_MutexDeInit() pMarkerDelayLL_Mutex failed.");
            }
        }
        if (inst->runningMutex != 0) {
            if (StarRec_PAL_MutexDeInit(&inst->runningMutex) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: StarRec_PAL_MutexDeInit() pPromptRunningMutex failed.");
            }
        }
        if (inst->userlevelMutex != 0) {
            if (StarRec_PAL_MutexDeInit(&inst->userlevelMutex) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: StarRec_PAL_MutexDeInit() pUserlevelMutex failed.");
            }
        }
        if (inst->shutdownMutex != 0) {
            if (StarRec_PAL_MutexDeInit(&inst->shutdownMutex) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: StarRec_PAL_MutexDeInit() pPromptShutdownMutex failed.");
            }
        }
        if (inst->amxModeMutex != 0) {
            if (StarRec_PAL_MutexDeInit(&inst->amxModeMutex) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: StarRec_PAL_MutexDeInit() pPromptAMXModeReSetMutex failed.");
            }
        }
        if (inst->aoWindowSema != 0) {
            if (StarRec_PAL_SemaDeInit(&inst->aoWindowSema) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: StarRec_PAL_SemaDeInit() pAoWindowSema failed.");
            }
        }
        if (inst->rsetSema != 0) {
            if (StarRec_PAL_SemaDeInit(&inst->rsetSema) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: StarRec_PAL_SemaDeInit() pPromptRSETSema failed.");
            }
        }
        if (inst->fragmentSema != 0) {
            if (StarRec_PAL_SemaDeInit(&inst->fragmentSema) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: StarRec_PAL_SemaDeInit() pPromptFragmentSema failed.");
            }
        }
        if (inst->wait4ModeSwitch != 0) {
            if (StarRec_PAL_SemaDeInit(&inst->wait4ModeSwitch) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: StarRec_PAL_SemaDeInit() pPromptWait4ModeSwitch failed.");
            }
        }
        if (inst->gcf != 0) {
            if (GCFStruct_FreeGCFStruct(inst->gcf) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: GCFStruct_FreeGCFStruct() failed.");
            }
            inst->gcf = 0;
        }
        if (inst->waitRespGcf != 0) {
            if (GCFStruct_FreeGCFStruct(inst->waitRespGcf) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: GCFStruct_FreeGCFStruct() pWaitRespGCFStruct failed.");
            }
            inst->waitRespGcf = 0;
        }
        if (inst->abortRespGcf != 0) {
            if (GCFStruct_FreeGCFStruct(inst->abortRespGcf) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: GCFStruct_FreeGCFStruct() pAbortRespGCFStruct failed.");
            }
            inst->abortRespGcf = 0;
        }
        inst->shutdownRunning = 0;
        if (inst->channel != 0 && inst->f72 != 0) {
            if (inst->modeSwitchCbSet == 1) {
                if (inst->channel->setModeSwitchCb(inst->channel, 0, 0, 0, 1) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterDeInitPromptInst:  fpSetModeSwitchCb() failed.");
                }
            }
            if (AmxSvcComp_RemoveInputChannel(inst->f72, inst->channel) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterDeInitPromptInst: AmxSvcComp_RemoveInputChannel() failed.");
            }
        }
        if (inst->name != 0) {
            internStarRec_PAL_free((void *)inst->name);
            inst->name = 0;
        }
        }
        internStarRec_PAL_free(*pinst);
        *pinst = 0;
    }
    return ret;
}
