/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BssGap {
    void *owner;
    char pad04[0x58 - 0x04];
    void *sendData;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendFV(void *gcf, void *fv) __asm__("GCFStruct_AppendFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
const char *BssGap_NextEvntDest(void **iter, const char *name) __asm__("FUN_081b1bbc");

int BssGap_EvntSendData(void) __asm__("FUN_081b3474");

int BssGap_EvntSendData(void)
{
    int ret = 0;
    void *iter;
    void *evnt;
    const char *dest;

    if (bssgap.sendData == 0)
        CDispatcher_SendError2Router(bssgap.owner, "EvntSendData(): data is empty.");
    else {
        iter = 0;
        dest = BssGap_NextEvntDest(&iter, "BSS_SEND_DATA");
        if (dest == 0)
            ret = 1;
        else {
            evnt = 0;
            if (GCFStruct_CreateEvnt(dest, "BSS_SEND_DATA", &evnt) != 0)
                CDispatcher_SendError2Router(bssgap.owner, "EvntSendData(): GCFStruct_CreateEvnt() failed.");
            else if (GCFStruct_AppendFV(evnt, bssgap.sendData) != 0)
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntSendData(): GCFStruct_AppendFV() for GCF parameter 'data' failed.");
            else if (CDispatcher_SendGCFStruct2Router(bssgap.owner, evnt) != 0) {
                GCFStruct_FreeGCFStruct(evnt);
                CDispatcher_SendError2Router(bssgap.owner,
                    "EvntSendData(): CDispatcher_SendGCFStruct2Router() failed.");
            } else {
                bssgap.sendData = 0;
                ret = 1;
            }
        }
    }
    return ret;
}
