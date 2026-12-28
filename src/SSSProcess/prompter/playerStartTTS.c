/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "player.h"

int StarRec_DecoderMgr_SetParam(void *mgr, void *decoder, const char *name, const char *value) __asm__("FUN_0809e9a0");
int itostr(int value, char **out);

struct PlayTTSParam {
    const unsigned short *string;
};

int playerStartTTS(struct PlayTTSParam *param, struct PromptInst *inst) __asm__("FUN_0806353c");

int playerStartTTS(struct PlayTTSParam *param, struct PromptInst *inst)
{
    char *text = 0;
    char *scrapTime = 0;
    int ret = 0;

    if (inst == 0) {
        ret = 1;
    } else if (inst->cdispatcher == 0) {
        ret = 1;
    } else if (inst->shutdownMutex == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerStartTTS(), invalid parameter pPromptInstHdl->pPromptShutdownMutex");
        ret = 1;
    } else if (inst->f100 == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerStartTTS(), invalid parameter pPromptInstHdl->pDecoderMgr");
        ret = 1;
    } else if (inst->ttsDecoder == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerStartTTS(), invalid parameter pPromptInstHdl->pTTSDecoder");
        ret = 1;
    } else if (param == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompt: playerStartTTS(), invalid parameter param");
        ret = 1;
    } else if (param->string == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerStartTTS(), invalid parameter param->tts.string");
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, "prompt: playerStartTTS(), StarRec_PAL_MutexWait() failed");
        }
        if (inst->shutdownRunning != 1 && inst->f252 != 1 && inst->aborted != 1) {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartTTS(), StarRec_PAL_MutexSignal() failed");
            }
            if (convertPRSTRING2GCFString(param->string, &text) != 1) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartTTS(), convertPRSTRING2GCFString() failed");
                ret = 4;
            } else {
                if (inst->f204 != 0) {
                    if (itostr(inst->f204, &scrapTime) != 1) {
                        CDispatcher_SendError2Router(inst->cdispatcher, "prompt: playerStartTTS(), itostr() failed");
                    } else {
                        if (StarRec_DecoderMgr_SetParam(inst->f100, inst->ttsDecoder, "TTSScrapTimeID",
                            scrapTime) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompt: playerStartTTS(), can not set output scrap time in TTS decoder !");
                        }
                        if (scrapTime != 0) {
                            internStarRec_PAL_free(scrapTime);
                            scrapTime = 0;
                        }
                    }
                }
                ret = playerPlayTTS(text, inst);
                if (ret != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher, "prompt: playerStartTTS(), playerPlayTTS() failed");
                }
                if (text != 0) {
                    internStarRec_PAL_free(text);
                    text = 0;
                }
            }
        } else {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartTTS(), StarRec_PAL_MutexSignal() failed");
            }
            if (inst->f92 != 0) {
                if (playerRemoveLastSetMarkerLL(inst) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartTTS(), playerRemoveLastSetMarkerLL() failed !");
                }
                inst->f92 = 0;
            }
        }
        if (ret != 0) {
            if (inst->f92 != 0) {
                if (playerRemoveLastSetMarkerLL(inst) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartTTS(), playerRemoveLastSetMarkerLL() failed !");
                }
                inst->f92 = 0;
            }
        }
    }
    return ret;
}
