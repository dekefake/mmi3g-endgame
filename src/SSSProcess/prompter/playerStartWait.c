/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "player.h"

void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
int StarRec_IoWrite(void *io, const void *buf, unsigned int size, unsigned int *done);

int playerStartWait(int pause, struct PromptInst *inst) __asm__("FUN_080641f4");

int playerStartWait(int pause, struct PromptInst *inst)
{
    struct PlayDec *dec = 0;
    void *amx = 0;
    char *buf = 0;
    unsigned int written = 0;
    int sent = 0;
    int ret = 0;
    unsigned int left;
    unsigned int size;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 1;
    } else if (pause <= 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompt: playerStartWait(), invalid parameter iPause2Play");
        ret = 1;
    } else if (inst->shutdownMutex == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerStartWait(), invalid parameter pPromptInstHdl->pPromptShutdownMutex");
        ret = 1;
    } else if (inst->f184 == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerStartWait(), invalid parameter pPromptInstHdl->uBlockSize");
        ret = 1;
    } else if (inst->f188 == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerStartWait(), invalid parameter pPromptInstHdl->uSampleRate");
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerStartWait(), StarRec_PAL_MutexWait() failed");
        }
        if (inst->shutdownRunning == 0 && inst->aborted == 0 && inst->f252 == 0) {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartWait(), StarRec_PAL_MutexSignal() failed");
            }
            if (playerPlayerDecoderInit(&dec, inst) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartWait(), playerPlayerDecoderInit() failed");
                ret = 4;
            } else {
                buf = internStarRec_PAL_calloc(inst->f184, 1);
                if (buf == 0) {
                    if (dec->f40 == 1) {
                        if (playerRemoveLastSetMarkerLL(inst) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompt: playerStartWait(), playerRemoveLastSetMarkerLL() failed !");
                        }
                        dec->f40 = 0;
                    }
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartWait(), Can not allocate memory !");
                } else {
                    left = inst->f188 * pause * 2 / 1000;
                    while (left != 0 && ret == 0) {
                        if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompt: playerStartWait(), StarRec_PAL_MutexWait() failed");
                        }
                        if (inst->shutdownRunning == 0 && inst->aborted == 0 && inst->f252 == 0) {
                            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerStartWait(), StarRec_PAL_MutexSignal() failed");
                            }
                            if (playerGetAmxBuffer2Play(&amx, dec, 0) != 0) {
                                ret = 2;
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerStartWait(), playerGetAmxBuffer2Play() failed");
                            } else if (StarRec_PAL_SemaWait(dec->aoWindowSema) != 0) {
                                ret = 4;
                                if (playerReleaseAmxBuffer(&amx, dec) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerStartWait(), playerReleaseAmxBuffer() failed");
                                }
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerStartWait(), StarRec_PAL_SemaWait() failed");
                            } else {
                                size = left >= inst->f184 ? inst->f184 : left;
                                if (StarRec_IoWrite(amx, buf, size, &written) != 0) {
                                    ret = 4;
                                    if (playerReleaseAmxBuffer(&amx, dec) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerStartWait(), playerReleaseAmxBuffer() failed");
                                    }
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerStartWait(), StarRec_IoWrite() failed");
                                } else if (written != 0 && written == size) {
                                    ((struct PromptInst *)dec->inst)->f192++;
                                    if ((unsigned int)dec->f52 <= (unsigned int)dec->f48) {
                                        if (playerSetNumPacketDecodedMarkerLL(dec->inst) != 0) {
                                            CDispatcher_SendError2Router(inst->cdispatcher,
                                                "prompt: playerStartWait(), playerSetNumPacketDecodedMarkerLL() "
                                                "failed");
                                        }
                                    }
                                    if (playerSendAmxBuffer2Play(&amx, dec) != 0) {
                                        ret = 4;
                                        if (playerReleaseAmxBuffer(&amx, dec) != 0) {
                                            CDispatcher_SendError2Router(inst->cdispatcher,
                                                "prompt: playerStartWait(), playerReleaseAmxBuffer() failed");
                                        }
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerStartWait(), playerSendAmxBuffer2Play() failed");
                                    } else {
                                        left -= written;
                                        sent = 1;
                                    }
                                } else {
                                    ret = 4;
                                    if (playerReleaseAmxBuffer(&amx, dec) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerStartWait(), playerReleaseAmxBuffer() failed !");
                                    }
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerStartWait(), Bytes written unequal to bytes to write !");
                                }
                            }
                        } else {
                            ret = 4;
                            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerStartWait(), StarRec_PAL_MutexSignal() failed");
                            }
                        }
                    }
                    if (sent == 0) {
                        if (dec->f40 == 1) {
                            if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerStartWait(), playerRemoveLastSetMarkerLL() failed !");
                            }
                            dec->f40 = 0;
                        }
                    }
                    if (buf != 0) {
                        internStarRec_PAL_free(buf);
                    }
                }
                ret = playerPlayerDecoderDeInit(&dec);
            }
        } else {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartWait(), StarRec_PAL_MutexSignal() failed");
            }
            if (inst->f92 != 0) {
                if (playerRemoveLastSetMarkerLL(inst) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartWait(), playerRemoveLastSetMarkerLL() failed !");
                }
                inst->f92 = 0;
            }
        }
    }
    return ret;
}
