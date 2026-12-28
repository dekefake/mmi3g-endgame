/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MsgQueueStatus {
    int count;
    int max;
    int size;
};

struct VCD {
    void *owner;
    char pad4[20];
    struct {
        void *mutex;
        void *queue;
    } mq;
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int MsgQueue_GetStatus(void *mq, struct MsgQueueStatus *st) __asm__("MsgQueue_GetStatus");
int StarRec_PAL_MsgQueueReceive(void *q, void **msg) __asm__("MsgQueue_ReceiveMsg");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");

int sVCardDyn_ClearMsgQueue(struct VCD *m) __asm__("FUN_0809c200");

int sVCardDyn_ClearMsgQueue(struct VCD *m)
{
    int ret = 1;
    struct MsgQueueStatus st;
    void *msg;
    int r;

    memset(&st, 0, sizeof st);
    msg = 0;
    if (m == 0)
        ret = 5;
    else if (MsgQueue_GetStatus(m->mq.queue, &st) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_ClearMsgQueue(), function call MsgQueue_GetStatus() failed.");
    } else {
        while (st.count > 0 && ret == 1) {
            r = StarRec_PAL_MsgQueueReceive(m->mq.queue, &msg);
            if (r != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_ClearMsgQueue(), function call MsgQueue_ReceiveMsg() failed.");
            } else {
                StarRec_PAL_MemFree(msg);
                msg = 0;
                if (MsgQueue_GetStatus(m->mq.queue, &st) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCardDyn_ClearMsgQueue(), function call MsgQueue_GetStatus() failed.");
                }
            }
        }
    }
    return ret;
}
