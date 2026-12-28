/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[28 - 0x04];
    void *msgQueue;
    char pad20[40 - 32];
    unsigned int flags;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *ident, const char **out) __asm__("GCFStruct_GetIdentifier");
int BssOppclient_fromStr(const char *s, int *out) __asm__("FUN_080a0970");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int MsgQueue_TrySendMsg(void *q, void *msg, int flags) __asm__("MsgQueue_TrySendMsg");

int sVCardDyn_DAExportVCard_EvntCB(struct VCard *vc, void *ev) __asm__("FUN_080a2150");

int sVCardDyn_DAExportVCard_EvntCB(struct VCard *vc, void *ev)
{
    int ret = 0;
    const char *str = 0;
    int result = 0;
    int *msg;

    if (vc == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_DAExportVCard_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (!(vc->flags & 1))
        CDispatcher_SendInfo2Router(vc->owner,
            "sVCardDyn_DAExportVCard_EvntCB(), ignore result event, because service component is NOT opened.");
    else if (GCFStruct_GetIdentifier(ev, "result", &str) != 0)
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_DAExportVCard_EvntCB(), function call GCFStruct_GetIdentifier(result) failed.");
    else if (BssOppclient_fromStr(str, &result) == 1)
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_DAExportVCard_EvntCB(), function call VCardDyn_BssOppClientResultID() failed.");
    else if ((msg = internStarRec_PAL_malloc(sizeof(*msg))) == 0)
        CDispatcher_SendError2Router(vc->owner,
            "sVCardDyn_DAExportVCard_EvntCB(), function call StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(msg, 0, sizeof(*msg));
        *msg = result;
        if (MsgQueue_TrySendMsg(vc->msgQueue, msg, 0) != 0)
            CDispatcher_SendError2Router(vc->owner,
                "sVCardDyn_DAExportVCard_EvntCB(), function call MsgQueue_TrySendMsg() failed.");
    }
    return ret;
}
