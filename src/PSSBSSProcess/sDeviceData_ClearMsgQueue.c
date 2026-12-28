/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MsgQueueStatus {
    int count;
    int max;
    int size;
};

struct DD {
    void *owner;
    char pad4[228];
    struct {
        void *mutex;
        void *queue;
    } mq;
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int MsgQueue_GetStatus(void *mq, struct MsgQueueStatus *st) __asm__("MsgQueue_GetStatus");
int StarRec_PAL_MsgQueueReceive(void *q, void **msg) __asm__("MsgQueue_ReceiveMsg");
int sDeviceData_DeleteMsgQueueData(struct DD *m, void **ppMsgQueueData) __asm__("FUN_0807b8e4");

int sDeviceData_ClearMsgQueue(struct DD *m) __asm__("FUN_0807b964");

int sDeviceData_ClearMsgQueue(struct DD *m)
{
    int ret = 1;
    struct MsgQueueStatus st;
    void *msg;

    memset(&st, 0, sizeof st);
    msg = 0;
    if (m == 0)
        ret = 5;
    else if (MsgQueue_GetStatus(m->mq.queue, &st) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(m->owner,
            "sDeviceData_ClearMsgQueue(), function call MsgQueue_GetStatus() failed.");
    } else {
        while (st.count > 0 && ret == 1) {
            if (StarRec_PAL_MsgQueueReceive(m->mq.queue, &msg) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(m->owner,
                    "sDeviceData_ClearMsgQueue(), function call MsgQueue_ReceiveMsg() failed.");
            } else {
                sDeviceData_DeleteMsgQueueData(m, &msg);
                if (MsgQueue_GetStatus(m->mq.queue, &st) != 0) {
                    ret = 5;
                    CDispatcher_SendError2Router(m->owner,
                        "sDeviceData_ClearMsgQueue(), function call MsgQueue_GetStatus() failed.");
                }
            }
        }
    }
    return ret;
}
