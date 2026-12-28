/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DmlMgr {
    void *owner;
};

struct DmlMgr_evnt {
    int type;
    char pad4[16];
    const char *name;
};

struct DmlMgr_evntHandler {
    const char *name;
    int (*fn)(struct DmlMgr *m, struct DmlMgr_evnt *ev);
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

int sDmlMgr_Common_EvntCB(struct DmlMgr *m, struct DmlMgr_evnt *ev) __asm__("FUN_0804c3e4");

void sDmlMgr_Startup_Evnt() __asm__("FUN_0804c5d0");

const struct DmlMgr_evntHandler DmlMgr_evntHandlers[] __asm__("d_08242220") = {
    { "STARTUP", sDmlMgr_Startup_Evnt },
    { 0 },
};

int sDmlMgr_Common_EvntCB(struct DmlMgr *m, struct DmlMgr_evnt *ev)
{
    int ret = 0;
    int handled = 0;
    struct DmlMgr_evntHandler *h;
    char buf[128];

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDmlMgr_Common_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev->type != 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDmlMgr_Common_EvntCB(), invalid message type.");
    } else {
        h = DmlMgr_evntHandlers;
        while (h->name != 0) {
            if (StarRec_PAL_strcmp(h->name, ev->name) == 0) {
                handled = 1;
                if (h->fn == 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner, "sDmlMgr_Common_EvntCB(), invalid function pointer.");
                } else
                    ret = h->fn(m, ev);
            } else
                h++;
            if (handled)
                break;
        }
        if (!handled) {
            StarRec_PAL_sprintf(buf, "sDmlMgr_Common_EvntCB() unhandled event=%s.", ev->name);
            ret = 1;
            CDispatcher_SendError2Router(m->owner, buf);
        }
    }
    return ret;
}

