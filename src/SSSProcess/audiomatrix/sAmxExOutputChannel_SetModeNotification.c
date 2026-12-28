/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "../audiomatrix.h"

void internStarRec_PAL_free(void *p);
int sAmx_GetMatrixMode(struct AmxMatrix *m, const char *name, struct AmxMode **pp) __asm__("FUN_080f2ed0");

int sAmxExOutputChannel_SetModeNotification(struct AmxMatrix *m, struct AmxExOutChan *c, const unsigned char *name,
                                            unsigned int option) __asm__("FUN_080f5d3c");

int sAmxExOutputChannel_SetModeNotification(struct AmxMatrix *m, struct AmxExOutChan *c, const unsigned char *name,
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
        CDC_ThrowMsg(0, "sAmxExOutputChannel_SetModeNotification(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 9416, 1, 1);
        ret = 1;
    } else if (c == 0) {
        CDC_ThrowMsg(0, "sAmxExOutputChannel_SetModeNotification(): invalid parameter \"pChannelData\".",
            "sss/SW/audiomatrix/audiomatrix.c", 9422, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(0, "sAmxExOutputChannel_SetModeNotification(): invalid parameter \"pModeName\".",
            "sss/SW/audiomatrix/audiomatrix.c", 9428, 1, 1);
        ret = 1;
    } else if (*name == 0) {
        CDC_ThrowMsg(0, "sAmxExOutputChannel_SetModeNotification(): invalid parameter \"(*pModeName)\".",
            "sss/SW/audiomatrix/audiomatrix.c", 9434, 1, 1);
        ret = 1;
    } else if (*name == '*' && option == 0) {
        CDC_ThrowMsg(0, "sAmxExOutputChannel_SetModeNotification(): invalid parameter \"(*pModeName) = '*'\".",
            "sss/SW/audiomatrix/audiomatrix.c", 9440, 1, 1);
        ret = 1;
    } else if (option > 1) {
        CDC_ThrowMsg(0, "sAmxExOutputChannel_SetModeNotification(): invalid parameter \"eAmxSetOption\".",
            "sss/SW/audiomatrix/audiomatrix.c", 9446, 1, 1);
        ret = 1;
    } else {
        if (*name != '*') {
            ret = sAmx_GetMatrixMode(m, (const char *)name, &mode);
            if (ret != 0) {
                if (ret == 3) {
                    CDC_ThrowMsg(0, "sAmxExOutputChannel_SetModeNotification(): specified audio matrix mode unknown.",
                        "sss/SW/audiomatrix/audiomatrix.c", 9463, 1, 1);
                } else {
                    CDC_ThrowMsg(0, "sAmxExOutputChannel_SetModeNotification(): sAmx_GetMatrixMode() failed.",
                        "sss/SW/audiomatrix/audiomatrix.c", 9467, 1, 1);
                }
            }
        }
        if (ret == 0) {
            if (option == 0 && mode != 0) {
                n = mode->nodes;
                while (n != 0 && ret == 0) {
                    if (StarRec_PAL_strcmp(c->name, n->out) == 0) {
                        CDC_ThrowMsg(0,
                            "sAmxExOutputChannel_SetModeNotification(): channel already notificated through mode "
                            "itselfs.", "sss/SW/audiomatrix/audiomatrix.c", 9488, 1, 1);
                        ret = 4;
                    } else
                        n = n->next;
                }
                if (ret == 0) {
                    l = mode->exnotify;
                    while (l != 0) {
                        if (c == l->out) {
                            CDC_ThrowMsg(0,
                                "sAmxExOutputChannel_SetModeNotification(): channel already notificated to this "
                                "mode.", "sss/SW/audiomatrix/audiomatrix.c", 9508, 1, 1);
                            ret = 4;
                        } else
                            l = l->next;
                    }
                    if (ret == 0) {
                        item = internStarRec_PAL_calloc(1, sizeof(struct AmxLink));
                        if (item == 0) {
                            CDC_ThrowMsg(0, "sAmxExOutputChannel_SetModeNotification(): no memory available.",
                                "sss/SW/audiomatrix/audiomatrix.c", 9530, 1, 1);
                            ret = 6;
                        } else {
                            item->out = c;
                            if (mode->exnotify == 0)
                                mode->exnotify = item;
                            else {
                                item->next = mode->exnotify;
                                mode->exnotify = item;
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
                    l = p->exnotify;
                    prev = l;
                    while (l != 0) {
                        if (c == l->out) {
                            if (l == prev)
                                p->exnotify = l->next;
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
