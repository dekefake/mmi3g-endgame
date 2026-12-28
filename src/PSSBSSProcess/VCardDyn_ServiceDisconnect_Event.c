/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **gcf) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int VCardDyn_ServiceDisconnect_Event(struct VCard *vc, const char *address) __asm__("FUN_0809f150");

int VCardDyn_ServiceDisconnect_Event(struct VCard *vc, const char *address)
{
    int ret = 0;
    void *ev = 0;

    if (vc == 0)
        ret = 1;
    else if (address == 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner, "VCard_ServiceDisconnect_Event(), invalid parameter \"pAddress\".");
    } else if (GCFStruct_CreateEvnt("DataCtrl", "VCARD_SERVICE_DISCONNECT", &ev) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner, "VCard_ServiceDisconnect_Event(), GCFStruct_CreateEvnt() failed.");
    } else if (GCFStruct_AppendStringFV(ev, "address", address) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(ev);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_ServiceDisconnect_Event(), GCFStruct_AppendStringFV(address) failed.");
    } else if (CDispatcher_SendGCFStruct2Router(vc->owner, ev) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(ev);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_ServiceDisconnect_Event(), CDispatcher_SendGCFStruct2Router() failed.");
    }
    return ret;
}
