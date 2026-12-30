/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "player.h"

int StarRec_PAL_strcmp(const char *a, const char *b);
int prompterGetPromptText(struct PromptInst *inst, int id, const char **text) __asm__("FUN_08053ee4");
int SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(void *list, int rule, const char *category, int first,
                                                         void **io) __asm__("FUN_080706d4");
int SSVERulePatternList_GetFileName4Rule(void *list, int rule, const char *category,
                                         char **fileName) __asm__("FUN_080703f0");
int SSVERulePatternList_RequireVEPrompt(void *list, const char *fileName, int *require) __asm__("FUN_08070bc8");
int playerSendErrorMsg2Router(struct PromptInst *inst, const char *first, const char *second) __asm__("FUN_08061880");
int playerPlayFile(const char *filename, struct PromptInst *inst) __asm__("FUN_08063730");

struct PlayVEParam {
    int category;
    int number;
};

static inline int playerPlayIncompleteEncodedVEPrompt(void *in, struct PromptInst *inst)
{
    struct PlayDec *dec = 0;
    void *amx = 0;
    int i = 0;
    int empty = 1;
    int found = 0;
    int ret = 0;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 1;
    } else if (inst->shutdownMutex == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerPlayIncompleteEncodedVEPrompt(), invalid parameter pPromptInstHdl->pPromptShutdownMutex !");
        ret = 1;
    } else {
        for (; inst->params->decoders[i].name != 0 && !found; i++) {
            empty = 0;
            if (StarRec_PAL_strcmp(inst->params->decoders[i].name, "wav") == 0) {
                found = 1;
                if (playerPlayerDecoderInit(&dec, inst) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerPlayIncompleteEncodedVEPrompt(), playerPlayerDecoderInit() failed !");
                } else {
                    dec->decoder = "wav";
                    if (playerGetAmxBuffer2Play(&amx, dec, 0) != 0) {
                        if (dec->f40 == 1) {
                            if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerPlayIncompleteEncodedVEPrompt(), playerRemoveLastSetMarkerLL() "
                                    "failed !");
                            }
                            dec->f40 = 0;
                        }
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerPlayIncompleteEncodedVEPrompt(), playerGetAmxBuffer2Play() failed !");
                    } else {
                        if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompt: playerPlayIncompleteEncodedVEPrompt(), StarRec_PAL_MutexWait() failed");
                        }
                        if (inst->shutdownRunning == 0 && inst->aborted == 0 && inst->f252 == 0) {
                            dec->f32 = in;
                            if (playerStartDecode(in, amx, dec) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerPlayIncompleteEncodedVEPrompt(), playerStartDecode() failed !");
                                inst->activeDecoder = 0;
                                if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerPlayIncompleteEncodedVEPrompt(), StarRec_PAL_MutexSignal() "
                                        "failed");
                                }
                            } else {
                                inst->activeDecoder = dec->decoder;
                                if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerPlayIncompleteEncodedVEPrompt(), StarRec_PAL_MutexSignal() "
                                        "failed");
                                }
                                if (StarRec_PAL_SemaWait(dec->fragmentSema) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerPlayIncompleteEncodedVEPrompt(), StarRec_PAL_SemaWait() failed");
                                }
                                if (inst->activeDecoder != 0) {
                                    if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerPlayIncompleteEncodedVEPrompt(), StarRec_PAL_MutexWait() "
                                            "failed");
                                    }
                                    inst->activeDecoder = 0;
                                    if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerPlayIncompleteEncodedVEPrompt(), StarRec_PAL_MutexSignal() "
                                            "failed");
                                    }
                                }
                            }
                        } else {
                            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerPlayIncompleteEncodedVEPrompt(), StarRec_PAL_MutexSignal() failed");
                            }
                            if (dec->f40 == 1) {
                                if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerPlayIncompleteEncodedVEPrompt(), playerRemoveLastSetMarkerLL() "
                                        "failed !");
                                }
                                dec->f40 = 0;
                            }
                            StarRec_PAL_SemaWait(dec->aoWindowSema);
                            if (playerReleaseAmxBuffer(&amx, dec) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerPlayIncompleteEncodedVEPrompt(), playerReleaseAmxBuffer() failed");
                            }
                        }
                    }
                }
                ret = playerPlayerDecoderDeInit(&dec);
            }
        }
        if (empty == 1) {
            ret = 4;
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerPlayIncompleteEncodedVEPrompt(), Internal decoder name list is empty !");
        } else if (found != 1) {
            ret = 4;
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerPlayIncompleteEncodedVEPrompt(), Decoder not found in decoder name list !");
        }
    }
    return ret;
}

int playerStartVE(struct PlayVEParam *param, struct PromptInst *inst) __asm__("FUN_0806458c");

int playerStartVE(struct PlayVEParam *param, struct PromptInst *inst)
{
    char *fileName = 0;
    char *category = 0;
    const char *categoryName = 0;
    void *encoded = 0;
    int require = 1;
    int ret = 0;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 1;
    } else if (inst->shutdownMutex == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerStartVE(), invalid parameter pPromptInstHdl->pPromptShutdownMutex");
        ret = 1;
    } else if (inst->veRules == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerStartVE(), invalid parameter pPromptInstHdl->pVERulePatternListCompHandle");
        ret = 1;
    } else if (param == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompt: playerStartVE(), invalid parameter param");
        ret = 1;
    } else if (param->category < 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerStartVE(), invalid parameter param->ve.category");
        ret = 1;
    } else if (param->number < 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompt: playerStartVE(), invalid parameter param->ve.number");
        ret = 1;
    } else {
        if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, "prompt: playerStartVE(), StarRec_PAL_MutexWait() failed");
        }
        if (inst->shutdownRunning != 1 && inst->f252 != 1 && inst->aborted != 1) {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartVE(), StarRec_PAL_MutexSignal() failed");
            }
            if (prompterGetPromptText(inst, param->category, &categoryName) < 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartVE(), could not get VECategoryName!");
                ret = 4;
            } else if (convertPRSTRING2GCFString((const unsigned short *)categoryName, &category) != 1) {
                ret = 4;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartVE(), convertPRSTRING2GCFString() failed");
            } else {
                if (SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(inst->veRules, param->number, category, 1,
                                                                         &encoded) != 0) {
                    ret = 4;
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartVE(), SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt() failed");
                } else if (encoded == 0) {
                    if (SSVERulePatternList_GetFileName4Rule(inst->veRules, param->number, category, &fileName) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerStartVE(), SSVERulePatternList_GetFileName4Rule() failed !");
                        ret = 4;
                    } else if (fileName == 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerStartVE(), can not get filename for VE rule !");
                        ret = 4;
                    } else if (SSVERulePatternList_RequireVEPrompt(inst->veRules, fileName, &require) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerStartVE(), SSVERulePatternList_RequireVEPrompt() set failed !");
                        ret = 4;
                    } else if (require == 1) {
                        if (playerSendErrorMsg2Router(inst, "prompt: Can not access VE prompt file ", fileName) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompt: playerStartVE(), can not access prompt file");
                        }
                        ret = 0;
                    } else {
                        ret = playerPlayFile(fileName, inst);
                        if (ret == 0) {
                        } else if (ret == 3) {
                            if (playerSendErrorMsg2Router(inst, "prompt: Can not open VE prompt file ",
                                fileName) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerStartVE(), can not open prompt file");
                            }
                            if (inst->f180 == 1) {
                                struct DynString *ds = 0;

                                if (dynstring_init(&ds) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerStartVE(), dynstring_init() failed !");
                                } else if (dynstring_append(ds, "Prompter can not open file=\"%s\"", fileName) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerStartVE(), dynstring_append() failed !");
                                }
                                CDispatcher_SendInfo2Router(inst->cdispatcher, ds->text);
                                if (ds != 0) {
                                    if (dynstring_deInit(&ds) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerStartVE(), dynstring_deInit() failed !");
                                    }
                                }
                            }
                            ret = 0;
                            if (inst->f92 != 0) {
                                if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerStartVE(), playerRemoveLastSetMarkerLL() failed !");
                                }
                                inst->f92 = 0;
                            }
                        } else {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompt: playerStartVE(), playerPlayFile() failed");
                        }
                        require = 0;
                        if (SSVERulePatternList_RequireVEPrompt(inst->veRules, fileName, &require) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompt: playerStartVE(), SSVERulePatternList_RequireVEPrompt() reset failed !");
                            ret = 4;
                        }
                    }
                    if (fileName != 0) {
                        internStarRec_PAL_free(fileName);
                        fileName = 0;
                    }
                } else {
                    if (playerPlayIncompleteEncodedVEPrompt(encoded, inst) != 0) {
                        ret = 4;
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerStartVE(), playerPlayIncompleteEncodedVEPrompt() failed");
                    }
                    if (StarRec_IoSeek(encoded, 0, 0) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerStartVE(), StarRec_IoSeek() failed");
                    }
                    encoded = 0;
                    if (SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt(inst->veRules, param->number, category, 0,
                                                                             &encoded) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerStartVE(), SSVERulePatternList_LookUp4IncompleteEncodedVEPrompt() failed");
                    }
                }
                if (category != 0) {
                    internStarRec_PAL_free(category);
                    category = 0;
                }
            }
        } else {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartVE(), StarRec_PAL_MutexSignal() failed");
            }
            if (inst->f92 != 0) {
                if (playerRemoveLastSetMarkerLL(inst) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartVE(), playerRemoveLastSetMarkerLL() failed !");
                }
                inst->f92 = 0;
            }
        }
        if (ret != 0) {
            if (inst->f92 != 0) {
                if (playerRemoveLastSetMarkerLL(inst) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartVE(), playerRemoveLastSetMarkerLL() failed !");
                }
                inst->f92 = 0;
            }
        }
    }
    return ret;
}
