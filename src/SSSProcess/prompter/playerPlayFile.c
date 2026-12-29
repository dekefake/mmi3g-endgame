/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "player.h"

int StarRec_LL_getFirst(void *l, void *item);
int StarRec_IoFileClose(void **io);
int playerOpenFile(const char *path, const char *ext, void **file) __asm__("FUN_08061b24");

int playerPlayFile(const char *filename, struct PromptInst *inst) __asm__("FUN_08063730");

int playerPlayFile(const char *filename, struct PromptInst *inst)
{
    struct PlayDec *dec = 0;
    void *amx = 0;
    void *io = 0;
    const char *name = 0;
    int opened = 0;
    int found = 0;
    int empty = 0;
    int stop = 0;
    int ret = 0;
    int i;
    int rc;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 1;
    } else if (inst->shutdownMutex == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "playerPlayFile(), invalid parameter pPromptInstHdl->pPromptShutdownMutex !");
        ret = 1;
    } else if (filename == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "playerPlayFile(), invalid parameter filename !");
        ret = 1;
    } else if (StarRec_LL_getFirst(inst->decoders, &name) != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "playerPlayFile(), StarRec_LL_getFirst() failed");
        ret = 4;
        name = 0;
    } else {
        while (opened == 0 && name != 0 && !stop) {
            for (i = 0; opened == 0 && inst->params->decoders[i].name != 0 && !stop; i++) {
                if (StarRec_PAL_strcmp(inst->params->decoders[i].name, name) == 0) {
                    found = 1;
                    ret = playerOpenFile(filename, name, &io);
                    if (ret == 0) {
                        opened = 1;
                        if (inst->f180 == 1) {
                            struct DynString *ds = 0;

                            if (dynstring_init(&ds) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "playerPlayFile(), dynstring_init() failed !");
                            } else if (dynstring_append(ds, "Prompter is playing file=\"%s\"", filename) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "playerPlayFile(), dynstring_append() failed !");
                            }
                            CDispatcher_SendInfo2Router(inst->cdispatcher, ds->text);
                            if (ds != 0) {
                                if (dynstring_deInit(&ds) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "playerPlayFile(), dynstring_deInit() failed !");
                                }
                            }
                        }
                        if (playerPlayerDecoderInit(&dec, inst) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "playerPlayFile(), playerPlayerDecoderInit() failed !");
                            ret = 4;
                        } else {
                            dec->decoder = name;
                            if (playerGetAmxBuffer2Play(&amx, dec, 0) != 0) {
                                ret = 4;
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "playerPlayFile(), playerGetAmxBuffer2Play() failed !");
                                stop = 1;
                                if (dec->f40 == 1) {
                                    if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "playerPlayFile(), playerRemoveLastSetMarkerLL() failed !");
                                    }
                                    dec->f40 = 0;
                                }
                            } else {
                                if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "playerPlayFile(), StarRec_PAL_MutexWait() failed");
                                }
                                if (inst->shutdownRunning == 0 && inst->aborted == 0 && inst->f252 == 0) {
                                    if (playerStartDecode(io, amx, dec) != 0) {
                                        ret = 4;
                                        stop = 1;
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "playerPlayFile(), playerStartDecode() failed !");
                                        inst->activeDecoder = 0;
                                        if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                            CDispatcher_SendError2Router(inst->cdispatcher,
                                                "playerPlayFile(), StarRec_PAL_MutexSignal() failed");
                                        }
                                    } else {
                                        inst->activeDecoder = dec->decoder;
                                        if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                            CDispatcher_SendError2Router(inst->cdispatcher,
                                                "playerPlayFile(), StarRec_PAL_MutexSignal() failed");
                                        }
                                        if (StarRec_PAL_SemaWait(dec->fragmentSema) != 0) {
                                            ret = 4;
                                            CDispatcher_SendError2Router(inst->cdispatcher,
                                                "playerPlayFile(), StarRec_PAL_SemaWait() failed");
                                            stop = 1;
                                        }
                                        if (dec->f44 == 1) {
                                            dec->f44 = 0;
                                            ret = 4;
                                            stop = 1;
                                        }
                                        if (inst->activeDecoder != 0) {
                                            if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                                                CDispatcher_SendError2Router(inst->cdispatcher,
                                                    "playerPlayFile(), StarRec_PAL_MutexWait() failed");
                                            }
                                            inst->activeDecoder = 0;
                                            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                                CDispatcher_SendError2Router(inst->cdispatcher,
                                                    "playerPlayFile(), StarRec_PAL_MutexSignal() failed");
                                            }
                                        }
                                    }
                                } else {
                                    StarRec_PAL_SemaWait(dec->aoWindowSema);
                                    if (playerReleaseAmxBuffer(&amx, dec) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "playerPlayFile(), playerReleaseAmxBuffer() failed");
                                    }
                                    if (dec->f40 == 1) {
                                        if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                            CDispatcher_SendError2Router(inst->cdispatcher,
                                                "playerPlayFile(), playerRemoveLastSetMarkerLL() failed !");
                                        }
                                        dec->f40 = 0;
                                    }
                                    if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "playerPlayFile(), StarRec_PAL_MutexSignal() failed");
                                    }
                                }
                            }
                            if (playerPlayerDecoderDeInit(&dec) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "playerPlayFile(), playerPlayerDecoderDeInit() failed !");
                                ret = 4;
                            }
                        }
                        if (StarRec_IoFileClose(&io) != 0) {
                            ret = 4;
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "playerPlayFile(), StarRec_IoFileClose() failed !");
                        }
                    } else if (ret != 3) {
                        stop = 1;
                    }
                }
            }
            name = 0;
            rc = StarRec_LL_getNext(inst->decoders, &name);
            if (rc != 0 && rc != 3) {
                CDispatcher_SendError2Router(inst->cdispatcher, "playerPlayFile(), StarRec_LL_getFirst() failed");
                ret = 4;
                name = 0;
            }
        }
        if (opened == 0) {
            if (StarRec_LL_isEmpty(inst->decoders, &empty) != 0) {
                ret = 4;
                CDispatcher_SendError2Router(inst->cdispatcher, "playerPlayFile(),  StarRec_LL_isEmpty() failed !");
            } else if (empty == 1) {
                ret = 4;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "playerPlayFile(), Internal decoder name list is empty !");
            } else if (found != 0) {
                ret = 3;
            } else {
                ret = 4;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "playerPlayFile(), Internal decoder name list do not contain any initialized decoder !");
            }
        }
    }
    return ret;
}
