/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
    char pad04[0x2c - 0x04];
    int maxServiceConnections;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int BssGap_EvntServiceDisconnect(const char *device, int handle) __asm__("FUN_081b2c64");

int BssGap_EvntServiceDisconnect(const char *device, int handle)
{
    int ret = 0;
    void *evnt = 0;

    if (device == 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceDisconnect(): invalid parameter: StarRec_NULL == pDevice.");
    else if (handle <= 0 || bssgap.maxServiceConnections < handle)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceDisconnect(): invalid parameter: (0 >= iHandle) || (sGAP.iMaxServiceConnections < iHandle).");
    else if (GCFStruct_CreateEvnt(device, "BSS_GAP_SERVICE_DISCONNECT", &evnt) != 0)
        CDispatcher_SendError2Router(bssgap.owner, "EvntServiceDisconnect(): GCFStruct_CreateEvnt() failed.");
    else if (GCFStruct_AppendIntFV(evnt, "handle", handle) != 0)
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceDisconnect(): GCFStruct_AppendStringFV() for GCF parameter 'handle' failed.");
    else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, evnt) != 0) {
        GCFStruct_FreeGCFStruct(evnt);
        CDispatcher_SendError2Router(bssgap.owner,
            "EvntServiceDisconnect(): CDispatcher_SendGCFStruct2Router() failed.");
    } else
        ret = 1;
    return ret;
}
