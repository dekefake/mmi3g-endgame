/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    void *owner;
};

int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sPhone_SendReadStoragesResp(struct sPhone *p, void *gcf, void *rdList, void *wrList, void *rxList,
                                const char *result) __asm__("FUN_08126ba0");

int sPhone_SendReadStoragesResp(struct sPhone *p, void *gcf, void *rdList, void *wrList, void *rxList,
                                const char *result)
{
    int err = 0;

    if (p == 0)
        err = 1;
    else if (gcf == 0 || rdList == 0 || wrList == 0 || rxList == 0 || result == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendReadStoragesResp(): invalid parameter.");
        err = 1;
    } else {
        if (GCFStruct_AppendFV(gcf, rdList) != 0) {
            err = 1;
            CDispatcher_SendError2Router(p->owner, "sPhone_SendReadStoragesResp(): GCFStruct_AppendFV() failed.");
        }
        if (GCFStruct_AppendFV(gcf, wrList) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendReadStoragesResp(): GCFStruct_AppendFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendFV(gcf, rxList) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendReadStoragesResp(): GCFStruct_AppendFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendIdentFV(gcf, "result", result) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendReadStoragesResp(): GCFStruct_AppendIdentFV() failed.");
            err = 1;
        } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_SendReadStoragesResp(): CDispatcher_SendGCFStruct2Router() failed.");
            err = 1;
        }
    }
    return err;
}
