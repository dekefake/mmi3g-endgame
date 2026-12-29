/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "player.h"

int Recorder_MemoAccessRequest(void *rec, const char *name, const char **dec, void **file) __asm__("FUN_0808c0b4");
int Recorder_MemoAccessRelease(void *rec) __asm__("FUN_0808c7f0");

static inline int playerPlayVoiceMemo(struct PromptInst *inst, const char *decName, void *file)
{
    struct PlayDec *dec = 0;
    void *amx = 0;
    const char *name = 0;
    int found = 0;
    int listError = 0;
    int empty = 0;
    int isPcm = 0;
    int ret = 0;
    const char *decoder;
    unsigned int i;
    int err;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 1;
    } else if (inst->shutdownMutex == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "playerPlayVoiceMemo(), invalid parameter pPromptInstHdl->pPromptShutdownMutex !");
        ret = 1;
    } else if ((void *)inst->decoders == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "playerPlayVoiceMemo(), invalid parameter pPromptInstHdl->pDecoderLinkedListhdl !");
        ret = 1;
    } else if (decName == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "playerPlayVoiceMemo(), invalid parameter pVoiceMemoDecName !");
        ret = 1;
    } else if (file == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "playerPlayVoiceMemo(), invalid parameter pMemoIoHandle !");
        ret = 1;
    } else {
        if (StarRec_PAL_strcmp(decName, "pcm") == 0) {
            decoder = "wav";
            isPcm = 1;
        } else
            decoder = decName;
        if (StarRec_LL_getFirst((void *)inst->decoders, &name) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, "playerPlayVoiceMemo(), StarRec_LL_getFirst() failed");
            ret = 4;
        } else {
            while (name != 0) {
                if (StarRec_PAL_strcmp(decoder, name) == 0) {
                    name = 0;
                    found = 1;
                } else {
                    name = 0;
                    err = StarRec_LL_getNext((void *)inst->decoders, &name);
                    if (err != 0 && err != 3) {
                        ret = 4;
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "playerPlayVoiceMemo(), StarRec_LL_getFirst() failed");
                        name = 0;
                        listError = 1;
                    }
                }
            }
            if (found == 1) {
                found = 0;
                for (i = 0; inst->params->decoders[i].name != 0 && !found; i++) {
                    if (StarRec_PAL_strcmp(inst->params->decoders[i].name, decoder) == 0)
                        found = 1;
                }
            }
            if (found == 1) {
                if (playerPlayerDecoderInit(&dec, inst) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "playerPlayVoiceMemo(), playerPlayerDecoderInit() failed !");
                    ret = 4;
                } else {
                    dec->decoder = decoder;
                    if (playerGetAmxBuffer2Play(&amx, dec, 0) != 0) {
                        ret = 4;
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "playerPlayVoiceMemo(), playerGetAmxBuffer2Play() failed !");
                        if (dec->f40 == 1) {
                            if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "playerPlayVoiceMemo(), playerRemoveLastSetMarkerLL() failed !");
                            }
                            dec->f40 = 0;
                        }
                    } else {
                        if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "playerPlayVoiceMemo(), StarRec_PAL_MutexWait() failed");
                        }
                        if (inst->shutdownRunning == 0 && inst->aborted == 0 && inst->f252 == 0) {
                            if (isPcm == 1)
                                dec->f36 = file;
                            if (playerStartDecode(file, amx, dec) != 0) {
                                ret = 4;
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "playerPlayVoiceMemo(), playerStartDecode() failed !");
                                inst->activeDecoder = 0;
                                if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "playerPlayVoiceMemo(), StarRec_PAL_MutexSignal() failed");
                                }
                            } else {
                                inst->activeDecoder = dec->decoder;
                                if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "playerPlayVoiceMemo(), StarRec_PAL_MutexSignal() failed");
                                }
                                if (StarRec_PAL_SemaWait(dec->fragmentSema) != 0) {
                                    ret = 4;
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "playerPlayVoiceMemo(), StarRec_PAL_SemaWait() failed");
                                }
                                if (dec->f44 == 1) {
                                    dec->f44 = 0;
                                    ret = 4;
                                }
                                if (inst->activeDecoder != 0) {
                                    if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "playerPlayVoiceMemo(), StarRec_PAL_MutexWait() failed");
                                    }
                                    inst->activeDecoder = 0;
                                    if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "playerPlayVoiceMemo(), StarRec_PAL_MutexSignal() failed");
                                    }
                                }
                            }
                        } else {
                            StarRec_PAL_SemaWait(dec->aoWindowSema);
                            if (playerReleaseAmxBuffer(&amx, dec) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "playerPlayVoiceMemo(), playerReleaseAmxBuffer() failed");
                            }
                            if (dec->f40 == 1) {
                                if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "playerPlayVoiceMemo(), playerRemoveLastSetMarkerLL() failed !");
                                }
                                dec->f40 = 0;
                            }
                            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "playerPlayVoiceMemo(), StarRec_PAL_MutexSignal() failed");
                            }
                        }
                    }
                    if (playerPlayerDecoderDeInit(&dec) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "playerPlayVoiceMemo(), playerPlayerDecoderDeInit() failed !");
                        ret = 4;
                    }
                }
            } else if (listError == 0) {
                if (StarRec_LL_isEmpty((void *)inst->decoders, &empty) != 0) {
                    ret = 4;
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "playerPlayVoiceMemo(),  StarRec_LL_isEmpty() failed !");
                } else if (empty == 1) {
                    ret = 4;
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "playerPlayVoiceMemo(), Internal decoder name list is empty !");
                } else {
                    ret = 4;
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "playerPlayVoiceMemo(), Decoder not found in configuration parameter decoder name list or not "
                        "in the internal decoder name list !");
                }
            }
        }
    }
    return ret;
}

int playerStartVoiceMemo(struct PromptInst *inst, const char *memo) __asm__("FUN_080628f4");

int playerStartVoiceMemo(struct PromptInst *inst, const char *memo)
{
    const char *decName = 0;
    void *file = 0;
    int ret = 0;

    if (inst == 0) {
        ret = 1;
    } else if (inst->cdispatcher == 0) {
        ret = 1;
    } else if (inst->shutdownMutex == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt_PlayVoiceMemo: playerStartVoiceMemo(), invalid parameter pPromptInstHdl->pPromptShutdownMutex");
        ret = 1;
    } else if (memo == 0) {
        ret = 1;
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt_PlayVoiceMemo: playerStartVoiceMemo() invalid parameter pVoiceMemoName.");
    } else {
        if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt_PlayVoiceMemo: playerStartVoiceMemo(), StarRec_PAL_MutexWait() failed");
        }
        if (inst->shutdownRunning != 1 && inst->f252 != 1 && inst->aborted != 1) {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt_PlayVoiceMemo: playerStartVoiceMemo(), StarRec_PAL_MutexSignal() failed");
            }
            if (Recorder_MemoAccessRequest(inst->recorder, memo, &decName, &file) != 0) {
                ret = 4;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "playerStartVoiceMemo: playerStartVoiceMemo(), Recorder_MemoAccessRequest() failed");
            } else {
                if (playerPlayVoiceMemo(inst, decName, file) != 0) {
                    ret = 4;
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "playerStartVoiceMemo: playerStartVoiceMemo(), playerPlayVoiceMemo() failed");
                }
                if (Recorder_MemoAccessRelease(inst->recorder) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "playerStartVoiceMemo: playerStartVoiceMemo(), Recorder_MemoAccessRelease() failed");
                }
            }
        } else {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt_PlayVoiceMemo: playerStartVoiceMemo(), StarRec_PAL_MutexSignal() failed");
            }
        }
    }
    return ret;
}
