/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                const char **name) __asm__("FUN_080545d0");
int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *key, const char **value);
int GCFStruct_GetInteger(struct GCFStruct *gcf, const char *key, int **value);
int prompterSetErrorAndSendResp(void *cdispatcher, struct GCFStruct *gcf, const char *name,
                                const char *value) __asm__("FUN_0805b004");
int prompterPlay_StartPrompterThread(struct PromptInst *inst, unsigned int id, const void *data, unsigned int len,
                                     struct GCFStruct *gcf) __asm__("FUN_08056e98");
int StarRec_DecoderMgr_SetParam(void *mgr, void *decoder, const char *name, const char *value) __asm__("FUN_0809e9a0");

static inline int prompterSendPlayTTSFileDomainResp(void *cdispatcher, struct GCFStruct *gcf, const char *status)
{
    int ret = 1;

    if (cdispatcher == 0) {
        ret = 6;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PlayTTSFileDomain: prompterSendPlayTTSFileDomainResp(), invalid parameter pRespGCFStruct !");
        ret = 6;
    } else if (status == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PlayTTSFileDomain: prompterSendPlayTTSFileDomainResp(), invalid parameter pErrorValue !");
        ret = 6;
    } else if (prompterSetErrorAndSendResp(cdispatcher, gcf, "playttsfiledomain_error", status) != 1) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PlayTTSFileDomain: prompterSendPlayTTSFileDomainResp(), can't create and send response message");
        ret = 9;
    }
    return ret;
}

int prompterPlayTTSFileDomain(void *arg, struct GCFStruct *gcf) __asm__("FUN_0805d490");

int prompterPlayTTSFileDomain(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    const char *status = "PROMPTER_ERROR";
    const char *name = 0;
    const char *domain = 0;
    const char *file = 0;
    const char *type = 0;
    int ret = 0;

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSFileDomain: Invalid parameter pGCFStruct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSFileDomain: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSFileDomain: Invalid message type");
            ret = 1;
        } else {
            if (GCFStruct_GetString(gcf, "domain", &domain) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSFileDomain: GCFStruct_GetString() domain failed");
            } else if (StarRec_PAL_strlen(domain) == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSFileDomain: Invalid parameter domain");
            } else if (GCFStruct_GetString(gcf, "tts_file", &file) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSFileDomain: GCFStruct_GetString() tts_file failed");
            } else if (StarRec_PAL_strlen(file) == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSFileDomain: Invalid parameter tts_file");
            } else if (GCFStruct_GetIdentifier(gcf, "tts_type", &type) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSFileDomain: GCFStruct_GetString() tts_type failed");
            } else if (prompterGetPrompterInstance(comp, domain, &inst, &name) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSFileDomain: prompterGetPrompterInstance() failed");
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSFileDomain: Invalid prompt instance");
            } else {
                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterPlayTTSFileDomain: StarRec_PAL_MutexWait() failed");
                }
                if (inst->running == 1) {
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSFileDomain: StarRec_PAL_MutexSignal() failed");
                    }
                    status = "PROMPTER_RUNNING";
                } else {
                    inst->running = 1;
                    inst->runningDomain = name;
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSFileDomain: StarRec_PAL_MutexSignal() failed");
                    } else if (StarRec_DecoderMgr_SetParam(inst->f100, inst->ttsDecoder, "Mode", type) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSFileDomain: StarRec_DecoderMgr_SetParam() failed.");
                        if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPlayTTSFileDomain: StarRec_PAL_MutexWait() failed");
                        }
                        inst->running = 0;
                        inst->runningDomain = 0;
                        if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPlayTTSFileDomain: StarRec_PAL_MutexSignal() failed");
                        }
                    } else if (prompterPlay_StartPrompterThread(inst, 3, file, StarRec_PAL_strlen(file) + 1, 0) != 1) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSFileDomain: prompterPlay_StartPrompterThread() failed.");
                        if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPlayTTSFileDomain: StarRec_PAL_MutexWait() failed");
                        }
                        inst->running = 0;
                        inst->runningDomain = 0;
                        if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPlayTTSFileDomain: StarRec_PAL_MutexSignal() failed");
                        }
                    } else {
                        status = "PROMPTER_OK";
                    }
                }
            }
            if (prompterSendPlayTTSFileDomainResp(comp->cdispatcher, resp, status) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSFileDomain: Unable to send response message");
                GCFStruct_FreeGCFStruct(resp);
                ret = 1;
            }
        }
    }
    return ret;
}
