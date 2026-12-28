/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "../audiomatrix.h"

void internStarRec_PAL_free(void *p);
int sAmx_GetMatrixMode(struct AmxMatrix *m, const char *name, struct AmxMode **pp) __asm__("FUN_080f2ed0");

int sAmxInputChannel_SetModeNotification(struct AmxMatrix *m, struct AmxInChan *c, const unsigned char *name,
                                         unsigned int option) __asm__("FUN_080f3f7c");

int sAmxInputChannel_SetModeNotification(struct AmxMatrix *m, struct AmxInChan *c, const unsigned char *name,
                                         unsigned int option)
{
    int ret = 0;
    struct AmxMode *mode = 0;
    struct AmxMode *p;
    struct AmxModeNode *n;
    struct AmxLink *l;
    struct AmxLink *prev;
    struct AmxLink *item;

    if (m == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_SetModeNotification(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 4301, 1, 1);
        ret = 1;
    } else if (c == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_SetModeNotification(): invalid parameter \"pChannelData\".",
            "sss/SW/audiomatrix/audiomatrix.c", 4307, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_SetModeNotification(): invalid parameter \"pModeName\".",
            "sss/SW/audiomatrix/audiomatrix.c", 4313, 1, 1);
        ret = 1;
    } else if (*name == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_SetModeNotification(): invalid parameter \"(*pModeName)\".",
            "sss/SW/audiomatrix/audiomatrix.c", 4319, 1, 1);
        ret = 1;
    } else if (*name == '*' && option == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_SetModeNotification(): invalid parameter \"(*pModeName) = '*'\".",
            "sss/SW/audiomatrix/audiomatrix.c", 4325, 1, 1);
        ret = 1;
    } else if (option > 1) {
        CDC_ThrowMsg(0, "sAmxInputChannel_SetModeNotification(): invalid parameter \"eAmxSetOption\".",
            "sss/SW/audiomatrix/audiomatrix.c", 4331, 1, 1);
        ret = 1;
    } else {
        if (*name != '*') {
            ret = sAmx_GetMatrixMode(m, (const char *)name, &mode);
            if (ret != 0) {
                if (ret == 3) {
                    CDC_ThrowMsg(0, "sAmxInputChannel_SetModeNotification(): specified audio matrix mode unknown.",
                        "sss/SW/audiomatrix/audiomatrix.c", 4348, 1, 1);
                } else {
                    CDC_ThrowMsg(0, "sAmxInputChannel_SetModeNotification(): sAmx_GetMatrixMode() failed.",
                        "sss/SW/audiomatrix/audiomatrix.c", 4352, 1, 1);
                }
            }
        }
        if (ret == 0) {
            if (option == 0 && mode != 0) {
                n = mode->nodes;
                while (n != 0 && ret == 0) {
                    if (StarRec_PAL_strcmp(c->name, n->in) == 0) {
                        CDC_ThrowMsg(0,
                            "sAmxInputChannel_SetModeNotification(): channel already notificated through mode "
                            "itselfs.", "sss/SW/audiomatrix/audiomatrix.c", 4373, 1, 1);
                        ret = 4;
                    } else
                        n = n->next;
                }
                if (ret == 0) {
                    l = mode->innotify;
                    while (l != 0) {
                        if (c == l->out) {
                            CDC_ThrowMsg(0,
                                "sAmxInputChannel_SetModeNotification(): channel already notificated to this mode.",
                                "sss/SW/audiomatrix/audiomatrix.c", 4393, 1, 1);
                            ret = 4;
                        } else
                            l = l->next;
                    }
                    if (ret == 0) {
                        item = internStarRec_PAL_calloc(1, sizeof(struct AmxLink));
                        if (item == 0) {
                            CDC_ThrowMsg(0, "sAmxInputChannel_SetModeNotification(): no memory available.",
                                "sss/SW/audiomatrix/audiomatrix.c", 4415, 1, 1);
                            ret = 6;
                        } else {
                            item->out = c;
                            if (mode->innotify == 0)
                                mode->innotify = item;
                            else {
                                item->next = mode->innotify;
                                mode->innotify = item;
                            }
                        }
                    }
                }
            } else {
                if (*name == '*')
                    p = m->modes;
                else
                    p = mode;
                while (p != 0) {
                    l = p->innotify;
                    prev = l;
                    while (l != 0) {
                        if (c == l->out) {
                            if (l == prev)
                                p->innotify = l->next;
                            else
                                prev->next = l->next;
                            internStarRec_PAL_free(l);
                            l = 0;
                        } else {
                            prev = l;
                            l = l->next;
                        }
                    }
                    if (*name == '*')
                        p = p->next;
                    else
                        p = 0;
                }
            }
        }
    }
    return ret;
}
