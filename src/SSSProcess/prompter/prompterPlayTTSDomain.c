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

static inline int prompterSendPlayTTSDomainResp(void *cdispatcher, struct GCFStruct *gcf, const char *status)
{
    int ret = 1;

    if (cdispatcher == 0) {
        ret = 6;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PlayTTSDomain: prompterSendPlayTTSDomainResp(), invalid parameter pRespGCFStruct !");
        ret = 6;
    } else if (status == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PlayTTSDomain: prompterSendPlayTTSDomainResp(), invalid parameter pErrorValue !");
        ret = 6;
    } else if (prompterSetErrorAndSendResp(cdispatcher, gcf, "playttsdomain_error", status) != 1) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PlayTTSDomain: prompterSendPlayTTSDomainResp(), can't create and send response message");
        ret = 9;
    }
    return ret;
}

int prompterPlayTTSDomain(void *arg, struct GCFStruct *gcf) __asm__("FUN_0805d7a0");

int prompterPlayTTSDomain(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    const char *status = "PROMPTER_ERROR";
    const char *name = 0;
    const char *domain = 0;
    const char *text = 0;
    dynstring_t *ds = 0;
    int ret = 0;

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSDomain: Invalid parameter pGCFStrct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSDomain: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSDomain: Can't create response header");
            ret = 1;
        } else {
            if (GCFStruct_GetString(gcf, "domain", &domain) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomain: GCFStruct_GetString() domain failed");
            } else if (StarRec_PAL_strlen(domain) == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSDomain: Invalid parameter domain");
            } else if (GCFStruct_GetString(gcf, "tts_string", &text) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomain: GCFStruct_GetString() tts_string failed");
            } else if (StarRec_PAL_strlen(text) == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSDomain: Invalid parameter tts_string");
            } else if (prompterGetPrompterInstance(comp, domain, &inst, &name) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomain: prompterGetPrompterInstance() failed");
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSDomain: Invalid prompt instance");
            } else if (dynstring_init(&ds) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSDomain: dynstring_init() failed");
            } else if (dynstring_append(ds, "<preproccontext name=\"%s\">%s</preproccontext>", domain, text) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSDomain: dynstring_append() failed");
            } else {
                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterPlayTTSDomain: StarRec_PAL_MutexWait() failed");
                }
                if (inst->running == 1) {
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSDomain: StarRec_PAL_MutexSignal() failed");
                    }
                    status = "PROMPTER_RUNNING";
                } else {
                    inst->running = 1;
                    inst->runningDomain = name;
                    if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSDomain: StarRec_PAL_MutexSignal() failed");
                    }
                    if (prompterPlay_StartPrompterThread(inst, 3, ds->str, ds->len + 1, 0) != 1) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSDomain: prompterPlay_StartPrompterThread() failed");
                        if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPlayTTSDomain: StarRec_PAL_MutexWait() failed");
                        }
                        inst->running = 0;
                        inst->runningDomain = 0;
                        if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                            CDispatcher_SendError2Router(comp->cdispatcher,
                                "prompterPlayTTSDomain: StarRec_PAL_MutexSignal() failed");
                        }
                    } else {
                        status = "PROMPTER_OK";
                    }
                }
            }
            if (ds != 0) {
                if (dynstring_deInit(&ds) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSDomain: dynstring_deInit() failed");
                }
            }
            if (prompterSendPlayTTSDomainResp(comp->cdispatcher, resp, status) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomain: Unable to send response message");
                GCFStruct_FreeGCFStruct(resp);
                ret = 1;
            }
        }
    }
    return ret;
}
