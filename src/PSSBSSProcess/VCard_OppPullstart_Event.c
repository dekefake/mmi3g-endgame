/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[0x58 - 0x04];
    char evntDest[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int VCard_OppPullstart_Event(struct VCard *vc, const char *name, int length, int handle) __asm__("FUN_0804ed8c");

int VCard_OppPullstart_Event(struct VCard *vc, const char *name, int length, int handle)
{
    int ret = 0;
    void *evnt = 0;

    if (vc == 0)
        ret = 1;
    else if (name == 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner, "VCard_OppPullstart_Event(), invalid parameter \"pName\".");
    } else if (GCFStruct_CreateEvnt(vc->evntDest, "VCARD_EV_OPP_PULLSTART", &evnt) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(vc->owner,
            "VCard_OppPullstart_Event(), function call GCFStruct_CreateEvnt() failed.");
    } else if (GCFStruct_AppendStringFV(evnt, "name", name) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(evnt);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_OppPullstart_Event(), functin call GCFStruct_AppendStringFV(name) failed.");
    } else if (GCFStruct_AppendIntFV(evnt, "length", length) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(evnt);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_OppPullstart_Event(), function call GCFStruct_AppendIntFV(length) failed.");
    } else if (GCFStruct_AppendIntFV(evnt, "handle", handle) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(evnt);
        CDispatcher_SendError2Router(vc->owner, "VCard_OppPullstart_Event(), GCFStruct_AppendIntFV(handle) failed.");
    } else if (CDispatcher_SendGCFStruct2Router(vc->owner, evnt) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(evnt);
        CDispatcher_SendError2Router(vc->owner,
            "VCard_OppPullstart_Event(), CDispatcher_SendGCFStruct2Router() failed.");
    }
    return ret;
}
