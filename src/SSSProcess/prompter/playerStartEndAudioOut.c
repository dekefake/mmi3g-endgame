/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "player.h"

int playerStartEndAudioOut(struct PromptInst *inst) __asm__("FUN_08062164");

int playerStartEndAudioOut(struct PromptInst *inst)
{
    int ret = 0;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 1;
    } else if (inst->shutdownMutex == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerStartEndAudioOut, invalid parameter pPromptInstHdl->pPromptShutdownMutex");
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerStartEndAudioOut(), StarRec_PAL_MutexWait() failed");
        }
        if (inst->shutdownRunning != 1 && inst->f252 != 1 && inst->aborted != 1) {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartEndAudioOut, StarRec_PAL_MutexSignal() failed");
            }
            ret = playerEndAudioOut(inst);
            if (ret != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartEndAudioOut(), playerEndAudioOut() failed");
            } else {
                inst->f256 = 1;
            }
        } else {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartEndAudioOut(), StarRec_PAL_MutexSignal() failed");
            }
        }
    }
    return ret;
}
