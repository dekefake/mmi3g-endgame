/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *key, const char **value);
int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                struct PromptDomain **elem) __asm__("FUN_080545d0");
int prompterSendPlayTTSWaitDomainResp(struct GCFStruct *gcf, void *cdispatcher,
                                      const char *status) __asm__("FUN_0805b098");

int prompterPlayTTSWaitDomain(void *arg, struct GCFStruct *gcf) __asm__("FUN_0805b104");

int prompterPlayTTSWaitDomain(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    struct PromptDomain *elem = 0;
    const char *domain = 0;
    int ret = 0;
    int match = 1;
    int send = 1;
    const char *status = "PROMPTER_ERROR";

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSWaitDomain: Invalid parameter pGCFStruct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSWaitDomain: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSWaitDomain: Invalid message type");
            ret = 1;
        } else {
            if (GCFStruct_GetString(gcf, "domain", &domain) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSWaitDomain: GCFStruct_GetString() domain failed");
            } else if (StarRec_PAL_strlen(domain) == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSWaitDomain: Invalid parameter domain");
            } else if (prompterGetPrompterInstance(comp, domain, &inst, &elem) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterPlayTTSWaitDomain: prompterGetPrompterInstance() failed");
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSWaitDomain: Invalid prompt instance");
            } else {
                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterPlayTTSGetStatusDomain: StarRec_PAL_MutexWait() failed");
                }
                if (inst->runningDomain != 0) {
                    if (StarRec_PAL_strcmp(inst->runningDomain, domain) != 0)
                        match = 0;
                } else {
                    match = 0;
                }
                if (inst->running == 1 && match == 1) {
                    if (inst->waitPending == 1) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSWaitDomain: TTS wait is pending yet.");
                    } else if (inst->waitRespGcf != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterPlayTTSWaitDomain: Internal error, wait is pending yet !");
                    } else {
                        inst->waitRespGcf = resp;
                        resp = 0;
                        inst->waitPending = 1;
                        send = 0;
                    }
                } else {
                    status = "PROMPTER_OK";
                }
                if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterPlayTTSWaitDomain: StarRec_PAL_MutexSignal() failed");
                }
            }
            if (send == 1) {
                if (prompterSendPlayTTSWaitDomainResp(resp, comp->cdispatcher, status) != 1) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterPlayTTSWaitDomain: Unable to send response message");
                    GCFStruct_FreeGCFStruct(resp);
                    ret = 1;
                }
            }
        }
    }
    return ret;
}
