/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterAbort(struct PromptInst *inst) __asm__("FUN_0805614c");
int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
                                struct PromptDomain **elem) __asm__("FUN_080545d0");

int prompterAbortPrompt(void *arg, struct GCFStruct *gcf) __asm__("FUN_080563ac");

int prompterAbortPrompt(void *arg, struct GCFStruct *gcf)
{
    struct PromptComp *comp = 0;
    struct PromptInst *inst = 0;
    struct PromptDomain *domain = 0;
    int ret = 0;
    int abort = 0;

    if (arg == 0) {
        ret = 1;
    } else {
        comp = arg;
        if (comp->cdispatcher == 0) {
            ret = 1;
        } else if (gcf == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterAbortPrompt: Invalid parameter pGCFStrct");
            ret = 1;
        } else if (gcf->type != 3) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterAbortPrompt: Invalid message type");
            ret = 1;
        } else if (prompterGetPrompterInstance(comp, "SDS", &inst, &domain) != 1) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "prompterAbortPrompt: prompterGetPrompterInstance() failed");
            ret = 1;
        } else if (inst == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "prompterAbortPrompt: Invalid domain name");
            ret = 1;
        } else {
            if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher, "prompterAbortPrompt: StarRec_PAL_MutexWait() failed");
            }
            if (inst->running == 1 && inst->aborted == 0 && inst->f252 == 0 && inst->shutdownRunning == 0) {
                if (inst->runningDomain != 0) {
                    if (StarRec_PAL_strcmp(inst->runningDomain, "SDS") == 0)
                        abort = 1;
                } else {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterAbortPrompt: No domain name for running prompt set");
                }
                if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterAbortPrompt: StarRec_PAL_MutexSignal() failed");
                }
                if (abort == 1) {
                    if (prompterAbort(inst) != 1) {
                        CDispatcher_SendError2Router(comp->cdispatcher, "prompterAbortPrompt: prompterAbort() failed");
                        ret = 1;
                    }
                }
            } else {
                if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "prompterAbortPrompt: StarRec_PAL_MutexSignal() failed");
                }
            }
        }
    }
    return ret;
}
