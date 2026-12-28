/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "player.h"

int playerEndAudioOut(struct PromptInst *inst)
{
    int ret = 1;
    struct PlayDec *dec = 0;
    void *io = 0;

    if (inst != 0 && inst->cdispatcher != 0) {
        if (playerPlayerDecoderInit(&dec, inst) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerEndAudioOut(), playerPlayerDecoderInit() failed");
            ret = 4;
        } else {
            if (playerGetAmxBuffer2Play(&io, dec, 5) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerEndAudioOut(), playerGetAmxBuffer2Play() failed");
            } else if (StarRec_PAL_SemaWait(dec->aoWindowSema) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerEndAudioOut(), StarRec_PAL_SemaWait() failed");
                if (playerReleaseAmxBuffer(&io, dec) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerEndAudioOut(), playerReleaseAmxBuffer() failed");
                }
            } else if (playerSendAmxBuffer2Play(&io, dec) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerEndAudioOut(), playerSendAmxBuffer2Play() failed");
                if (playerReleaseAmxBuffer(&io, dec) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerEndAudioOut(), playerReleaseAmxBuffer() failed");
                }
            }
            ret = playerPlayerDecoderDeInit(&dec);
        }
    }
    return ret;
}
