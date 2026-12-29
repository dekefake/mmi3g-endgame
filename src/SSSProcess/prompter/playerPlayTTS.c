/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "player.h"

int playerPlayTTS(char *text, struct PromptInst *inst)
{
    struct PlayDec *dec = 0;
    void *amx = 0;
    void *io = 0;
    int found = 0;
    unsigned int i = 0;
    int ret = 0;
    unsigned int len;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 1;
    } else if (inst->shutdownMutex == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerPlayTTS(), invalid parameter pPromptInstHdl->pPromptShutdownMutex !");
        ret = 1;
    } else if (inst->decoder == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerPlayTTS(), invalid parameter pPromptInstHdl->pTTSDecoderName !");
        ret = 1;
    } else if (text == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompt: playerPlayTTS(), invalid parameter tts_string !");
        ret = 1;
    } else if (StarRec_PAL_strlen(text) == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerPlayTTS(), invalid length of parameter tts_string !");
        ret = 1;
    } else {
        for (; inst->params->decoders[i].name != 0 && found != 1; i++) {
            if (StarRec_PAL_strcmp(inst->params->decoders[i].name, inst->decoder) == 0) {
                found = 1;
                len = StarRec_PAL_strlen(text) + 1;
                if (StarRec_IoMemInit(&io, text, len, len, 0, 2) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerPlayTTS(), StarRec_IoMemInit() failed !");
                    ret = 4;
                } else {
                    if (playerPlayerDecoderInit(&dec, inst) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerPlayTTS(), playerPlayerDecoderInit() failed !");
                        ret = 4;
                    } else {
                        dec->decoder = inst->ttsDecoder;
                        if (playerGetAmxBuffer2Play(&amx, dec, 0) != 0) {
                            if (dec->f40 == 1) {
                                if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerPlayTTS(), playerRemoveLastSetMarkerLL() failed !");
                                }
                                dec->f40 = 0;
                            }
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompt: playerPlayTTS(), playerGetAmxBuffer2Play() failed !");
                            ret = 4;
                        } else {
                            if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerPlayTTS(), StarRec_PAL_MutexWait() failed");
                            }
                            if (inst->shutdownRunning == 0 && inst->aborted == 0 && inst->f252 == 0) {
                                if (playerStartDecode(io, amx, dec) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerPlayTTS(), playerStartDecode() failed !");
                                    ret = 4;
                                    inst->activeDecoder = 0;
                                    if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerPlayTTS(), StarRec_PAL_MutexSignal() failed");
                                    }
                                } else {
                                    inst->activeDecoder = dec->decoder;
                                    if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerPlayTTS(), StarRec_PAL_MutexSignal() failed");
                                    }
                                    if (StarRec_PAL_SemaWait(dec->fragmentSema) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerPlayTTS(), StarRec_PAL_SemaWait() failed !");
                                        ret = 4;
                                    }
                                    if (dec->f44 == 1) {
                                        dec->f44 = 0;
                                        ret = 4;
                                    }
                                    if (inst->activeDecoder != 0) {
                                        if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                                            CDispatcher_SendError2Router(inst->cdispatcher,
                                                "prompt: playerPlayTTS(), StarRec_PAL_MutexWait() failed");
                                        }
                                        inst->activeDecoder = 0;
                                        if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                            CDispatcher_SendError2Router(inst->cdispatcher,
                                                "prompt: playerPlayTTS(), StarRec_PAL_MutexSignal() failed");
                                        }
                                    }
                                }
                            } else {
                                StarRec_PAL_SemaWait(dec->aoWindowSema);
                                if (playerReleaseAmxBuffer(&amx, dec) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerPlayTTS(), playerReleaseAmxBuffer() failed");
                                }
                                if (dec->f40 == 1) {
                                    if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerPlayTTS(), playerRemoveLastSetMarkerLL() failed !");
                                    }
                                    dec->f40 = 0;
                                }
                                if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerPlayTTS(), StarRec_PAL_MutexSignal() failed");
                                }
                            }
                        }
                        if (playerPlayerDecoderDeInit(&dec) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompt: playerPlayTTS(), playerPlayerDecoderDeInit() failed !");
                            ret = 4;
                        }
                    }
                    if (StarRec_IoMemClose(&io) != 0) {
                        ret = 4;
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerPlayTTS(), StarRec_IoMemClose() failed !");
                    }
                }
            }
        }
        if (i == 0) {
            ret = 4;
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerPlayTTS(), Internal decoder name list is empty !");
        } else if (found != 1) {
            ret = 4;
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerPlayTTS(), Internal decoder name list do not contain a TTS decoder !");
        }
    }
    return ret;
}
