/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "player.h"

int playerStartAbort2AudioOut(struct PromptInst *inst) __asm__("FUN_0806202c");

int playerStartAbort2AudioOut(struct PromptInst *inst)
{
    int ret = 1;
    struct PlayDec *dec = 0;
    void *io = 0;

    if (inst != 0 && inst->cdispatcher != 0) {
        if (playerPlayerDecoderInit(&dec, inst) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerStartAbort2AudioOut(), playerPlayerDecoderInit() failed");
            ret = 4;
        } else {
            if (playerGetAmxBuffer2Play(&io, dec, 4) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartAbort2AudioOut(), playerGetAmxBuffer2Play() failed");
            } else if (StarRec_PAL_SemaWait(dec->aoWindowSema) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartAbort2AudioOut(), StarRec_PAL_SemaWait() failed");
                if (playerReleaseAmxBuffer(&io, dec) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartAbort2AudioOut(), playerReleaseAmxBuffer() failed");
                }
            } else if (playerSendAmxBuffer2Play(&io, dec) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartAbort2AudioOut(), playerSendAmxBuffer2Play() failed");
                if (playerReleaseAmxBuffer(&io, dec) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartAbort2AudioOut(), playerReleaseAmxBuffer() failed");
                }
            } else {
                if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartAbort2AudioOut(), StarRec_PAL_MutexWait() failed");
                }
                if (inst->f256 == 0) {
                    ret = playerEndAudioOut(inst);
                    if (ret != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerStartAbort2AudioOut(), playerEndAudioOut() failed");
                    } else {
                        inst->f256 = 1;
                    }
                }
                if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartAbort2AudioOut(), StarRec_PAL_MutexSignal() failed");
                }
            }
            ret = playerPlayerDecoderDeInit(&dec);
        }
    }
    return ret;
}
