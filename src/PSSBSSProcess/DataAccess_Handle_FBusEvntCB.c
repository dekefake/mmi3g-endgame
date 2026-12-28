/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad04[0xf8 - 0x04];
    void *fbusCb;
    void *fbusUserdata;
};

struct DAEvent {
    struct DataAccess *da;
    char name[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void StarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

void DataAccess_Handle_FBusEvntCB(void *pEvent, int type) __asm__("FUN_080ba200");

void DataAccess_Handle_FBusEvntCB(void *pEvent, int type)
{
    struct DAEvent *ev = pEvent;

    if (pEvent == 0)
        return;
    if (ev->da != 0) {
        if (ev->da->fbusCb == 0)
            CDispatcher_SendError2Router(ev->da->owner, "DataAccess_Handle_FBusEvntCB(): Invalid Ptr (fbusParam.cb).");
        else if (ev->da->fbusUserdata == 0)
            CDispatcher_SendError2Router(ev->da->owner,
                "DataAccess_Handle_FBusEvntCB(): Invalid Ptr (fbusParam.userdata).");
        else if (type == 1)
            StarRec_PAL_strcmp(ev->name, "DATA_ACCESS_EV_FBUS_DATA_RECEIVED");
        else if (type == 2)
            CDispatcher_SendInfo2Router(ev->da->owner,
                "DataAccess_Handle_FBusEvntCB(), event <DataAccess> DATA_ACCESS_EV_PULL_COMPLETE  aborted.");
        else
            CDispatcher_SendInfo2Router(ev->da->owner,
                "DataAccess_Handle_FBusEvntCB(), event <DataAccess> DATA_ACCESS_EV_PULL_COMPLETE discarded.");
    }
    StarRec_PAL_free(ev);
}
