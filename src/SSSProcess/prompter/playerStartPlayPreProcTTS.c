/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "player.h"

struct PreProcTTSData {
    void *data;
    unsigned int len;
};

static inline int playerPlayPreProcTTS(struct PromptInst *inst, struct PreProcTTSData data)
{
    struct PlayDec *dec = 0;
    void *amx = 0;
    void *io = 0;
    int found = 0;
    unsigned int i = 0;
    int ret = 0;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 1;
    } else if (inst->shutdownMutex == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerPlayPreProcTTS(), invalid parameter pPromptInstHdl->pPromptShutdownMutex !");
        ret = 1;
    } else if (inst->decoder == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerPlayPreProcTTS(), invalid parameter pPromptInstHdl->pTTSDecoderName !");
        ret = 1;
    } else if (data.len == 0) {
        CDispatcher_SendError2Router(*(void *volatile *)&inst->cdispatcher,
            "prompt: playerPlayPreProcTTS(), invalid length of parameter uPreProcDataLength !");
        ret = 1;
    } else {
        for (; inst->params->decoders[i].name != 0 && found != 1; i++) {
            if (StarRec_PAL_strcmp(inst->params->decoders[i].name, inst->decoder) == 0) {
                found = 1;
                if (StarRec_IoMemInit(&io, data.data, data.len, data.len, 0, 2) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerPlayPreProcTTS(), StarRec_IoMemInit() failed !");
                    ret = 4;
                } else {
                    if (playerPlayerDecoderInit(&dec, inst) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerPlayPreProcTTS(), playerPlayerDecoderInit() failed !");
                        ret = 4;
                    } else {
                        dec->decoder = inst->ttsDecoder;
                        if (playerGetAmxBuffer2Play(&amx, dec, 0) != 0) {
                            if (dec->f40 == 1) {
                                if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerPlayPreProcTTS(), playerRemoveLastSetMarkerLL() failed !");
                                }
                                dec->f40 = 0;
                            }
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompt: playerPlayPreProcTTS(), playerGetAmxBuffer2Play() failed !");
                            ret = 4;
                        } else {
                            if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerPlayPreProcTTS(), StarRec_PAL_MutexWait() failed");
                            }
                            if (inst->shutdownRunning == 0 && inst->aborted == 0 && inst->f252 == 0) {
                                if (playerStartDecode(io, amx, dec) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerPlayPreProcTTS(), playerStartDecode() failed !");
                                    ret = 4;
                                    inst->activeDecoder = 0;
                                    if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerPlayPreProcTTS(), StarRec_PAL_MutexSignal() failed");
                                    }
                                } else {
                                    inst->activeDecoder = dec->decoder;
                                    if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerPlayPreProcTTS(), StarRec_PAL_MutexSignal() failed");
                                    }
                                    if (StarRec_PAL_SemaWait(dec->fragmentSema) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerPlayPreProcTTS(), StarRec_PAL_SemaWait() failed !");
                                        ret = 4;
                                    }
                                    if (dec->f44 == 1) {
                                        dec->f44 = 0;
                                        ret = 4;
                                    }
                                    if (inst->activeDecoder != 0) {
                                        if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                                            CDispatcher_SendError2Router(inst->cdispatcher,
                                                "prompt: playerPlayPreProcTTS(), StarRec_PAL_MutexWait() failed");
                                        }
                                        inst->activeDecoder = 0;
                                        if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                            CDispatcher_SendError2Router(inst->cdispatcher,
                                                "prompt: playerPlayPreProcTTS(), StarRec_PAL_MutexSignal() failed");
                                        }
                                    }
                                }
                            } else {
                                StarRec_PAL_SemaWait(dec->aoWindowSema);
                                if (playerReleaseAmxBuffer(&amx, dec) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerPlayPreProcTTS(), playerReleaseAmxBuffer() failed");
                                }
                                if (dec->f40 == 1) {
                                    if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerPlayPreProcTTS(), playerRemoveLastSetMarkerLL() failed !");
                                    }
                                    dec->f40 = 0;
                                }
                                if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerPlayPreProcTTS(), StarRec_PAL_MutexSignal() failed");
                                }
                            }
                        }
                        if (playerPlayerDecoderDeInit(&dec) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompt: playerPlayPreProcTTS(), playerPlayerDecoderDeInit() failed !");
                            ret = 4;
                        }
                    }
                    if (StarRec_IoMemClose(&io) != 0) {
                        ret = 4;
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerPlayPreProcTTS(), StarRec_IoMemClose() failed !");
                    }
                }
            }
        }
        if (i == 0) {
            ret = 4;
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerPlayPreProcTTS(), Internal decoder name list is empty !");
        } else if (found != 1) {
            ret = 4;
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerPlayPreProcTTS(), Internal decoder name list do not contain a TTS decoder !");
        }
    }
    return ret;
}

int playerStartPlayPreProcTTS(struct PromptInst *inst, void *data, unsigned int len) __asm__("FUN_08062d7c");

int playerStartPlayPreProcTTS(struct PromptInst *inst, void *data, unsigned int len)
{
    int ret = 0;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 1;
    } else if (inst->shutdownMutex == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt_PlayTTS: playerStartPlayPreProcTTS(), invalid parameter pPromptInstHdl->pPromptShutdownMutex");
        ret = 1;
    } else if (data == 0) {
        ret = 1;
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt_PlayTTS: playerStartPlayPreProcTTS() invalid parameter pPlayPreprocData.");
    } else if (len == 0) {
        ret = 1;
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt_PlayTTS: playerStartPlayPreProcTTS() invalid parameter uPreProcDataLength.");
    } else {
        if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt_PlayTTS: playerStartPlayPreProcTTS(), StarRec_PAL_MutexWait() failed");
        }
        if (inst->shutdownRunning != 1 && inst->f252 != 1 && inst->aborted != 1) {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt_PlayTTS: playerStartPlayPreProcTTS(), StarRec_PAL_MutexSignal() failed");
            }
            ret = playerPlayPreProcTTS(inst, (struct PreProcTTSData){ data, len });
            if (ret != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt_PlayTTS: playerStartPlayPreProcTTS(), playerPlayTTS() failed");
            }
        } else {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt_PlayTTS: playerStartPlayPreProcTTS(), StarRec_PAL_MutexSignal() failed");
            }
        }
    }
    return ret;
}
