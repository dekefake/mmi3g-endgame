/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                const char **name) __asm__("FUN_080545d0");
int GCFStruct_CreateRespHeader(struct GCFStruct *gcf, struct GCFStruct **resp);
int GCFStruct_GetString(struct GCFStruct *gcf, const char *key, const char **value);
int prompterAbort(struct PromptInst *inst) __asm__("FUN_0805614c");
int prompterSendAbortPlayTTSDomainResp(struct GCFStruct *gcf, void *cdispatcher,
                                       const char *status) __asm__("FUN_0805b538");

int prompterAbortPlayTTSDomain(void *arg, struct GCFStruct *gcf) __asm__("FUN_0805b870");

int prompterAbortPlayTTSDomain(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct GCFStruct *resp = 0;
    const char *name = 0;
    const char *domain = 0;
    const char *mode = 0;
    int ret = 0;
    int send = 1;
    const char *status = "PROMPTER_ERROR";

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterAbortPlayTTSDomain: Invalid parameter pGCFStruct");
            ret = 1;
        } else if (gcf->type != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterAbortPlayTTSDomain: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(gcf, &resp) != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterPlayTTSFileDomain: Invalid message type");
            ret = 1;
        } else {
            if (GCFStruct_GetString(gcf, "domain", &domain) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterAbortPlayTTSDomain: GCFStruct_GetString() domain failed");
            } else if (StarRec_PAL_strlen(domain) == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterAbortPlayTTSDomain: Invalid parameter domain");
            } else if (GCFStruct_GetIdentifier(gcf, "abort_mode", &mode) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterAbortPlayTTSDomain: GCFStruct_GetIdentifier() abort_mode failed");
            } else if (prompterGetPrompterInstance(comp, domain, &inst, &name) != 1) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "prompterAbortPlayTTSDomain: prompterGetPrompterInstance() failed");
            } else if (inst == 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterAbortPlayTTSDomain: Invalid prompt instance");
            } else {
                if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterAbortPlayTTSDomain: StarRec_PAL_MutexWait() failed");
                }
                if (inst->running == 1 && inst->aborted == 0 && inst->f252 == 0 && inst->shutdownRunning == 0) {
                    if (inst->runningDomain != 0 && StarRec_PAL_strcmp(inst->runningDomain, domain) == 0) {
                    if (prompterAbort(inst) != 1) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterAbortPlayTTSDomain: prompterAbort() failed");
                    } else if (inst->abortRespGcf != 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "prompterAbortPlayTTSDomain: Internal error, abort is pending yet !");
                    } else {
                        inst->abortRespGcf = resp;
                        send = 0;
                    }
                    } else {
                        status = "PROMPTER_OK";
                    }
                } else {
                    status = "PROMPTER_OK";
                }
                if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterAbortPlayTTSDomain: StarRec_PAL_MutexSignal() failed");
                }
            }
            if (send == 1) {
                if (prompterSendAbortPlayTTSDomainResp(resp, comp->cdispatcher, status) != 1) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterAbortPlayTTSDomain: Unable to send response message");
                    GCFStruct_FreeGCFStruct(resp);
                    ret = 1;
                }
            }
        }
    }
    return ret;
}
