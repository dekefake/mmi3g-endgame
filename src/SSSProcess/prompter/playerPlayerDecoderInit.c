/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "player.h"

int playerPlayerDecoderInit(struct PlayDec **ppDec, struct PromptInst *inst)
{
    int ret = 0;
    struct PlayDec *dec;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 1;
    } else if (ppDec == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerPlayerDecoderInit(), invalid parameter ppPlayDecHdl");
        ret = 1;
    } else if (*ppDec != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerPlayerDecoderInit(), invalid parameter *ppPlayDecHdl");
        ret = 1;
    } else if (inst->aoWindowSema == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerPlayerDecoderInit(), invalid parameter pPromptInstHdl->pAoWindowSema");
        ret = 1;
    } else if (inst->channel == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerPlayerDecoderInit(), invalid parameter pPromptInstHdl->pAMXInpChannel");
        ret = 1;
    } else if (inst->f100 == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerPlayerDecoderInit(), invalid parameter pPromptInstHdl->pDecoderMgr");
        ret = 1;
    } else if (inst->fragmentSema == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerPlayerDecoderInit(), invalid parameter pPromptInstHdl->pPromptFragmentSema");
        ret = 1;
    } else if (inst->f184 == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerPlayerDecoderInit(), invalid parameter pPromptInstHdl->uBlockSize");
        ret = 1;
    } else {
        *ppDec = internStarRec_PAL_calloc(1, sizeof(struct PlayDec));
        if (*ppDec == 0) {
            ret = 4;
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerPlayerDecoderInit(), Can not allocate memory");
        } else {
            (*ppDec)->aoWindowSema = inst->aoWindowSema;
            (*ppDec)->channel = inst->channel;
            (*ppDec)->decoderMgr = inst->f100;
            (*ppDec)->inst = inst;
            (*ppDec)->f4 = 0;
            (*ppDec)->fragmentSema = inst->fragmentSema;
            (*ppDec)->f32 = 0;
            (*ppDec)->blockSize = inst->f184;
            (*ppDec)->f44 = 0;
            (*ppDec)->f40 = 0;
            (*ppDec)->f48 = 0;
            (*ppDec)->f52 = inst->f192;
            (*ppDec)->buf = 0;
            (*ppDec)->f36 = 0;
            if (inst->f92 != 0) {
                if (inst->f196 != 0)
                    (*ppDec)->f48 = inst->f192 + inst->f196;
                inst->f92 = 0;
                (*ppDec)->f40 = 1;
            }
        }
    }
    return ret;
}
