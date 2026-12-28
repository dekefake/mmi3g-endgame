/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
};

struct VCard_recvStatusData {
    struct VCard *vc;
    const char *name;
    int size;
    int type;
    int status;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int VCard_RecvTypeString(int type, const char **str) __asm__("FUN_0804fe0c");
int VCard_RecvStatusString(int status, const char **str) __asm__("FUN_0804fe28");

int sVCard_RecvStatus_eventDataComposeFunc(void *gcf, struct VCard_recvStatusData *d) __asm__("FUN_0804ef00");

int sVCard_RecvStatus_eventDataComposeFunc(void *gcf, struct VCard_recvStatusData *d)
{
    int ret = 1;
    const char *str = 0;

    if (gcf == 0)
        ret = 2;
    else if (d == 0)
        ret = 2;
    else if (d->vc != 0) {
        if (VCard_RecvTypeString(d->type, &str) == 1)
            CDispatcher_SendError2Router(d->vc->owner,
                "sVCard_RecvStatus_eventDataComposeFunc(), VCard_RecvStatusString() failed.");
        else if (GCFStruct_AppendIdentFV(gcf, "status", str) != 0)
            CDispatcher_SendError2Router(d->vc->owner,
                "sVCard_RecvStatus_eventDataComposeFunc(), GCFStruct_AppendIdentFV(type) failed.");
        else if (VCard_RecvStatusString(d->status, &str) == 1)
            CDispatcher_SendError2Router(d->vc->owner,
                "sVCard_RecvStatus_eventDataComposeFunc(), VCard_RecvStatusString() failed.");
        else if (GCFStruct_AppendIdentFV(gcf, "type", str) != 0)
            CDispatcher_SendError2Router(d->vc->owner,
                "sVCard_RecvStatus_eventDataComposeFunc(), GCFStruct_AppendIdentFV(status) failed.");
        else if (GCFStruct_AppendStringFV(gcf, "name", d->name) != 0)
            CDispatcher_SendError2Router(d->vc->owner,
                "sVCard_RecvStatus_eventDataComposeFunc(), GCFStruct_AppendStringFV(name) failed.");
        else if (GCFStruct_AppendIntFV(gcf, "size", d->size) != 0)
            CDispatcher_SendError2Router(d->vc->owner,
                "sVCard_RecvStatus_eventDataComposeFunc(), GCFStruct_AppendIntFV(size) failed.");
        else
            ret = 0;
    }
    return ret;
}
