/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhoneCall {
    int state;
    char pad04[0x16c - 0x04];
};

struct sPhone {
    void *owner;
    char pad04[0xec - 0x04];
    struct sPhoneCall call[8];
    char padc4c[0xc4c - 0xec - 8 * 0x16c];
    int curCall;
    char padc50[0xee4 - 0xc50];
    const char *handsfreeMode;
    const char *audioMode;
    char padeec[0xf88 - 0xeec];
    int f88;
    char padf8c[0xf90 - 0xf8c];
    void *eventMgr;
    char padf94[0xfa0 - 0xf94];
    int fa0;
    int fa4;
    int fa8;
};

int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int EventMgr_Send(void *mgr, const char *name, void *data, void *composeFunc) __asm__("EventMgr_Send");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sPhone_HandsfreeEventComposeFunc(void *gcf, void *p) __asm__("FUN_08137c68");
int sPhone_SetHandsfreeMode(struct sPhone *p, int mode) __asm__("FUN_081290d0");

int sPhone_SetHandsfreeMode(struct sPhone *p, int mode)
{
    int err = 0;
    const char *hf;
    int r;

    if (p == 0)
        err = 1;
    hf = "PHONE_HANDSFREE_OFF";
    if (p->fa4 == 1) {
        if (p->fa8 == 0 && (mode == 1 || p->fa0 == 1))
            hf = "PHONE_HANDSFREE_ON";
    } else if (StarRec_PAL_strcmp(p->audioMode, "PHONE_AUDIO_ON") == 0 && (mode == 1 || p->fa0 == 1)
               && (p->call[p->curCall].state != 4 || p->f88 != 0))
        hf = "PHONE_HANDSFREE_ON";
    if (StarRec_PAL_strcmp(p->handsfreeMode, hf) != 0) {
        p->handsfreeMode = hf;
        r = EventMgr_Send(p->eventMgr, "PHONE_EV_HANDSFREE", p, sPhone_HandsfreeEventComposeFunc);
        if (r != 0 && r != 3) {
            err = 1;
            CDispatcher_SendError2Router(p->owner, "sPhone_SetHandsfreeMode(): EventMgr_Send() failed.");
        }
    }
    return err;
}
