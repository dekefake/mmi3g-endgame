/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "../audiomatrix.h"

int StarRec_PAL_SemaWait(void *s);
int StarRec_PAL_SemaSignal(void *s);
void *MemMgr_Calloc(void *mm, unsigned int size, int flags);
void MemMgr_Free__(void *mm, void *pp);
int sAmx_CallModeSwitchCbs(struct AmxMatrix *m, const char *name, unsigned int type) __asm__("FUN_080f29d4");
int sAmx_MarkModeChannels(struct AmxMatrix *m, struct AmxMode *mode, unsigned int option) __asm__("FUN_080f2c98");
int sAmx_GetMatrixMode(struct AmxMatrix *m, const char *name, struct AmxMode **pp) __asm__("FUN_080f2ed0");
int sAmx_CheckMatrixModeOverlap(struct AmxMatrix *m, const char *name) __asm__("FUN_080f2fcc");
int sAmx_SetMatrixMode(struct AmxMatrix *m, struct AmxMode *mode, unsigned int option) __asm__("FUN_080f3e84");

int AudioMatrix_SetMatrixMode(struct AmxMatrix *m, const char *name, unsigned int option) __asm__("FUN_080f6fbc");

static inline int sAmx_SetMatrixModes(struct AmxMatrix *m, struct AmxMode *mode, unsigned int option)
{
    unsigned int ret = 0;
    struct AmxMode *p;

    if (m == 0) {
        CDC_ThrowMsg(0, "sAmx_SetMatrixModes(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 1274, 1, 1);
        ret = 1;
    } else if (option > 1) {
        CDC_ThrowMsg(0, "sAmx_SetMatrixModes(): invalid parameter \"eAmxSetOption\".",
            "sss/SW/audiomatrix/audiomatrix.c", 1280, 1, 1);
        ret = 1;
    } else if (option == 0 && mode == 0) {
        CDC_ThrowMsg(0, "sAmx_SetMatrixModes(): invalid parameter \"pMatrixMode\".",
            "sss/SW/audiomatrix/audiomatrix.c", 1286, 1, 1);
        ret = 1;
    } else {
        p = m->modes;
        while (p != 0 && ret == 0) {
            if (p->f12 == 1) {
                ret = sAmx_SetMatrixMode(m, p, 1);
                if (ret != 0) {
                    CDC_ThrowMsg(0, "sAmx_SetMatrixModes(): sAmx_ResetMatrixMode() failed.",
                        "sss/SW/audiomatrix/audiomatrix.c", 1310, 1, 1);
                }
            }
            p = p->next;
        }
        if (ret == 0 && option == 0) {
            ret = sAmx_SetMatrixMode(m, mode, 0);
            if (ret != 0) {
                CDC_ThrowMsg(0, "sAmx_SetMatrixModes(): sAmx_SetMatrixMode() failed.",
                    "sss/SW/audiomatrix/audiomatrix.c", 1330, 1, 1);
            }
        }
    }
    return ret;
}

static inline int sAmx_MarkModesChannels(struct AmxMatrix *m, struct AmxMode *mode, unsigned int option)
{
    int ret = 0;
    struct AmxMode *p;

    if (m == 0) {
        CDC_ThrowMsg(0, "sAmx_MarkModesChannels(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 1605, 1, 1);
        ret = 1;
    } else if (option > 1) {
        CDC_ThrowMsg(0, "sAmx_MarkModesChannels(): invalid parameter \"eAmxSetOption\".",
            "sss/SW/audiomatrix/audiomatrix.c", 1611, 1, 1);
        ret = 1;
    } else if (option == 1) {
        if (mode != 0) {
            ret = sAmx_MarkModeChannels(m, mode, 0);
            if (ret != 0) {
                CDC_ThrowMsg(0, "sAmx_MarkModesChannels(): sAmx_MarkModeChannels() failed.",
                    "sss/SW/audiomatrix/audiomatrix.c", 1630, 1, 1);
            } else
                mode->f12 = 1;
        } else {
            p = m->modes;
            while (p != 0 && ret == 0) {
                if (p->count != 0) {
                    ret = sAmx_MarkModeChannels(m, p, 0);
                    if (ret != 0) {
                        CDC_ThrowMsg(0, "sAmx_MarkModesChannels(): sAmx_MarkModeChannels() failed.",
                            "sss/SW/audiomatrix/audiomatrix.c", 1655, 1, 1);
                    } else
                        p->f12 = 1;
                }
                p = p->next;
            }
        }
    } else {
        if (mode == 0) {
            CDC_ThrowMsg(0, "sAmx_MarkModesChannels(): invalid parameter \"pMode\".",
                "sss/SW/audiomatrix/audiomatrix.c", 1679, 1, 1);
            ret = 1;
        } else {
            ret = sAmx_MarkModeChannels(m, mode, 0);
            if (ret != 0) {
                CDC_ThrowMsg(0, "sAmx_MarkModesChannels(): sAmx_MarkModeChannels() failed.",
                    "sss/SW/audiomatrix/audiomatrix.c", 1692, 1, 1);
            }
        }
    }
    return ret;
}

static inline int sAmx_SendCtrlModeSwitchIMQ(struct AmxMatrix *m)
{
    int ret = 0;
    struct AmxMsg *h = 0;

    if (m == 0) {
        CDC_ThrowMsg(0, "sAmx_SendCtrlModeSwitchIMQ(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 2991, 1, 1);
        ret = 1;
    } else {
        h = MemMgr_Calloc(m->memmgr, sizeof(struct AmxMsg), 0);
        if (h == 0) {
            CDC_ThrowMsg(0, "sAmx_SendCtrlModeSwitchIMQ(): MemMgr_Calloc() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 3000, 1, 1);
            ret = 6;
        } else {
            h->owner = 0;
            h->release = 0;
            h->type = 2;
            h->arg = 0;
            h->state = 1;
            h->len = 0;
            if (MsgQueue_SendMsg(m->queue, h + 1, 100) != 0) {
                CDC_ThrowMsg(0, "sAmx_SendCtrlModeSwitchIMQ(): MsgQueue_SendMsg() failed.",
                    "sss/SW/audiomatrix/audiomatrix.c", 3021, 1, 1);
                ret = 2;
            }
            if (ret != 0)
                MemMgr_Free__(m->memmgr, &h);
        }
    }
    return ret;
}

static inline int sAmx_PerformModeSwitch(struct AmxMatrix *m, struct AmxMode *mode, unsigned int option)
{
    int ret = 0;
    const char *name = "AmxIdle";

    if (m == 0) {
        CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 1975, 1, 1);
        ret = 1;
    } else if (option > 1) {
        CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): invalid parameter \"eAmxSetOption\".",
            "sss/SW/audiomatrix/audiomatrix.c", 1981, 1, 1);
        ret = 1;
    } else {
        if (option == 0) {
            if (mode == 0) {
                CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): invalid parameter \"pMode\".",
                    "sss/SW/audiomatrix/audiomatrix.c", 2001, 1, 1);
                ret = 1;
            } else
                name = mode->name;
        }
        if (ret == 0) {
            ret = sAmx_CallModeSwitchCbs(m, name, 0);
            if (ret != 0) {
                CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): sAmx_CallModeSwitchCbs() failed.",
                    "sss/SW/audiomatrix/audiomatrix.c", 2020, 1, 1);
            } else if (StarRec_PAL_MutexWait(m->mutex) != 0) {
                CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): StarRec_PAL_MutexWait() failed.",
                    "sss/SW/audiomatrix/audiomatrix.c", 2028, 1, 1);
                ret = 2;
            } else {
                if (option == 0 && m->f12 == 1) {
                    ret = sAmx_MarkModeChannels(m, mode, 0);
                    if (ret != 0) {
                        CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): sAmx_CallModeSwitchCbs() failed.",
                            "sss/SW/audiomatrix/audiomatrix.c", 2048, 1, 1);
                    } else
                        m->f12 = 0;
                }
                if (ret == 0) {
                    ret = sAmx_SendCtrlModeSwitchIMQ(m);
                    if (ret != 0) {
                        CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): sAmx_CallModeSwitchCbs() failed.",
                            "sss/SW/audiomatrix/audiomatrix.c", 2067, 1, 1);
                    }
                }
                if (StarRec_PAL_MutexSignal(m->mutex) != 0) {
                    CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): StarRec_PAL_MutexSignal() failed.",
                        "sss/SW/audiomatrix/audiomatrix.c", 2076, 1, 1);
                    ret = 2;
                }
                if (ret == 0) {
                    if (StarRec_PAL_SemaWait(m->sema44) != 0) {
                        CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): StarRec_PAL_SemaWait() failed.",
                            "sss/SW/audiomatrix/audiomatrix.c", 2093, 1, 1);
                        ret = 2;
                    } else if (StarRec_PAL_MutexWait(m->mutex) != 0) {
                        CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): StarRec_PAL_MutexWait() failed.",
                            "sss/SW/audiomatrix/audiomatrix.c", 2102, 1, 1);
                        ret = 2;
                    } else {
                        ret = sAmx_SetMatrixModes(m, mode, option);
                        if (ret != 0) {
                            CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): sAmx_SetMatrixModes() failed.",
                                "sss/SW/audiomatrix/audiomatrix.c", 2115, 1, 1);
                        }
                        if (StarRec_PAL_MutexSignal(m->mutex) != 0) {
                            CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): StarRec_PAL_MutexSignal() failed.",
                                "sss/SW/audiomatrix/audiomatrix.c", 2123, 1, 1);
                            ret = 2;
                        }
                        if (ret == 0) {
                            if (StarRec_PAL_SemaSignal(m->sema48) != 0) {
                                CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): StarRec_PAL_SemaSignal() failed.",
                                    "sss/SW/audiomatrix/audiomatrix.c", 2140, 1, 1);
                                ret = 2;
                            } else if (StarRec_PAL_SemaWait(m->sema) != 0) {
                                CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): StarRec_PAL_SemaWait() failed.",
                                    "sss/SW/audiomatrix/audiomatrix.c", 2154, 1, 1);
                                ret = 2;
                            } else if (StarRec_PAL_MutexWait(m->mutex) != 0) {
                                CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): StarRec_PAL_MutexWait() failed.",
                                    "sss/SW/audiomatrix/audiomatrix.c", 2163, 1, 1);
                                ret = 2;
                            } else {
                                ret = sAmx_CallModeSwitchCbs(m, name, 1);
                                if (ret != 0) {
                                    CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): sAmx_CallModeSwitchCbs() failed.",
                                        "sss/SW/audiomatrix/audiomatrix.c", 2176, 1, 1);
                                }
                                if (StarRec_PAL_MutexSignal(m->mutex) != 0) {
                                    CDC_ThrowMsg(0, "sAmx_PerformModeSwitch(): StarRec_PAL_MutexSignal() failed.",
                                        "sss/SW/audiomatrix/audiomatrix.c", 2215, 1, 1);
                                    ret = 2;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}

int AudioMatrix_SetMatrixMode(struct AmxMatrix *m, const char *name, unsigned int option)
{
    int ret = 0;
    int perform = 1;
    struct AmxMode *mode = 0;

    if (m == 0) {
        CDC_ThrowMsg(0, "AudioMatrix_SetMatrixMode(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 11679, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(0, "AudioMatrix_SetMatrixMode(): invalid parameter \"pModeName\".",
            "sss/SW/audiomatrix/audiomatrix.c", 11685, 1, 1);
        ret = 1;
    } else if (*name == 0) {
        CDC_ThrowMsg(0, "AudioMatrix_SetMatrixMode(): invalid parameter \"(*pModeName)\".",
            "sss/SW/audiomatrix/audiomatrix.c", 11691, 1, 1);
        ret = 1;
    } else if (option > 1) {
        CDC_ThrowMsg(0, "AudioMatrix_SetMatrixMode(): invalid parameter \"eAmxSetOption\".",
            "sss/SW/audiomatrix/audiomatrix.c", 11697, 1, 1);
        ret = 1;
    } else if (StarRec_PAL_MutexWait(m->mutex) != 0) {
        CDC_ThrowMsg(0, "AudioMatrix_SetMatrixMode(): StarRec_PAL_MutexWait() failed.",
            "sss/SW/audiomatrix/audiomatrix.c", 11706, 1, 1);
        ret = 2;
    } else {
        if (option == 0 || (option == 1 && *name != '*')) {
            ret = sAmx_GetMatrixMode(m, name, &mode);
            if (ret != 0) {
                if (ret == 3) {
                    CDC_ThrowMsg(0, "AudioMatrix_SetMatrixMode(): unknown audio matrix mode.",
                        "sss/SW/audiomatrix/audiomatrix.c", 11726, 1, 1);
                } else {
                    CDC_ThrowMsg(0, "AudioMatrix_SetMatrixMode(): sAmx_GetMatrixMode() failed.",
                        "sss/SW/audiomatrix/audiomatrix.c", 11730, 1, 1);
                }
            } else if (option == 0) {
                ret = sAmx_CheckMatrixModeOverlap(m, name);
                if (ret != 0) {
                    if (ret == 8) {
                        CDC_ThrowMsg(0,
                            "AudioMatrix_SetMatrixMode(): specified audio matrix mode overlaps with already set "
                            "mode(s).", "sss/SW/audiomatrix/audiomatrix.c", 11745, 1, 1);
                    } else {
                        CDC_ThrowMsg(0, "AudioMatrix_SetMatrixMode(): sAmx_CheckMatrixModeOverlap() failed.",
                            "sss/SW/audiomatrix/audiomatrix.c", 11749, 1, 1);
                    }
                } else if (mode->count != 0) {
                    mode->count++;
                    perform = 0;
                }
            } else {
                if (mode->count == 0)
                    perform = 0;
                else if (mode->count > 1) {
                    mode->count--;
                    perform = 0;
                }
            }
        }
        if (ret == 0 && perform == 1) {
            ret = sAmx_MarkModesChannels(m, mode, option);
            if (ret != 0) {
                CDC_ThrowMsg(0, "AudioMatrix_SetMatrixMode(): sAmx_MarkModesChannels() failed.",
                    "sss/SW/audiomatrix/audiomatrix.c", 11834, 1, 1);
            }
        }
        if (StarRec_PAL_MutexSignal(m->mutex) != 0) {
            CDC_ThrowMsg(0, "AudioMatrix_SetMatrixMode(): StarRec_PAL_MutexSignal() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 11843, 1, 1);
            ret = 2;
        }
        if (ret == 0 && perform == 1) {
            ret = sAmx_PerformModeSwitch(m, mode, option);
            if (ret != 0) {
                CDC_ThrowMsg(0, "AudioMatrix_SetMatrixMode(): sAmx_PerformModeSwitch() failed.",
                    "sss/SW/audiomatrix/audiomatrix.c", 11856, 1, 1);
            }
        }
    }
    return ret;
}
