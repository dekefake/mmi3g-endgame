/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "player.h"

int playerPauseAudioOut(struct PromptInst *inst, int pause) __asm__("FUN_08061e94");

int playerPauseAudioOut(struct PromptInst *inst, int pause)
{
    int kind = 10;
    int ret = 1;
    struct PlayDec *dec = 0;
    void *io = 0;

    if (inst != 0 && inst->cdispatcher != 0) {
        if (playerPlayerDecoderInit(&dec, inst) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerPauseAudioOut(), playerPlayerDecoderInit() failed");
            ret = 4;
        } else {
            if (pause == 1)
                kind = 9;
            if (playerGetAmxBuffer2Play(&io, dec, kind) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerPauseAudioOut(), playerGetAmxBuffer2Play() failed");
            } else if (playerSendAmxBuffer2Play(&io, dec) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerPauseAudioOut(), playerSendAmxBuffer2Play() failed");
                if (playerReleaseAmxBuffer(&io, dec) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerPauseAudioOut(), playerReleaseAmxBuffer() failed");
                }
            }
            ret = playerPlayerDecoderDeInit(&dec);
        }
    }
    return ret;
}
