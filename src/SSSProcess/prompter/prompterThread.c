/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

enum PlayerEvent { PLAYER_DONE = 1, PLAYER_STOP = 7, PLAYER_RESET, PLAYER_EXIT };

union ActionParam {
    int number;
    unsigned short *text;
};

struct PromptAction {
    union ActionParam param;
    union ActionParam marker;
    union ActionParam phone;
};

struct PromptThreadMsg {
    unsigned int id;
    struct PromptInst *inst;
    int f8;
    int f12;
    const char **prompts;
    int count;
    char *text;
    int size;
};

int StarRec_PAL_SemaWait(void *s);
struct MsgQueueStatus {
    int count;
    int f4;
    int f8;
};

int MsgQueue_GetStatus(void *queue, struct MsgQueueStatus *status);
void *internStarRec_PAL_realloc(void *p, unsigned int size);
int itostr(int value, char **str);
void prompterFreePrompts(const char **prompts, int count) __asm__("FUN_08054074");
int prompterSetResetAMXMode(struct PromptInst *inst, int option) __asm__("FUN_08054a6c");
int prompterWaitForMessage(struct PromptInst *inst, enum PlayerEvent *id) __asm__("FUN_080560bc");
int prompterSendPlayTTSWaitDomainResp(struct GCFStruct *gcf, void *cdispatcher,
    const char *status) __asm__("FUN_0805b098");
int prompterSendAbortPlayTTSDomainResp(struct GCFStruct *gcf, void *cdispatcher,
    const char *status) __asm__("FUN_0805b538");
int prompterPrepareTTSString4PrompterThread(struct PromptInst *inst,
    struct PromptThreadMsg *msg) __asm__("FUN_0805b5a4");
int prompterSendRespMessage4PrompterThread(struct PromptInst *inst, struct PromptThreadMsg *msg,
    const char *status) __asm__("FUN_0805e91c");
int prompter_StartPrompt(struct PromptInst *inst, int a, int b, const char **prompts) __asm__("FUN_08060ef4");
unsigned int prompter_GetAction(struct PromptInst *inst, struct PromptAction *action) __asm__("FUN_08061094");
int playerStartAbort2AudioOut(struct PromptInst *inst) __asm__("FUN_0806202c");
int playerStartEndAudioOut(struct PromptInst *inst) __asm__("FUN_08062164");
int playerStartAudioOut(struct PromptInst *inst) __asm__("FUN_08062234");
int playerStartVoiceMemo(struct PromptInst *inst, char *text) __asm__("FUN_080628f4");
int playerStartPlayPreProcTTS(struct PromptInst *inst, char *text, int size) __asm__("FUN_08062d7c");
int playerStartDirectTTS(struct PromptInst *inst, char *text) __asm__("FUN_08063464");
int playerStartTTS(struct PromptAction *param, struct PromptInst *inst) __asm__("FUN_0806353c");
int playerStartValue(struct PromptAction *param, struct PromptInst *inst) __asm__("FUN_08063b50");
int playerStartFile(struct PromptAction *param, struct PromptInst *inst) __asm__("FUN_08063e48");
int playerStartWait(int pause, struct PromptInst *inst) __asm__("FUN_080641f4");
int playerStartVE(struct PromptAction *param, struct PromptInst *inst) __asm__("FUN_0806458c");
int playerStartPhone(struct PromptAction *param, struct PromptInst *inst) __asm__("FUN_08064be8");
int playerSetMarkerEvent(struct PromptAction *param, struct PromptInst *inst) __asm__("FUN_080652c0");
void *prompterThread(void *arg) __asm__("FUN_0805ecb8");

extern char s_08128744[], s_08128964[], s_08128c98[], s_0812e580[], s_0812e5bc[], s_0812e5ec[], s_0812e630[],
s_0812e660[], s_0812e694[], s_0812e6c4[], s_0812e700[], s_0812e73c[], s_0812e768[], s_0812e794[], s_0812e7bc[],
s_0812e7e4[], s_0812e820[], s_0812e844[], s_0812e86c[], s_0812e8bc[], s_0812e8e8[], s_0812e934[], s_0812e964[],
s_0812e994[], s_0812e9e4[], s_0812ea10[], s_0812ea38[], s_0812ea60[], s_0812ea88[], s_0812eab4[], s_0812eae4[],
s_0812eb10[], s_0812eb44[], s_0812eb70[], s_0812ebb8[], s_0812ebec[], s_0812ec38[], s_0812ec64[], s_0812ecac[],
s_0812ecdc[], s_0812ed10[], s_0812ed44[], s_0812ed7c[], s_0812edb0[], s_0812ee04[], s_0812ee18[], s_0812ee74[],
s_0812eecc[], s_0812ef14[], s_0812ef60[], s_0812efac[], s_0812eff8[], s_0812f058[], s_0812f0a4[], s_0812f0e0[],
s_0812f11c[], s_0812f168[], s_0812f1d4[], s_0812f214[], s_0812f258[], s_0812f298[], s_0812f2d8[], s_0812f318[],
s_0812f340[], s_0812f36c[];

static inline int prompterLoop(struct PromptInst *inst, int a, int b, const char **prompts, int count,
    unsigned int mode, char *text, int size)
{
    int done = 0;
    int end = 0;
    int pending = 2;
    unsigned short *tts = 0;
    int ttsLen = 0;
    unsigned int action = 10;
    int err = 4;
    int ret = 1;
    enum PlayerEvent msg = 0;
    enum PlayerEvent abortMsg = 0;
    struct PromptAction act;
    char *number;
    unsigned short *grown;

    act.phone.number = 0;
    act.param.number = 0;
    act.marker.number = 0;
    if (inst == 0) {
        return 6;
    }
    if (inst->cdispatcher == 0) {
        return 6;
    }
    if (mode == 2 && prompter_StartPrompt(inst, a, b, prompts) != 1) {
        prompterFreePrompts(prompts, count);
        CDispatcher_SendError2Router(inst->cdispatcher, s_0812e73c);
        return 9;
    }
    if (playerStartAudioOut(inst) != 0) {
        prompterFreePrompts(prompts, count);
        CDispatcher_SendError2Router(inst->cdispatcher, s_0812e768);
        return 9;
    }
    while (done == 0) {
        if (mode == 2) {
            err = 4;
            action = prompter_GetAction(inst, &act);
            switch (action) {
            case 0:
                if (act.param.number != 0) {
                    err = playerStartFile(&act, inst);
                    if (err != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812e794);
                        ret = 9;
                    }
                } else {
                    ret = 9;
                }
                inst->f216[1] = 0;
                break;
            case 8:
                if (act.param.number >= 0) {
                    err = playerStartValue(&act, inst);
                    if (err != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812e7bc);
                        ret = 9;
                    }
                } else {
                    ret = 9;
                }
                inst->f216[1] = 0;
                break;
            case 1:
                if (inst->prompts != 0) {
                    act.param.number = (int)inst->prompts[act.param.number];
                    err = playerStartFile(&act, inst);
                    if (err != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812e7e4);
                        ret = 9;
                    }
                    inst->f216[1] = 0;
                } else {
                    err = 4;
                    ret = 9;
                }
                break;
            case 12:
                if (tts != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812e820);
                    internStarRec_PAL_free(tts);
                    tts = 0;
                }
                err = 4;
                break;
            case 13:
                err = 4;
                if (tts != 0) {
                    tts[ttsLen - 1] = 0;
                    act.param.text = tts;
                    err = playerStartTTS(&act, inst);
                    if (err == 4) {
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812e844);
                        ret = 8;
                    }
                    internStarRec_PAL_free(tts);
                    tts = 0;
                    act.param.number = 0;
                    ttsLen = 0;
                    inst->f216[1] = 0;
                }
                break;
            case 3:
                if (inst->prompts148 != 0) {
                    const unsigned short *src = (const unsigned short *)inst->prompts148[act.param.number];
                    unsigned short *dst;
                    int len = 0;
                    int total;

                    while (*src++ != 0) {
                        len++;
                    }
                    total = ttsLen + len;
                    grown = internStarRec_PAL_realloc(tts, total * 2 + 2);
                    if (grown == 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812e86c);
                    } else {
                        tts = grown;
                        dst = tts + ttsLen;
                        ttsLen = total + 1;
                        src = (const unsigned short *)inst->prompts148[act.param.number];
                        while (*src != 0) {
                            *dst++ = *src++;
                        }
                        *dst = ' ';
                    }
                } else {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812e8bc);
                }
                err = 4;
                break;
            case 2:
                if (act.param.number != 0) {
                    const unsigned short *src = act.param.text;
                    unsigned short *dst;
                    int len = 0;
                    int total;

                    while (*src++ != 0) {
                        len++;
                    }
                    total = ttsLen + len;
                    grown = internStarRec_PAL_realloc(tts, total * 2 + 2);
                    if (grown == 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812e8e8);
                    } else {
                        tts = grown;
                        src = act.param.text;
                        dst = tts + ttsLen;
                        ttsLen = total + 1;
                        while (*src != 0) {
                            *dst++ = *src++;
                        }
                        *dst = ' ';
                        if (act.param.number != 0) {
                            internStarRec_PAL_free(act.param.text);
                            act.param.number = 0;
                        }
                    }
                } else {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812e934);
                }
                err = 4;
                break;
            case 4:
                if (act.param.number >= 0) {
                    number = 0;
                    if (itostr(act.param.number, &number) != 1) {
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812e964);
                    } else {
                        char *start = number;
                        unsigned short *dst;
                        int len = 0;
                        int total;

                        while (*number++ != 0) {
                            len++;
                        }
                        total = ttsLen + len;
                        grown = internStarRec_PAL_realloc(tts, total * 2 + 2);
                        if (grown == 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher, s_0812e994);
                        } else {
                            tts = grown;
                            dst = tts + ttsLen;
                            number = start;
                            ttsLen = total + 1;
                            while (*number != 0) {
                                *dst++ = *number++;
                            }
                            number = start;
                            *dst = ' ';
                            start = 0;
                            if (number != 0) {
                                internStarRec_PAL_free(number);
                                number = 0;
                            }
                        }
                    }
                } else {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812e9e4);
                }
                err = 4;
                break;
            case 5:
                err = playerStartVE(&act, inst);
                if (err != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812ea10);
                    ret = 9;
                }
                inst->f216[1] = 0;
                break;
            case 6:
                if (act.param.number > 0) {
                    err = playerStartWait(act.param.number, inst);
                    if (err != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812ea38);
                        ret = 9;
                    }
                }
                inst->f216[1] = 1;
                break;
            case 7:
                if (act.phone.number != 0) {
                    err = playerStartPhone(&act, inst);
                    if (err != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812ea60);
                        ret = 9;
                    }
                } else {
                    ret = 9;
                }
                inst->f216[1] = 0;
                break;
            case 9:

                if (inst->prompts152 != 0) {
                    act.marker.number = (int)inst->prompts152[act.param.number];
                    err = playerSetMarkerEvent(&act, inst);
                    if (err != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812ea88);
                        ret = 9;
                    }
                } else {
                    err = 4;
                    ret = 9;
                }
                break;
            case 10:
                err = playerStartEndAudioOut(inst);
                if (err != 0) {
                    done = 1;
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812eab4);
                    ret = 9;
                }
                end = 1;
                inst->f216[1] = 1;
                break;
            case 11:
                CDispatcher_SendError2Router(inst->cdispatcher, s_0812eae4);
                ret = 9;
                err = 4;
                break;
            default:
                CDispatcher_SendError2Router(inst->cdispatcher, s_0812eb10);
                ret = 9;
                break;
            }
        } else {
            if (mode == 3) {
                if (playerStartDirectTTS(inst, text) != 0) {
                    done = 1;
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812eb44);
                    ret = 8;
                }
                err = playerStartEndAudioOut(inst);
                if (err != 0) {
                    done = 1;
                    ret = 8;
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812eb70);
                }
            } else if (mode == 6) {
                if (playerStartPlayPreProcTTS(inst, text, size) != 0) {
                    done = 1;
                    ret = 8;
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812ebb8);
                }
                err = playerStartEndAudioOut(inst);
                if (err != 0) {
                    done = 1;
                    ret = 8;
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812ebec);
                }
            } else {
                if (mode == 4) {
                    if (playerStartVoiceMemo(inst, text) != 0) {
                        done = 1;
                        ret = 9;
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812ec38);
                    }
                    err = playerStartEndAudioOut(inst);
                    if (err != 0) {
                        done = 1;
                        ret = 9;
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812ec64);
                    }
                }
            }
            end = 1;
            inst->f216[1] = 0;
        }
        while (done != 1 && err == 0 && end != 0) {
            prompterWaitForMessage(inst, &msg);
            switch (msg) {
            case PLAYER_DONE:
                if (tts != 0) {
                    internStarRec_PAL_free(tts);
                    tts = 0;
                }
                if (action != 10) {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812ecac);
                }
                done = 1;
                err = 4;
                end = 0;
                break;
            case PLAYER_STOP:
            case PLAYER_RESET:
            case PLAYER_EXIT:
                switch (msg) {
                case PLAYER_STOP:
                    ret = 14;
                    break;
                case PLAYER_RESET:
                    ret = 15;
                    break;
                case PLAYER_EXIT:
                    ret = 16;
                    break;
                default:
                    ret = 9;
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812ecdc);
                    break;
                }
                if (playerStartAbort2AudioOut(inst) != 0) {
                    pending = 0;
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812ed10);
                }
                while (pending > 0) {
                    if (prompterWaitForMessage(inst, &abortMsg) != 1) {
                        pending = 0;
                        ret = 9;
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812ed44);
                    } else if (abortMsg == PLAYER_DONE) {
                        pending--;
                    } else if (abortMsg == PLAYER_EXIT) {
                        ret = 16;
                    } else if (abortMsg == PLAYER_RESET) {
                        if (ret != 16) {
                            ret = 15;
                        }
                    }
                }
                if (tts != 0) {
                    internStarRec_PAL_free(tts);
                    tts = 0;
                }
                done = 1;
                err = 4;
                end = 0;
                pending = 2;
                break;
            default:
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher, s_0812ed7c);
                break;
            }
        }
    }
    if (prompts != 0) {
        prompterFreePrompts(prompts, count);
    }
    if (tts != 0) {
        internStarRec_PAL_free(tts);
    }
    return ret;
}

void *prompterThread(void *arg)
{
    struct PromptInst *inst = 0;
    struct PromptThreadMsg *msg = 0;
    void *queue;
    int done = 0;
    struct MsgQueueStatus status;
    int err;
    int ret;
    int wait;

    if (arg != 0) {
        inst = arg;
        if (inst->cdispatcher != 0) {
            if (inst->queue == 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, s_0812e580);
            } else {
                queue = inst->queue;
                do {
                    if (MsgQueue_ReceiveMsg(queue, &msg) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812e5bc);
                        done = 1;
                        continue;
                    }
                    switch (msg->id) {
                    case 0:
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812e5ec);
                        break;
                    case 1:
                        break;
                    case 2:
                    case 3:
                    case 4:
                    case 6:
                        ret = 1;
                        if (StarRec_PAL_MutexWait(inst->amxModeMutex) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher, s_0812e630);
                        }
                        inst->setWaiting = 1;
                        if (StarRec_PAL_MutexSignal(inst->amxModeMutex) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher, s_0812e660);
                        }
                        if (StarRec_PAL_SemaWait(inst->wait4ModeSwitch) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher, s_0812e694);
                        }
                        if (StarRec_PAL_MutexWait(inst->amxModeMutex) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher, s_0812e6c4);
                        }
                        if (inst->setFailed == 1) {
                            ret = 9;
                        }
                        inst->setWaiting = 0;
                        if (StarRec_PAL_MutexSignal(inst->amxModeMutex) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher, s_0812e700);
                        }
                        if (inst->setFailed == 0) {
                            ret = prompterLoop(msg->inst, msg->f8, msg->f12, msg->prompts, msg->count, msg->id,
                                msg->text, msg->size);
                        }
                        switch (ret) {
                        case 1:
                            if (prompterSendRespMessage4PrompterThread(inst, msg, s_08128964) != 1) {
                                CDispatcher_SendError2Router(inst->cdispatcher, s_0812edb0);
                            }
                            break;
                        case 8:
                            if (prompterSendRespMessage4PrompterThread(inst, msg, s_0812ee04) != 1) {
                                CDispatcher_SendError2Router(inst->cdispatcher, s_0812ee18);
                            }
                            break;
                        case 14:
                            if (prompterSendRespMessage4PrompterThread(inst, msg, s_08128c98) != 1) {
                                CDispatcher_SendError2Router(inst->cdispatcher, s_0812ee74);
                            }
                            break;
                        case 15:
                            err = StarRec_PAL_MutexWait(inst->runningMutex);
                            if (err != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher, s_0812eecc);
                            } else {
                                if (msg->inst->gcf != 0) {
                                    GCFStruct_FreeGCFStruct(msg->inst->gcf);
                                    msg->inst->gcf = 0;
                                }
                                if (msg->inst->waitRespGcf != 0) {
                                    GCFStruct_FreeGCFStruct(msg->inst->waitRespGcf);
                                    msg->inst->waitRespGcf = 0;
                                }
                                if (msg->inst->abortRespGcf != 0) {
                                    GCFStruct_FreeGCFStruct(msg->inst->abortRespGcf);
                                    msg->inst->abortRespGcf = 0;
                                }
                                if (prompterSetResetAMXMode(inst, 0) != 1) {
                                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812ef14);
                                }
                                if (inst->rsetSema != 0) {
                                    if (StarRec_PAL_SemaSignal(inst->rsetSema) != 0) {
                                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812ef60);
                                    }
                                }
                                inst->f252 = 0;
                                inst->running = 0;
                                inst->domainPromptRunning = 0;
                                inst->runningDomain = 0;
                                inst->f256 = 0;
                                if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812efac);
                                }
                            }
                            break;
                        case 16:
                            if (msg->inst->gcf != 0) {
                                GCFStruct_FreeGCFStruct(msg->inst->gcf);
                                msg->inst->gcf = 0;
                            }
                            if (msg->inst->waitRespGcf != 0) {
                                GCFStruct_FreeGCFStruct(msg->inst->waitRespGcf);
                                msg->inst->waitRespGcf = 0;
                            }
                            if (msg->inst->abortRespGcf != 0) {
                                GCFStruct_FreeGCFStruct(msg->inst->abortRespGcf);
                                msg->inst->abortRespGcf = 0;
                            }
                            done = 1;
                            break;
                        default:
                            if (prompterSendRespMessage4PrompterThread(inst, msg, s_08128744) != 1) {
                                CDispatcher_SendError2Router(inst->cdispatcher, s_0812eff8);
                            }
                            break;
                        }
                        break;
                    case 5:
                        if (prompterPrepareTTSString4PrompterThread(inst, msg) != 1) {
                            wait = StarRec_PAL_MutexWait(inst->runningMutex);
                            if (wait != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher, s_0812f058);
                            } else {
                                inst->running = 0;
                                inst->f292 = 0;
                                inst->runningDomain = 0;
                                if (inst->waitRespGcf != 0) {
                                    if (prompterSendPlayTTSWaitDomainResp(inst->waitRespGcf, inst->cdispatcher,
                                                                      s_08128964) != 1) {
                                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812f0a4);
                                        GCFStruct_FreeGCFStruct(inst->waitRespGcf);
                                    }
                                }
                                inst->waitPending = 0;
                                inst->waitRespGcf = 0;
                                if (inst->aborted == 1) {
                                    if (inst->abortRespGcf != 0) {
                                        if (prompterSendAbortPlayTTSDomainResp(msg->inst->abortRespGcf,
                                                                           msg->inst->cdispatcher, s_08128964) != 1) {
                                            CDispatcher_SendError2Router(inst->cdispatcher, s_0812f0e0);
                                            GCFStruct_FreeGCFStruct(inst->abortRespGcf);
                                        }
                                        inst->abortRespGcf = 0;
                                    }
                                    inst->aborted = 0;
                                }
                                if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812f11c);
                                }
                            }
                            CDispatcher_SendError2Router(inst->cdispatcher, s_0812f168);
                        }
                        break;
                    case 7:
                        wait = StarRec_PAL_MutexWait(inst->runningMutex);
                        if (wait != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher, s_0812f1d4);
                        } else {
                            inst->aborted = 0;
                            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher, s_0812f214);
                            }
                        }
                        break;
                    case 8:
                        wait = StarRec_PAL_MutexWait(inst->runningMutex);
                        if (wait != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher, s_0812f258);
                        } else {
                            inst->f252 = 0;
                            if (inst->rsetSema != 0) {
                                if (StarRec_PAL_SemaSignal(inst->rsetSema) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812f298);
                                }
                            }
                            if (StarRec_PAL_MutexSignal(inst->runningMutex) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher, s_0812f2d8);
                            }
                        }
                        break;
                    case 9:
                        done = 1;
                        break;
                    default:
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812f318);
                        break;
                    }
                    if (msg != 0) {
                        if (msg->text != 0) {
                            internStarRec_PAL_free(msg->text);
                            msg->text = 0;
                        }
                        internStarRec_PAL_free(msg);
                        msg = 0;
                    }
                } while (done == 0);
                status.count = 1;
                do {
                    ret = MsgQueue_GetStatus(queue, &status);
                    if (ret != 0) {
                        status.count = 0;
                        CDispatcher_SendError2Router(inst->cdispatcher, s_0812f340);
                    } else if (status.count > 0) {
                        err = MsgQueue_ReceiveMsg(queue, &msg);
                        if (err != 0) {
                            status.count = 0;
                            CDispatcher_SendError2Router(inst->cdispatcher, s_0812f36c);
                        } else if (msg != 0) {
                            if (msg->text != 0) {
                                internStarRec_PAL_free(msg->text);
                                msg->text = 0;
                            }
                            internStarRec_PAL_free(msg);
                            msg = 0;
                        }
                    }
                } while (status.count > 0);
            }
        }
    }
    return 0;
}
