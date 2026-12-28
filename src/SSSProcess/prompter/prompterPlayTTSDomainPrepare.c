/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                const char **name) __asm__("FUN_080545d0");
int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *key, const char **value);
int GCFStruct_AppendIntFV(struct GCFStruct *gcf, const char *key, int value);
int prompterSetErrorAndSendResp(void *cdispatcher, struct GCFStruct *gcf, const char *name,
                                const char *value) __asm__("FUN_0805b004");
struct PromptDomain *prompterGetPreProcDataDomainArrayElem(struct PromptInst *inst,
                                                           const char *domain) __asm__("FUN_080547d4");
int prompterPlay_StartPrompterThread(struct PromptInst *inst, unsigned int id, const char *data, unsigned int len,
                                     struct PromptHandle *handle) __asm__("FUN_08056e98");

static inline int prompterSendPlayTTSDomainPrepareResp(struct GCFStruct *gcf, void *cdispatcher, int handle,
                                                       const char *status)
{
    int ret = 1;

    if (cdispatcher == 0) {
        ret = 6;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PlayTTSDomainPrepare: prompterSendPlayTTSDomainPrepareResp(), invalid parameter pRespGCFStruct !");
        ret = 6;
    } else if (status == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PlayTTSDomainPrepare: prompterSendPlayTTSDomainPrepareResp(), invalid parameter pErrorValue !");
        ret = 6;
    } else if (GCFStruct_AppendIntFV(gcf, "handle", handle) != 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PlayTTSDomainPrepare: prompterSendPlayTTSDomainPrepareResp(), can't create response message handle "
            "parameter");
        ret = 9;
    } else if (prompterSetErrorAndSendResp(cdispatcher, gcf, "playttsdomainprepare_error", status) != 1) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_PlayTTSDomainPrepare: prompterSendPlayTTSDomainPrepareResp(), can't create and send response "
            "message");
        ret = 9;
    }
    return ret;
}

int prompterPlayTTSDomainPrepare(void *arg, struct GCFStruct *gcf) __asm__("FUN_080601b0");

int prompterPlayTTSDomainPrepare(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    const char *status = "PROMPTER_ERROR";
    const char *name = 0;
    const char *domain = 0;
    const char *text = 0;
    dynstring_t *ds = 0;
    int handle = -1;
    int found = 0;
    int ret = 0;
    struct PromptDomain *elem;

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "prompterPlayTTSDomainPrepare: Invalid parameter pGCFStruct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSDomainPrepare: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSDomainPrepare: Invalid message type");
            ret = 1;
        } else {
            if (GCFStruct_GetString(gcf, "domain", &domain) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepare: GCFStruct_GetString() domain failed");
            } else if (StarRec_PAL_strlen(domain) == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepare: Invalid parameter domain");
            } else if (GCFStruct_GetString(gcf, "tts_string", &text) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepare: GCFStruct_GetString() tts_string failed");
            } else if (StarRec_PAL_strlen(text) == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepare: Invalid parameter tts_string");
            } else if (dynstring_init(&ds) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepare: dynstring_init() failed");
            } else if (prompterGetPrompterInstance(comp, domain, &inst, &name) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepare: prompterGetPrompterInstance() failed");
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepare: Invalid prompt instance");
            } else {
                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterPlayTTSDomainPrepare: StarRec_PAL_MutexWait() failed");
                }
                if (inst->running == 1) {
                    status = "PROMPTER_RUNNING";
                } else {
                    elem = prompterGetPreProcDataDomainArrayElem(inst, domain);
                    if (elem == 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterPlayTTSDomainPrepare: prompterGetDomainArrayElem() failed");
                    } else {
                        handle = 0;
                        while (handle < elem->count && !found) {
                            if (elem->handles[handle].f0 == PROMPT_DATA_EMPTY) {
                                found = 1;
                                elem->handles[handle].f0 = PROMPT_DATA_RESERVED;
                            } else {
                                handle++;
                            }
                        }
                        if (!found) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterPlayTTSDomainPrepare: Unable to prepare -> reason: buffer filled");
                            handle = -1;
                        } else {
                            inst->running = 1;
                            inst->f292 = 1;
                            inst->runningDomain = name;
                            if (dynstring_append(ds, "<preproccontext name=\"%s\">%s</preproccontext>", domain,
                                text) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompterPlayTTSDomainPrepare: dynstring_append() failed");
                                elem->handles[handle].f0 = PROMPT_DATA_EMPTY;
                                inst->running = 0;
                                inst->f292 = 0;
                                inst->runningDomain = 0;
                                handle = -1;
                            } else if (prompterPlay_StartPrompterThread(inst, 5, ds->str, ds->len + 1,
                                                                        &elem->handles[handle]) != 1) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompterPlayTTSDomainPrepare: prompterPlay_StartPrompterThread() failed.");
                                elem->handles[handle].f0 = PROMPT_DATA_EMPTY;
                                handle = -1;
                                inst->running = 0;
                                inst->f292 = 0;
                                inst->runningDomain = 0;
                            } else {
                                status = "PROMPTER_OK";
                            }
                        }
                    }
                }
                if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterPlayTTSDomainPrepare: StarRec_PAL_MutexSignal() failed");
                }
            }
            if (ds != 0) {
                if (dynstring_deInit(&ds) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterPlayTTSDomainPrepare: dynstring_deInit() failed");
                }
            }
            if (prompterSendPlayTTSDomainPrepareResp(resp, comp->cdispatcher, handle, status) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepare: Unable to send response message");
                GCFStruct_FreeGCFStruct(resp);
                ret = 1;
            }
        }
    }
    return ret;
}
