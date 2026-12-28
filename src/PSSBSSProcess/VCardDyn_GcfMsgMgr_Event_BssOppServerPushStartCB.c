/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[40 - 0x04];
    union {
        unsigned int all;
        struct {
            unsigned int opened : 1;
            unsigned int rest : 31;
        } b;
    } flags;
    char service[1];
};

struct VCard_pushStartEvt {
    struct VCard *vc;
    int handle;
    char name[64];
    char type[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
char *sVCardDyn_ToUpper(char *s, int n) __asm__("FUN_0809bdd4");
int sVCardDyn_ParserInit(struct VCard *vc) __asm__("FUN_0809d4b4");
int VCardDyn_BssOppServerDisconnect_Call(struct VCard *vc, int handle) __asm__("FUN_080a0538");
int VCard_ServiceDisconnect_Event(struct VCard *vc, void *service) __asm__("FUN_0809f150");

void VCardDyn_GcfMsgMgr_Event_BssOppServerPushStartCB(void *arg, int status) __asm__("FUN_0809d588");

static void sVCardDyn_BssOppServerPushStartEvent(struct VCard *vc, int handle, const char *name, const char *type)
{
    unsigned int state = 1;
    char ext[5];
    int ok;
    unsigned int len;

    if (name == 0) {
        CDispatcher_SendError2Router(vc->owner, "sVCardDyn_BssOppServerPushStartEvent(), invalid parameter \"name\".");
        return;
    }
    if (type == 0) {
        CDispatcher_SendError2Router(vc->owner, "sVCardDyn_BssOppServerPushStartEvent(), invalid parameter \"type\".");
        return;
    }
    do {
        switch (state) {
        case 1:
            ok = 0;
            len = StarRec_PAL_strlen(name);
            len = StarRec_PAL_strlen(name);
            if (len > 3) {
                StarRec_PAL_memset(ext, 0, sizeof(ext));
                StarRec_PAL_strcpy(ext, name + len - 4);
                sVCardDyn_ToUpper(ext, 4);
                ok = StarRec_PAL_strcmp(ext, ".VCF") == 0;
            }
            if (ok == 1)
                state = 2;
            else {
                vc->flags.all |= 0x400;
                CDispatcher_SendError2Router(vc->owner,
                    "sVCardDyn_BssOppServerPushStartEvent(), The object type is not supported and the OPP will be aborted");
                state = 0;
            }
            break;
        case 2:
            if (sVCardDyn_ParserInit(vc) != 1) {
                CDispatcher_SendError2Router(vc->owner,
                    "sVCardDyn_BssOppServerPushStartEvent(), error returned by sVCardDyn_ParserInit.");
                state = 3;
            } else {
                vc->flags.all |= 0x200;
                state = 0;
            }
            break;
        case 3:
            if (VCardDyn_BssOppServerDisconnect_Call(vc, handle) != 0)
                CDispatcher_SendError2Router(vc->owner,
                    "sVCardDyn_BssOppServerPushStartEvent(), error returned by VCardDyn_BssOppServerDisconnect_Call.");
            if (VCard_ServiceDisconnect_Event(vc, vc->service) != 0)
                CDispatcher_SendError2Router(vc->owner,
                    "sVCardDyn_BssOppServerPushStartEvent(), error returned by VCardDyn_ServiceDisconnect_Event.");
            vc->flags.all |= 0x800;
            state = 0;
            break;
        default:
            CDispatcher_SendError2Router(vc->owner, "sVCardDyn_BssOppServerPushStartEvent(), invalid state.");
            state = 0;
            break;
        }
    } while (state != 0);
}

void VCardDyn_GcfMsgMgr_Event_BssOppServerPushStartCB(void *arg, int status)
{
    struct VCard_pushStartEvt *evt = arg;

    if (evt == 0)
        return;
    if (evt->vc != 0) {
        if (status == 1) {
            if (evt->vc->flags.b.opened == 0)
                CDispatcher_SendError2Router(evt->vc->owner,
                    "VCardDyn_GcfMsgMgr_Event_BssOppServerPushStartCB(), vCardDyn service component is not opened, ignore event.");
            else
                sVCardDyn_BssOppServerPushStartEvent(evt->vc, evt->handle, evt->name, evt->type);
        } else if (status == 2)
            CDispatcher_SendInfo2Router(evt->vc->owner,
                "VCardDyn_GcfMsgMgr_Event_BssOppServerPushStartCB(), event BSS_OPPSERVER_PUSH_START aborted.");
        else
            CDispatcher_SendInfo2Router(evt->vc->owner,
                "VCardDyn_GcfMsgMgr_Event_BssOppServerPushStartCB(), event BSS_OPPSERVER_PUSH_START discarded.");
    }
    internStarRec_PAL_free(evt);
}
