/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    void *owner;
};

int GCFStruct_AppendFV(void *gcf, void *fv) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sPhone_SendReadPhonebookEntryResp(struct sPhone *p, void *gcf, void *fv1, void *fv2, void *fv3, void *fv4,
                                      void *fv5, const char *result) __asm__("FUN_0812a0c8");

int sPhone_SendReadPhonebookEntryResp(struct sPhone *p, void *gcf, void *fv1, void *fv2, void *fv3, void *fv4,
                                      void *fv5, const char *result)
{
    int err = 0;

    if (p == 0)
        err = 1;
    else if (gcf == 0 || fv1 == 0 || fv2 == 0 || fv3 == 0 || fv4 == 0 || fv5 == 0 || result == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendReadPhonebookEntryResp(): invalid parameter.");
        err = 1;
    } else if (GCFStruct_AppendFV(gcf, fv1) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendReadPhonebookEntryResp(): GCFStruct_AppendFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendFV(gcf, fv2) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendReadPhonebookEntryResp(): GCFStruct_AppendFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendFV(gcf, fv3) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendReadPhonebookEntryResp(): GCFStruct_AppendFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendFV(gcf, fv4) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendReadPhonebookEntryResp(): GCFStruct_AppendFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendFV(gcf, fv5) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendReadPhonebookEntryResp(): GCFStruct_AppendFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "result", result) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendReadPhonebookEntryResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendReadPhonebookEntryResp(): CDispatcher_SendGCFStruct2Router() failed.");
        err = 1;
    }
    return err;
}
