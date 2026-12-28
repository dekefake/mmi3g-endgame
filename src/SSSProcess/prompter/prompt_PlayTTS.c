/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                const char **name) __asm__("FUN_080545d0");
int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *key, const char **value);
int prompterPlay_StartPrompterThread(struct PromptInst *inst, unsigned int id, const char *data, unsigned int len,
                                     struct GCFStruct *gcf) __asm__("FUN_08056e98");
int prompterSendPlayTTSResp(struct GCFStruct *gcf, void *cdispatcher, const char *status) __asm__("FUN_0805ba78");

int prompt_PlayTTS(void *arg, struct GCFStruct *gcf) __asm__("FUN_0805bae4");

int prompt_PlayTTS(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    const char *domain = 0;
    const char *text = 0;
    const char *status = 0;
    int ret = 0;

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_PlayTTS: Invalid parameter pGCFStrct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_PlayTTS: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompt_PlayTTS: Can't create response header");
            ret = 1;
        } else {
            if (prompterGetPrompterInstance(comp, "SDS", &inst, &domain) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompt_PlayTTS: prompterGetPrompterInstance() failed");
                status = "PROMPTER_ERROR";
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompt_PlayTTS: Invalid domain name");
                status = "PROMPTER_ERROR";
            } else {
                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher, "prompt_PlayTTS: StarRec_PAL_MutexWait() failed");
                }
                if (inst->running == 1) {
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompt_PlayTTS: StarRec_PAL_MutexSignal() failed");
                    }
                    status = "PROMPTER_RUNNING";
                } else {
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompt_PlayTTS: StarRec_PAL_MutexSignal() failed");
                    }
                    if (GCFStruct_GetString(gcf, "tts_string", &text) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher, "prompt_PlayTTS: Can not get TTS string");
                        status = "PROMPTER_ERROR";
                    } else if (StarRec_PAL_strlen(text) == 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher, "prompt_PlayTTS: Invalid parameter tts_string");
                        status = "PROMPTER_ERROR";
                    } else {
                        if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompt_PlayTTS: StarRec_PAL_MutexWait() failed");
                        }
                        if (inst->gcf != 0 || inst->runningDomain != 0 || inst->running == 1) {
                            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompt_PlayTTS: StarRec_PAL_MutexSignal() failed");
                            }
                            if (inst->gcf != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompt_PlayTTS: pPromptInstHdl->pRespGCFStruct is not NULL");
                                status = "PROMPTER_ERROR";
                            } else if (inst->runningDomain != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompt_PlayTTS: pPromptInstHdl->pRunningPromptDomainString is not NULL");
                                status = "PROMPTER_ERROR";
                            } else {
                                CDispatcher_SendError2Router(comp->cdispatcher, "prompt_PlayTTS: Prompt running yet");
                                status = "PROMPTER_RUNNING";
                            }
                        } else {
                            inst->running = 1;
                            inst->gcf = resp;
                            inst->runningDomain = domain;
                            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompt_PlayTTS: StarRec_PAL_MutexSignal() failed");
                            }
                            if (prompterPlay_StartPrompterThread(inst, 3, text, StarRec_PAL_strlen(text) + 1, 0) != 1) {
                                inst->gcf = 0;
                                inst->runningDomain = 0;
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "prompt_PlayTTS: prompterPlay_StartPrompterThread() failed");
                                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "prompt_PlayTTS: StarRec_PAL_MutexWait() failed");
                                }
                                inst->running = 0;
                                if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "prompt_PlayTTS: StarRec_PAL_MutexSignal() failed");
                                }
                                status = "PROMPTER_ERROR";
                            }
                        }
                    }
                }
            }
            if (status != 0) {
                if (prompterSendPlayTTSResp(resp, comp->cdispatcher, status) != 1) {
                    CDispatcher_SendError2Router(comp->cdispatcher, "prompt_PlayTTS: Unable to send response message");
                    GCFStruct_FreeGCFStruct(resp);
                    ret = 1;
                }
            }
            resp = 0;
        }
    }
    return ret;
}
