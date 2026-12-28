/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                const char **name) __asm__("FUN_080545d0");
int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *key, const char **value);
int GCFStruct_GetInteger(struct GCFStruct *gcf, const char *key, int **value);
int prompterSetErrorAndSendResp(void *cdispatcher, struct GCFStruct *gcf, const char *name,
                                const char *value) __asm__("FUN_0805b004");
struct PromptDomain *prompterGetPreProcDataDomainArrayElem(struct PromptInst *inst,
                                                           const char *domain) __asm__("FUN_080547d4");

static inline int prompterSendTTSDomainFlushResp(void *cdispatcher, struct GCFStruct *gcf, const char *status)
{
    int ret = 1;

    if (cdispatcher == 0) {
        ret = 6;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_TTSDomainFlush: prompterSendTTSDomainFlushResp(), invalid parameter pRespGCFStruct !");
        ret = 6;
    } else if (status == 0) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_TTSDomainFlush: prompterSendTTSDomainFlushResp(), invalid parameter pErrorValue !");
        ret = 6;
    } else if (prompterSetErrorAndSendResp(cdispatcher, gcf, "ttsdomainflush_error", status) != 1) {
        CDispatcher_SendError2Router(cdispatcher,
            "prompt_TTSDomainFlush: prompterSendTTSDomainFlushResp(), can't create and send response message");
        ret = 9;
    }
    return ret;
}

int prompterTTSDomainFlush(void *arg, struct GCFStruct *gcf) __asm__("FUN_0805c89c");

int prompterTTSDomainFlush(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    const char *name = 0;
    const char *domain = 0;
    int *handle = 0;
    int mismatch = 0;
    const char *status = "PROMPTER_ERROR";
    int ret = 0;
    struct PromptDomain *elem;
    unsigned int i;

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterTTSDomainFlush: Invalid parameter pGCFStruct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterTTSDomainFlush: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterTTSDomainFlush: Invalid message type");
            ret = 1;
        } else {
            if (GCFStruct_GetString(gcf, "domain", &domain) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterTTSDomainFlush: GCFStruct_GetString() domain failed");
            } else if (StarRec_PAL_strlen(domain) == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterTTSDomainFlush: Invalid parameter domain");
            } else if (GCFStruct_GetInteger(gcf, "handle", &handle) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterTTSDomainFlush: GCFStruct_GetInteger() handle failed");
            } else if (*handle < -1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterTTSDomainFlush: Invalid parameter handle (value to small)");
            } else if (prompterGetPrompterInstance(comp, domain, &inst, &name) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterTTSDomainFlush: prompterGetPrompterInstance() failed");
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterTTSDomainFlush: Invalid prompt instance");
            } else {
                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterTTSDomainFlush: StarRec_PAL_MutexWait() failed");
                }
                if (inst->runningDomain == 0 || StarRec_PAL_strcmp(inst->runningDomain, domain) != 0)
                    mismatch = 1;
                if (inst->running == 1 && mismatch == 0) {
                    status = "PROMPTER_RUNNING";
                } else {
                    elem = prompterGetPreProcDataDomainArrayElem(inst, domain);
                    if (elem == 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterTTSDomainFlush: prompterGetDomainArrayElem() failed");
                    } else if (elem->count != 0) {
                        if (*handle == -1) {
                        status = "PROMPTER_OK";
                        for (i = 0; i < elem->count; i++) {
                            if (elem->handles[i].f0 != 2) {
                                if (elem->handles[i].f4 == 0) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "prompterTTSDomainFlush: There are no prepared data for this handle");
                                    status = "PROMPTER_ERROR";
                                } else {
                                    elem->handles[i].f0 = 0;
                                    internStarRec_PAL_free(elem->handles[i].f4);
                                    elem->handles[i].f4 = 0;
                                    elem->handles[i].f8 = 0;
                                }
                            }
                        }
                    } else if (elem->count <= *handle) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterTTSDomainFlush: Invalid parameter handle (value to big)");
                    } else if (elem->handles[*handle].f0 != 2) {
                        CDispatcher_SendInfo2Router(comp->cdispatcher,
                            "prompterTTSDomainFlush: There is no prepared message set for the used handle");
                        status = "PROMPTER_OK";
                    } else if (elem->handles[*handle].f4 == 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterTTSDomainFlush: There are no prepared data for this handle");
                    } else {
                        elem->handles[*handle].f0 = 0;
                        internStarRec_PAL_free(elem->handles[*handle].f4);
                        elem->handles[*handle].f4 = 0;
                        elem->handles[*handle].f8 = 0;
                        status = "PROMPTER_OK";
                        }
                    } else {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterTTSDomainFlush: Invalid value for handle count");
                    }
                }
                if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterTTSDomainFlush: StarRec_PAL_MutexSignal() failed");
                }
            }
            if (prompterSendTTSDomainFlushResp(comp->cdispatcher, resp, status) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSDomainPrepare: Unable to send response message");
                GCFStruct_FreeGCFStruct(resp);
                ret = 1;
            }
        }
    }
    return ret;
}
