/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "prompter/prompter.h"

int prompterSendPrompterMessage(struct PromptInst *inst, int id) __asm__("FUN_08053e3c");

void playerFinished_CB(struct PromptInst *inst) __asm__("FUN_08061bfc");

void playerFinished_CB(struct PromptInst *inst)
{
    if (inst == 0 || inst->cdispatcher == 0)
        return;
    if (prompterSendPrompterMessage(inst, 1) != 1)
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerFinished_CB(), prompterSendPrompterMessage() failed");
}
