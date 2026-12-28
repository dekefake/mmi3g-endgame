/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PDIStats {
    int f0;
    int f4;
    int count;
    int pad[3];
};

struct PDIParser {
    char pad00[0x10];
    int (*GetStatistics)(void *obj, struct PDIStats *st);
    char pad14[0x2c - 0x14];
    void *obj;
};

struct VCardDyn {
    void *owner;
    char pad04[0x20 - 0x04];
    struct PDIParser *parser;
    char pad24[40 - 0x24];
    unsigned int flags;
    char pad2c[0x68 - 0x2c];
    int received;
};

struct VCardDyn_evnt {
    struct VCardDyn *vc;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sVCardDyn_ParserDeInit(struct VCardDyn *vc) __asm__("FUN_0809bb4c");

void VCardDyn_GcfMsgMgr_Event_BssOppServerPushCompleteCB(void *arg, int status) __asm__("FUN_0809bbcc");

static void sVCardDyn_BssOppServerPushCompleteEvent(struct VCardDyn *vc)
{
    struct PDIStats st;
    int state = 1;

    while (state != 0) {
        switch (state) {
        case 1: {
            unsigned int mask = 0x200;

            if ((vc->flags & mask) == 0)
                state = 0;
            else {
                if (vc->parser->GetStatistics(vc->parser->obj, &st) != 0)
                    CDispatcher_SendError2Router(vc->owner,
                        "sVCardDyn_BssOppServerPushStartEvent(), error returned by PDIParser_GetStatistics().");
                else
                    vc->received += st.count;
                state = 2;
            }
            break;
        }
        case 2: {
            unsigned int mask = 0x200;

            if ((vc->flags & mask) == 0)
                state = 0;
            else {
                if (sVCardDyn_ParserDeInit(vc) != 1)
                    CDispatcher_SendError2Router(vc->owner,
                        "sVCardDyn_BssOppServerPushStartEvent(), error returned by sVCardDyn_ParserDeInit.");
                else
                    vc->flags &= ~0x200;
                state = 0;
            }
            break;
        }
        default:
            CDispatcher_SendError2Router(vc->owner, "sVCardDyn_BssOppServerPushCompleteEvent(), invalid state.");
            state = 0;
            break;
        }
    }
}

void VCardDyn_GcfMsgMgr_Event_BssOppServerPushCompleteCB(void *arg, int status)
{
    struct VCardDyn_evnt *d = arg;

    if (d == 0)
        return;
    if (d->vc != 0) {
        if (status == 1) {
            if (!(d->vc->flags & 1))
                CDispatcher_SendError2Router(d->vc->owner,
                    "VCardDyn_GcfMsgMgr_Event_BssOppServerPushCompleteCB(), vCardDyn service component is not opened, ignore event.");
            else
                sVCardDyn_BssOppServerPushCompleteEvent(d->vc);
        } else if (status == 2)
            CDispatcher_SendInfo2Router(d->vc->owner,
                "VCardDyn_GcfMsgMgr_Event_BssOppServerPushCompleteCB(), event BSS_OPPSERVER_PUSH_DATA aborted.");
        else
            CDispatcher_SendInfo2Router(d->vc->owner,
                "VCardDyn_GcfMsgMgr_Event_BssOppServerPushCompleteCB(), event BSS_OPPSERVER_PUSH_DATA discarded.");
    }
    internStarRec_PAL_free(d);
}
