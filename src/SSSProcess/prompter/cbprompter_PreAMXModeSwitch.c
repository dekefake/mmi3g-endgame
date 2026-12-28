/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterGetAMXMode4DomainName(struct PromptInst *inst, const char *domain,
                                  const char **mode) __asm__("FUN_08054970");
int prompterAbort(struct PromptInst *inst) __asm__("FUN_0805614c");

void cbprompter_PreAMXModeSwitch(void *arg, const char *newMode) __asm__("FUN_08060de0");

void cbprompter_PreAMXModeSwitch(void *arg, const char *newMode)
{
    struct PromptInst *inst = 0;
    const char *mode = 0;
    int abort = 0;

    if (arg != 0) {
        inst = arg;
        if (inst->cdispatcher == 0)
            return;
        if (inst->runningMutex == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "cbprompter_PreAMXModeSwitch: Invalid parameter pPromptCompHdl->pPromptRunningMutex");
        } else {
            if (StarRec_PAL_MutexWait(inst->runningMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "cbprompter_PreAMXModeSwitch: StarRec_PAL_MutexWait() failed");
            }
            if (inst->runningDomain != 0) {
                if (prompterGetAMXMode4DomainName(inst, inst->runningDomain, &mode) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "cbprompter_PreAMXModeSwitch: prompterGetAMXMode4DomainName() failed");
                } else if (mode == 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "cbprompter_PreAMXModeSwitch: AMX mode name not found");
                } else if (StarRec_PAL_strcmp(newMode, mode) != 0) {
                    if (inst->running == 1 && inst->aborted == 0 && inst->f252 == 0 && inst->shutdownRunning == 0)
                        abort = 1;
                }
            }
            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "cbprompter_PreAMXModeSwitch: StarRec_PAL_MutexSignal() failed");
            }
            if (abort == 1) {
                if (prompterAbort(inst) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "cbprompter_PreAMXModeSwitch: prompterAbort() failed");
                }
            }
        }
    }
}
