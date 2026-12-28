/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "player.h"

int SS_GetMemoPath(void *cdispatcher, const char *key, const char *def, char **path) __asm__("FUN_0806d624");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");
int prompterAddSubdir2Filename(struct PromptInst *inst, const char *name, char **path) __asm__("FUN_08053f4c");
int playerSendErrorMsg2Router(struct PromptInst *inst, const char *first, const char *second) __asm__("FUN_08061880");
int playerPlayFile(const char *filename, struct PromptInst *inst) __asm__("FUN_08063730");
int playerStartWait(int pause, struct PromptInst *inst) __asm__("FUN_080641f4");

struct PromptTexts prompt_texts = {
    { 0 },
    { 'r', 'a', 'u', 't', 'e', 0 },
    { 's', 't', 'e', 'r', 'n', 0 },
    { 'p', 'l', 'u', 's', 0 },
};

union PlayParam {
    struct {
        int digits;
        int pause;
        unsigned short *string;
    } phone;
    unsigned short text[6];
};

int playerStartPhone(union PlayParam *param, struct PromptInst *inst) __asm__("FUN_08064be8");

int playerStartPhone(union PlayParam *param, struct PromptInst *inst)
{
    const unsigned short *token = 0;
    unsigned short *start;
    char *text = 0;
    char *path = 0;
    char *subPath = 0;
    char *subName = 0;
    int play = 0;
    int complete = 0;
    int stop = 0;
    int ret = 0;
    unsigned short digits[3] = {0, 0, 0};
    int count = 0;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 1;
    } else if (param == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompt: playerStartPhone(), invalid parameter param");
        ret = 1;
    } else {
        if (param->phone.string == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerStartPhone(), invalid parameter param->phone.string");
            ret = 1;
        } else if (inst->shutdownMutex == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerStartPhone(), invalid parameter pPromptInstHdl->pPromptShutdownMutex");
            ret = 1;
        } else if (param->phone.digits != 1 && param->phone.digits != 2) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerStartPhone(), invalid parameter param->phone.digits");
            ret = 1;
        } else {
            start = param->phone.string;
            while (*param->phone.string != 0 && !stop) {
                switch (*param->phone.string) {
                case '+':
                    token = prompt_texts.plus;
                    param->phone.string++;
                    play = 1;
                    break;
                case '*':
                    token = prompt_texts.star;
                    param->phone.string++;
                    play = 1;
                    break;
                case '#':
                    token = prompt_texts.pound;
                    param->phone.string++;
                    play = 1;
                    break;
                default:
                    if (*param->phone.string >= '0' && *param->phone.string <= '9') {
                        while (*param->phone.string >= '0' && *param->phone.string <= '9' && !complete) {
                            digits[count] = *param->phone.string;
                            count++;
                            param->phone.string++;
                            if (count >= param->phone.digits || *param->phone.string == ' ' ||
                                *param->phone.string == 0) {
                                digits[count] = 0;
                                token = digits;
                                play = 1;
                                complete = 1;
                            }
                        }
                        complete = 0;
                    } else {
                        param->phone.string++;
                    }
                    break;
                }
                if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartPhone(), StarRec_PAL_MutexWait() failed");
                }
                if (inst->shutdownRunning == 1 || inst->f252 == 1 || inst->aborted == 1) {
                    if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerStartPhone(), StarRec_PAL_MutexSignal() failed");
                    }
                    stop = 1;
                    if (inst->f92 != 0) {
                        if (playerRemoveLastSetMarkerLL(inst) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompt: playerStartPhone(), playerRemoveLastSetMarkerLL() failed !");
                        }
                        inst->f92 = 0;
                    }
                } else {
                    if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerStartPhone(), StarRec_PAL_MutexSignal() failed");
                    }
                    if (play == 1) {
                        count = 0;
                        if (convertPRSTRING2GCFString(token, &text) != 1) {
                            ret = 4;
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompt: playerStartPhone(), convertPRSTRING2GCFString() failed");
                            if (inst->f92 != 0) {
                                if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerStartPhone(), playerRemoveLastSetMarkerLL() failed !");
                                }
                                inst->f92 = 0;
                            }
                        } else {
                            if (prompterAddSubdir2Filename(inst, text, &subName) != 1) {
                                ret = 4;
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerStartPhone(), prompterAddSubdir2Filename() failed");
                                if (inst->f92 != 0) {
                                    if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerStartPhone(), playerRemoveLastSetMarkerLL() failed !");
                                    }
                                    inst->f92 = 0;
                                }
                            } else if (SS_GetMemoPath(inst->cdispatcher, "prompt_dirname", subName, &subPath) != 1) {
                                ret = 4;
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerStartPhone(), SS_GetPromptPath() subdir failed");
                                if (inst->f92 != 0) {
                                    if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerStartPhone(), playerRemoveLastSetMarkerLL() failed !");
                                    }
                                    inst->f92 = 0;
                                }
                            } else if (SS_GetMemoPath(inst->cdispatcher, "prompt_dirname", text, &path) != 1) {
                                ret = 4;
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerStartPhone(), SS_GetPromptPath() failed");
                                if (inst->f92 != 0) {
                                    if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerStartPhone(), playerRemoveLastSetMarkerLL() failed !");
                                    }
                                    inst->f92 = 0;
                                }
                            } else {
                                ret = playerPlayFile(subPath, inst);
                                if (ret == 3) {
                                    ret = playerPlayFile(path, inst);
                                    if (ret == 3) {
                                        if (playerSendErrorMsg2Router(inst, "prompt: Can not open prompt file ",
                                            text) != 0) {
                                            CDispatcher_SendError2Router(inst->cdispatcher,
                                                "prompt: Can not open prompt file");
                                        }
                                        if (inst->f180 == 1) {
                                            dynstring_t *ds = 0;

                                            if (dynstring_init(&ds) != 0) {
                                                CDispatcher_SendError2Router(inst->cdispatcher,
                                                    "prompt: dynstring_init() failed !");
                                            } else if (dynstring_append(ds, "Prompter can not open file=\"%s\"",
                                                text) != 0) {
                                                CDispatcher_SendError2Router(inst->cdispatcher,
                                                    "prompt: dynstring_append() failed !");
                                            }
                                            CDispatcher_SendInfo2Router(inst->cdispatcher, ds->str);
                                            if (ds != 0) {
                                                if (dynstring_deInit(&ds) != 0) {
                                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                                        "prompt: dynstring_deInit() failed !");
                                                }
                                            }
                                        }
                                        ret = 0;
                                        if (inst->f92 != 0) {
                                            if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                                CDispatcher_SendError2Router(inst->cdispatcher,
                                                    "prompt: playerStartPhone(), playerRemoveLastSetMarkerLL() failed "
                                                    "!");
                                            }
                                            inst->f92 = 0;
                                        }
                                    }
                                }
                                if (ret != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerStartPhone(), playerPlayFile() failed");
                                    if (inst->f92 != 0) {
                                        if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                            CDispatcher_SendError2Router(inst->cdispatcher,
                                                "prompt: playerStartPhone(), playerRemoveLastSetMarkerLL() failed !");
                                        }
                                        inst->f92 = 0;
                                    }
                                }
                            }
                            SS_FreePath(path);
                            SS_FreePath(subPath);
                            if (text != 0) {
                                internStarRec_PAL_free(text);
                                text = 0;
                            }
                            if (subName != 0) {
                                internStarRec_PAL_free(subName);
                                subName = 0;
                            }
                        }
                        digits[0] = 0;
                        digits[1] = 0;
                        digits[2] = 0;
                        if (param->phone.pause > 0 && *param->phone.string != 0) {
                            if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompt: playerStartPhone(), StarRec_PAL_MutexWait() failed");
                            }
                            if (inst->shutdownRunning != 1 && inst->f252 != 1 && inst->aborted != 1) {
                                if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerStartPhone(), StarRec_PAL_MutexSignal() failed");
                                }
                                if (playerStartWait(param->phone.pause, inst) != 0) {
                                    ret = 4;
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerStartPhone(), playerStartWait() failed !");
                                }
                            } else {
                                stop = 1;
                                if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerStartPhone(), StarRec_PAL_MutexSignal() failed");
                                }
                                if (inst->f92 != 0) {
                                    if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerStartPhone(), playerRemoveLastSetMarkerLL() failed !");
                                    }
                                    inst->f92 = 0;
                                }
                            }
                        }
                        play = 0;
                    }
                }
            }
            param->phone.string = start;
        }
        if (param->phone.string != 0) {
            internStarRec_PAL_free(param->phone.string);
            param->phone.string = 0;
        }
    }
    return ret;
}
