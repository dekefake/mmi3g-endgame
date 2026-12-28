/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "player.h"

int SS_GetMemoPath(void *cdispatcher, const char *key, const char *def, char **path) __asm__("FUN_0806d624");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");
int prompterAddSubdir2Filename(struct PromptInst *inst, const char *name, char **path) __asm__("FUN_08053f4c");
int playerSendErrorMsg2Router(struct PromptInst *inst, const char *first, const char *second) __asm__("FUN_08061880");
int playerPlayFile(const char *filename, struct PromptInst *inst) __asm__("FUN_08063730");
int itostr(int value, char **out);

struct PlayValueParam {
    int value;
};

int playerStartValue(struct PlayValueParam *param, struct PromptInst *inst) __asm__("FUN_08063b50");

int playerStartValue(struct PlayValueParam *param, struct PromptInst *inst)
{
    char *text = 0;
    char *path = 0;
    char *subPath = 0;
    char *subName = 0;
    int ret = 0;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 1;
    } else if (inst->shutdownMutex == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerStartValue(), invalid parameter pPromptInstHdl->pPromptShutdownMutex");
        ret = 1;
    } else if (param == 0) {
        ret = 1;
        CDispatcher_SendError2Router(inst->cdispatcher, "prompt: playerStartValue(), invalid parameter param");
    } else if (param->value < 0) {
        ret = 1;
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompt: playerStartValue(), invalid parameter param->value.integer");
    } else {
        if (StarRec_PAL_MutexWait(inst->shutdownMutex) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompt: playerStartValue(), StarRec_PAL_MutexWait() failed");
        }
        if (inst->shutdownRunning != 1 && inst->f252 != 1 && inst->aborted != 1) {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartValue(), StarRec_PAL_MutexSignal() failed");
            }
            if (itostr(param->value, &text) != 1) {
                CDispatcher_SendError2Router(inst->cdispatcher, "prompt: playerStartValue(), itostr() failed");
                ret = 4;
            } else {
                if (prompterAddSubdir2Filename(inst, text, &subName) != 1) {
                    ret = 4;
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartValue(), prompterAddSubdir2Filename() failed");
                } else if (SS_GetMemoPath(inst->cdispatcher, "prompt_dirname", subName, &subPath) != 1) {
                    ret = 4;
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartValue(), SS_GetPromptPath() subdir failed");
                } else if (SS_GetMemoPath(inst->cdispatcher, "prompt_dirname", text, &path) != 1) {
                    ret = 4;
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartValue(), SS_GetPromptPath() failed");
                } else {
                    ret = playerPlayFile(subPath, inst);
                    if (ret == 3) {
                        ret = playerPlayFile(path, inst);
                        if (ret == 3) {
                            if (playerSendErrorMsg2Router(inst, "prompt: Can not open prompt file ", text) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher, "prompt: Can not open prompt file");
                            }
                            if (inst->f180 == 1) {
                                dynstring_t *ds = 0;

                                if (dynstring_init(&ds) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerStartValue(), dynstring_init() failed !");
                                } else if (dynstring_append(ds, "Prompter can not open file=\"%s\"", text) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerStartValue(), dynstring_append() failed !");
                                }
                                CDispatcher_SendInfo2Router(inst->cdispatcher, ds->str);
                                if (ds != 0) {
                                    if (dynstring_deInit(&ds) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                            "prompt: playerStartValue(), dynstring_deInit() failed !");
                                    }
                                }
                            }
                            ret = 0;
                            if (inst->f92 != 0) {
                                if (playerRemoveLastSetMarkerLL(inst) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompt: playerStartValue(), playerRemoveLastSetMarkerLL() failed !");
                                }
                                inst->f92 = 0;
                            }
                        }
                    }
                    if (ret != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompt: playerStartValue(), playerPlayFile() failed");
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
        } else {
            if (StarRec_PAL_MutexSignal(inst->shutdownMutex) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompt: playerStartValue(), StarRec_PAL_MutexSignal() failed");
            }
            if (inst->f92 != 0) {
                if (playerRemoveLastSetMarkerLL(inst) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartValue(), playerRemoveLastSetMarkerLL() failed !");
                }
                inst->f92 = 0;
            }
        }
        if (ret != 0) {
            if (inst->f92 != 0) {
                if (playerRemoveLastSetMarkerLL(inst) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt: playerStartValue(), playerRemoveLastSetMarkerLL() failed !");
                }
                inst->f92 = 0;
            }
        }
    }
    return ret;
}
