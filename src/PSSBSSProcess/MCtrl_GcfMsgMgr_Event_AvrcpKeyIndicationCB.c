/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl {
    void *owner;
};

struct MCtrl_evData {
    struct MCtrl *m;
};

int CDispatcher_SendWarning2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void MCtrl_GcfMsgMgr_Event_AvrcpKeyIndicationCB(void *arg, int status) __asm__("FUN_0822a8e0");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int sMCtrl_HexToBin(const char *s, unsigned char *out, unsigned int len) __asm__("FUN_0822a928");

void MCtrl_GcfMsgMgr_Event_AvrcpKeyIndicationCB(void *arg, int status)
{
    struct MCtrl_evData *d = arg;

    if (d == 0)
        return;
    if (d->m != 0) {
        if (status != 1)
            CDispatcher_SendWarning2Router(d->m->owner,
                "MCtrl_GcfMsgMgr_Event_AvrcpKeyIndicationCB(), event BSS_EVENT_AVRCPKEYINDICATION aborted.");
    }
    internStarRec_PAL_free(d);
}

int sMCtrl_HexToBin(const char *s, unsigned char *out, unsigned int len)
{
    int ret = 0;
    unsigned int i = 0;
    unsigned char *p;
    int v;

    StarRec_PAL_memset(out, 0, len);
    while (*s != 0 && (i >> 1) < len) {
        p = &out[i >> 1];
        v = *p << 4;
        *p = v;
        if ((unsigned char)(*s - '0') <= 9)
            *p = v + *s - '0';
        else if ((unsigned char)(*s - 'a') <= 5)
            *p = v + *s - 'a' + 10;
        else if ((unsigned char)(*s - 'A') <= 5)
            *p = v + *s - 'A' + 10;
        s++;
        i++;
    }
    return ret;
}
