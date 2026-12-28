/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "player.h"

int playerStartAudioOut(struct PromptInst *inst) __asm__("FUN_08062234");

int playerStartAudioOut(struct PromptInst *inst)
{
    struct PlayDec *dec = 0;
    void *io = 0;
    int ret = 0;

    if (inst == 0 || inst->cdispatcher == 0 || inst->shutdownMutex == 0) {
        ret = 1;
    } else {
        inst->f192 = 0;
        if (playerPlayerDecoderInit(&dec, inst) != 0) {
            ret = 4;
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerStartAudioOut(), playerPlayerDecoderInit() failed");
        } else {
            if (playerGetAmxBuffer2Play(&io, dec, 3) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartAudioOut(), playerGetAmxBuffer2Play() failed");
            } else if (StarRec_PAL_SemaWait(dec->aoWindowSema) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartAudioOut(), StarRec_PAL_SemaWait() failed");
                if (playerReleaseAmxBuffer(&io, dec) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartAudioOut(), playerReleaseAmxBuffer() failed");
                }
            } else if (playerSendAmxBuffer2Play(&io, dec) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartAudioOut(), playerSendAmxBuffer2Play() failed");
                if (playerReleaseAmxBuffer(&io, dec) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartAudioOut(), playerReleaseAmxBuffer() failed");
                }
            } else {
                if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartAudioOut(), StarRec_PAL_MutexWait() failed");
                }
                inst->f256 = 0;
                if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartAudioOut(), StarRec_PAL_MutexSignal() failed");
                }
            }
            ret = playerPlayerDecoderDeInit(&dec);
        }
    }
    return ret;
}
