/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
};

struct OA_evnt {
    int type;
    char pad4[16];
    const char *name;
};

struct OA_evntHandler {
    const char *name;
    int (*fn)(struct OA *m, struct OA_evnt *ev);
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

int sObjectAccess_Common_EvntCB(struct OA *m, struct OA_evnt *ev) __asm__("FUN_0806c4f0");

void sOA_Startup_Evnt() __asm__("FUN_0806c108");

const struct OA_evntHandler ObjectAccess_evntHandlers[] __asm__("d_0827327c") = {
    { "STARTUP", sOA_Startup_Evnt },
    { 0 },
};

int sObjectAccess_Common_EvntCB(struct OA *m, struct OA_evnt *ev)
{
    int handled = 0;
    int ret = 0;
    struct OA_evntHandler *h;
    char buf[128];

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sObjectAccess_Common_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev->type != 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sObjectAccess_Common_EvntCB(), invalid message type.");
    } else {
        h = ObjectAccess_evntHandlers;
        while (h->name != 0) {
            if (StarRec_PAL_strcmp(h->name, ev->name) == 0) {
                handled = 1;
                if (h->fn == 0) {
                    CDispatcher_SendError2Router(m->owner, "sObjectAccess_Common_EvntCB(), invalid function pointer.");
                } else
                    ret = h->fn(m, ev);
            } else
                h++;
            if (handled)
                break;
        }
        if (!handled) {
            StarRec_PAL_sprintf(buf, "sObjectAccess_Common_EvntCB() ignore event=[%s].", ev->name);
            CDispatcher_SendInfo2Router(m->owner, buf);
        }
    }
    return ret;
}

