/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
};

struct DAEvent {
    struct DataAccess *da;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void StarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

void DataAccess_Handle_IrmcEvntCB(void *pEvent, int type) __asm__("FUN_080ba1a0");

void DataAccess_Handle_IrmcEvntCB(void *pEvent, int type)
{
    struct DAEvent *ev = pEvent;

    if (ev == 0)
        return;
    if (ev->da != 0) {
        if (type == 1)
            CDispatcher_SendInfo2Router(ev->da->owner,
                "DataAccess_Handle_IrmcEvntCB(), event <DataAccess> DATA_ACCESS_EV_PULL_COMPLETE  execute (not handled yet).");
        else if (type == 2)
            CDispatcher_SendInfo2Router(ev->da->owner,
                "DataAccess_Handle_IrmcEvntCB(), event <DataAccess> DATA_ACCESS_EV_PULL_COMPLETE  aborted.");
        else
            CDispatcher_SendInfo2Router(ev->da->owner,
                "DataAccess_Handle_IrmcEvntCB(), event <DataAccess> DATA_ACCESS_EV_PULL_COMPLETE discarded.");
    }
    StarRec_PAL_free(ev);
}
