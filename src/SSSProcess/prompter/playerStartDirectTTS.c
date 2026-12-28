/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "player.h"

int playerStartDirectTTS(struct PromptInst *inst, char *text) __asm__("FUN_08063464");

int playerStartDirectTTS(struct PromptInst *inst, char *text)
{
    int ret = 0;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 1;
    } else if (inst->shutdownMutex == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt_PlayTTS: playerStartDirectTTS(), invalid parameter pPromptInstHdl->pPromptShutdownMutex");
        ret = 1;
    } else if (text == 0) {
        ret = 1;
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt_PlayTTS: playerStartDirectTTS() invalid parameter play_tts_string.");
    } else {
        if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt_PlayTTS: playerStartDirectTTS(), StarRec_PAL_MutexWait() failed");
        }
        if (inst->shutdownRunning != 1 && inst->f252 != 1 && inst->aborted != 1) {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt_PlayTTS: playerStartDirectTTS(), StarRec_PAL_MutexSignal() failed");
            }
            ret = playerPlayTTS(text, inst);
            if (ret != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt_PlayTTS: playerStartDirectTTS(), playerPlayTTS() failed");
            }
        } else {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt_PlayTTS: playerStartDirectTTS(), StarRec_PAL_MutexSignal() failed");
            }
        }
    }
    return ret;
}
