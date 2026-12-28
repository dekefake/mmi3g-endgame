/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhoneReadItem {
    char *data;
    int len;
};

struct MsgQueueStatus {
    int count;
    int pad4;
    int pad8;
};

struct sPhone {
    void *owner;
    char pad04[0xc78 - 0x04];
    void *readQueue;
    int padc7c;
    struct sPhoneReadItem *readItem;
    int readPos;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int MsgQueue_GetStatus(void *queue, struct MsgQueueStatus *status) __asm__("MsgQueue_GetStatus");
int MsgQueue_ReceiveMsg(void *queue, struct sPhoneReadItem **item) __asm__("MsgQueue_ReceiveMsg");
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned int n) __asm__("StarRec_PAL_memcpy");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sPhone_PeikerReadFunc(void *handle, void *buf, int size) __asm__("FUN_08133710");

int sPhone_PeikerReadFunc(void *handle, void *buf, int size)
{
    int ret = 0;
    struct MsgQueueStatus status;
    struct sPhone *p;

    if (handle == 0)
        ret = -1;
    else {
        p = handle;
        if (buf == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_PeikerReadFunc(): invalid parameter.");
            ret = -1;
        } else {
            if (p->readItem == 0) {
                if (MsgQueue_GetStatus(p->readQueue, &status) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_PeikerReadFunc(): MsgQueue_GetStatus() failed.");
                    ret = -1;
                } else if (status.count > 0) {
                    if (MsgQueue_ReceiveMsg(p->readQueue, &p->readItem) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_PeikerReadFunc(): MsgQueue_ReceiveMsg() failed.");
                        ret = -1;
                    }
                } else
                    size = 0;
            }
            if (p->readItem != 0) {
                if (p->readPos + size > p->readItem->len)
                    size = p->readItem->len - p->readPos;
                if (StarRec_PAL_memcpy(buf, p->readItem->data + p->readPos, size) == 0) {
                    ret = -1;
                    CDispatcher_SendError2Router(p->owner, "sPhone_PeikerReadFunc(): gcf_strncpy() failed.");
                } else {
                    p->readPos += size;
                    if (p->readPos == p->readItem->len) {
                        internStarRec_PAL_free(p->readItem->data);
                        p->readItem->data = 0;
                        internStarRec_PAL_free(p->readItem);
                        p->readItem = 0;
                        p->readPos = 0;
                    }
                }
            }
            if (ret == 0)
                ret = size;
        }
    }
    return ret;
}
