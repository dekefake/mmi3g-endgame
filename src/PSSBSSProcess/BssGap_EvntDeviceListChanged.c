/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
    char pad04[0x248 - 0x04];
    int searchState;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int BssGap_SetDeviceListParameters(void *names, void *addrs, void *cods, void *secs, void *conns)
    __asm__("FUN_081adec8");
const char *BssGap_NextEvntDest(void **iter, const char *name) __asm__("FUN_081b1bbc");

int BssGap_EvntDeviceListChanged(void) __asm__("FUN_081b2160");

int BssGap_EvntDeviceListChanged(void)
{
    int ok = 0;
    int sent;
    void *iter;
    void *evnt;
    void *names;
    void *addrs;
    void *cods;
    void *secs;
    void *conns;
    const char *dest;

    if (bssgap.searchState != 3) {
        iter = 0;
        ok = 1;
        while ((dest = BssGap_NextEvntDest(&iter, "BSS_GAP_DEVICE_LIST_CHANGED")) != 0) {
            evnt = 0;
            names = 0;
            addrs = 0;
            cods = 0;
            secs = 0;
            conns = 0;
            sent = 0;
            if (GCFStruct_CreateEvnt(dest, "BSS_GAP_DEVICE_LIST_CHANGED", &evnt) != 0)
                CDispatcher_SendError2Router(bssgap.owner, "EvntDeviceListChanged(): GCFStruct_CreateEvnt() failed.");
            else if (GCFStruct_InitListFV(&names, "name_list") != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntDeviceListChanged(): GCFStruct_InitListFV() for name list failed.");
            else if (GCFStruct_InitListFV(&addrs, "address_list") != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntDeviceListChanged(): GCFStruct_InitListFV() for address list failed.");
            else if (GCFStruct_InitListFV(&cods, "class_of_device_list") != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntDeviceListChanged(): GCFStruct_InitListFV() for class of device list failed.");
            else if (GCFStruct_InitListFV(&secs, "security_list") != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntDeviceListChanged(): GCFStruct_InitListFV() for security list failed.");
            else if (GCFStruct_InitListFV(&conns, "connection_list") != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntDeviceListChanged(): GCFStruct_InitListFV() for connection list failed.");
            else if (BssGap_SetDeviceListParameters(names, addrs, cods, secs, conns) == 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntDeviceListChanged(): SetDeviceListParameters() failed.");
            else if (GCFStruct_AppendFV(evnt, names) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntDeviceListChanged(): GCFStruct_AppendFV() for name list failed.");
            else if (GCFStruct_AppendFV(evnt, addrs) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntDeviceListChanged(): GCFStruct_AppendFV() for address list failed.");
            else if (GCFStruct_AppendFV(evnt, cods) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntDeviceListChanged(): GCFStruct_AppendFV() for class of device list failed.");
            else if (GCFStruct_AppendFV(evnt, secs) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntDeviceListChanged(): GCFStruct_AppendFV() for security list failed.");
            else if (GCFStruct_AppendFV(evnt, conns) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntDeviceListChanged(): GCFStruct_AppendFV() for connection list failed.");
            else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, evnt) != 0) {
                GCFStruct_FreeGCFStruct(evnt);
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntDeviceListChanged(): CDispatcher_SendGCFStruct2Router() failed.");
            } else
                sent = 1;
            ok = ok && sent;
        }
    }
    return ok;
}
