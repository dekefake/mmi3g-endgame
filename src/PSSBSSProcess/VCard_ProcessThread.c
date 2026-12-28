/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RingBuf;

struct OppObject {
    struct RingBuf *ring;
    int id;
    char name[0x88 - 0x08];
    int flags;
};

struct OppQueue {
    void *list;
    int disconnected;
    int notified;
    char pad0c[0x10 - 0x0c];
    unsigned int size;
    char pad14[0x18 - 0x14];
    void *msgQueue;
    unsigned int limit;
    void *mutex;
};

struct VCard {
    void *owner;
    char pad04[0xdc - 0x04];
    char service[0xf8 - 0xdc];
    int handle;
    struct OppQueue opp;
};

struct VCardMsg {
    int cmd;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_MsgQueueReceive(void *q, struct VCardMsg **msg) __asm__("MsgQueue_ReceiveMsg");
int StarRec_PAL_MutexWait(void *m) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *m) __asm__("StarRec_PAL_MutexSignal");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int StarRec_LL_isEmpty(void *list, int *empty) __asm__("StarRec_LL_isEmpty");
int StarRec_LL_getFirst(void *list, struct OppObject **item) __asm__("StarRec_LL_getFirst");
int StarRec_LL_getLast(void *list, struct OppObject **item) __asm__("StarRec_LL_getLast");
int StarRec_LL_removeLast(void *list) __asm__("StarRec_LL_removeLast");
int RingBuf_Write(struct RingBuf *r, const char *src, unsigned int n) __asm__("FUN_08051bb8");
int RingBuf_Reset(struct RingBuf *r) __asm__("FUN_08051b7c");
int RingBuf_GetCount(struct RingBuf *r, int *count) __asm__("FUN_08051b98");
int RingBuf_Destroy(struct RingBuf **pp) __asm__("FUN_08051a00");
int VCard_BssOppRead_Call(struct VCard *vc, int handle, const char *codec, int *order, char **data) __asm__("FUN_0804f3bc");
int VCard_ServiceDisconnect_Event(struct VCard *vc, const char *service) __asm__("FUN_0804f0cc");
int VCard_SendEvntRecvStatus(struct VCard *vc, const char *name, int id, int status, int last) __asm__("FUN_0804ee9c");
int sVCard_OppObject_Trigger(struct VCard *vc) __asm__("FUN_0804d3bc");
int VCard_ProcessThread(struct VCard *vc) __asm__("FUN_0804d7cc");

static __inline__ int sVCard_OppObject_ReadData(struct VCard *const vc)
{
    int empty = 1;
    int ret = 1;
    struct OppObject *obj = 0;
    char *data = 0;
    int order = 0;
    unsigned int len;

    if (vc == 0)
        ret = 5;
    else if (StarRec_LL_isEmpty(vc->opp.list, &empty) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(vc->owner,
            "sVCard_OppObject_ReadData(), invalid operation because function call StarRec_LL_isEmpty() failed.");
    } else if (empty == 0) {
        if (StarRec_PAL_MutexSignal(vc->opp.mutex) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(vc->owner,
                "sVCard_OppObject_ReadData(), function call StarRec_PAL_MutexSignal() failed.");
        } else {
            if (VCard_BssOppRead_Call(vc, vc->handle, "CODEC_HEX", &order, &data) == 1) {
                ret = 5;
                CDispatcher_SendError2Router(vc->owner,
                    "sVCard_OppObject_ReadData(), function call VCard_BssOppRead_Call() failed.");
            }
            if (StarRec_PAL_MutexWait(vc->opp.mutex) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(vc->owner,
                    "sVCard_OppObject_ReadData(), function call StarRec_PAL_MutexWait() failed.");
            }
        }
        if (ret == 1) {
            if (StarRec_LL_getFirst(vc->opp.list, &obj) != 0) {
                ret = 5;
                CDispatcher_SendError2Router(vc->owner,
                    "sVCard_OppObject_ReadData(), function call StarRec_LL_getFirst() failed.");
            } else {
                len = StarRec_PAL_strlen(data);
                if (len != 0) {
                    if (RingBuf_Write(obj->ring, data, len) != 0)
                        CDispatcher_SendError2Router(vc->owner,
                            "sVCard_OppObject_ReadData(), function call ExpRingBuffer_Write() failed.");
                    else
                        vc->opp.size += len;
                } else
                    StarRec_PAL_msleep(100);
                ret = 1;
            }
        }
        if (data != 0)
            internStarRec_PAL_free(data);
    } else {
        ret = 5;
        CDispatcher_SendError2Router(vc->owner,
            "sVCard_OppObject_ReadData(), can't save read data, bacause no OPP object available.");
    }
    return ret;
}

static __inline__ void sVCard_OppObject_DeleteLast(struct VCard *const vc)
{
    struct OppObject *obj = 0;

    if (vc != 0) {
        if (StarRec_LL_getLast(vc->opp.list, &obj) != 0)
            CDispatcher_SendError2Router(vc->owner,
                "sVCard_OppObject_DeleteLast(), function call StarRec_LL_getLast() failed.");
        else if (obj == 0)
            CDispatcher_SendError2Router(vc->owner, "sVCard_OppObject_DeleteLast(), pOppObject is NULL.");
        else if (StarRec_LL_removeLast(vc->opp.list) != 0)
            CDispatcher_SendError2Router(vc->owner,
                "sVCard_OppObject_DeleteLast(), function call StarRec_LL_removeLast() failed.");
        else {
            if (RingBuf_Destroy(&obj->ring) != 0)
                CDispatcher_SendError2Router(vc->owner,
                    "sVCard_OppObject_DeleteLast(), function call ExpRingBuffer_DeInit() failed.");
            internStarRec_PAL_free(obj);
            obj = 0;
            CDispatcher_SendInfo2Router(vc->owner, "VCard: delete OPP object.");
        }
    }
}

int VCard_ProcessThread(struct VCard *const vc)
{
    struct VCardMsg *msg = 0;
    int empty = 0;
    struct OppObject *obj = 0;
    int run = 1;
    int count = 0;
    int cmd = 0;
    int trigger;
    int del;

    if (vc != 0) {
        do {
            if (StarRec_PAL_MsgQueueReceive(vc->opp.msgQueue, &msg) != 0)
                CDispatcher_SendError2Router(vc->owner,
                    "VCard_ProcessThread(), function call MsgQueue_ReceiveMsg() failed.");
            else if (msg == 0)
                run = 0;
            else {
                switch (cmd = msg->cmd) {
                case 1:
                if (StarRec_PAL_MutexWait(vc->opp.mutex) != 0)
                    CDispatcher_SendError2Router(vc->owner,
                        "VCard_ProcessThread(), function call StarRec_PAL_MutexWait() failed.");
                else {
                    if (StarRec_LL_isEmpty(vc->opp.list, &empty) != 0)
                        CDispatcher_SendError2Router(vc->owner,
                            "VCard_ProcessThread(), function call StarRec_LL_isEmpty() failed.");
                    else if (empty == 1) {
                        if (vc->opp.disconnected == 1 && vc->opp.notified == 0) {
                            VCard_ServiceDisconnect_Event(vc, vc->service);
                            vc->opp.notified = 1;
                        }
                    } else {
                        trigger = 0;
                        del = 0;
                        obj = 0;
                        if (vc->opp.disconnected == 0 && vc->opp.size < vc->opp.limit) {
                            if (sVCard_OppObject_ReadData(vc) != 1) {
                                if (vc->opp.notified == 0) {
                                    VCard_ServiceDisconnect_Event(vc, vc->service);
                                    vc->opp.notified = 1;
                                }
                            } else
                                trigger = 1;
                        }
                        if (StarRec_LL_getLast(vc->opp.list, &obj) != 0)
                            CDispatcher_SendError2Router(vc->owner,
                                "VCard_ProcessThread(), function call StarRec_LL_getLast(1) failed.");
                        else if (RingBuf_GetCount(obj->ring, &count) != 0)
                            CDispatcher_SendError2Router(vc->owner,
                                "VCard_ProcessThread(), function call ExpRingBuffer_GetCount() failed.");
                        else {
                            if ((obj->flags & 31) == 2) {
                                VCard_SendEvntRecvStatus(vc, obj->name, obj->id, 1, 1);
                                obj->flags |= 1;
                            }
                            if ((obj->flags & 31) == 15 && count != 0) {
                                VCard_SendEvntRecvStatus(vc, obj->name, obj->id, 2, 1);
                                obj->flags |= 16;
                            }
                            if ((obj->flags & 31) == 7 && count != 0) {
                                if (RingBuf_Reset(obj->ring) != 0)
                                    CDispatcher_SendError2Router(vc->owner,
                                        "VCard_ProcessThread(), function call ExpRingBuffer_Reset() failed.");
                                else {
                                    vc->opp.size -= count;
                                    trigger = 1;
                                }
                            }
                            if ((obj->flags & 127) == 127 && count == 0) {
                                trigger = 1;
                                del = 1;
                            }
                            if ((obj->flags & 63) == 39) {
                                trigger = 1;
                                del = 1;
                            }
                        }
                        if (vc->opp.disconnected == 0 && vc->opp.size < vc->opp.limit)
                            trigger = 1;
                        if (del == 1)
                            sVCard_OppObject_DeleteLast(vc);
                        if (trigger == 1)
                            sVCard_OppObject_Trigger(vc);
                    }
                    if (StarRec_PAL_MutexSignal(vc->opp.mutex) != 0)
                        CDispatcher_SendError2Router(vc->owner,
                            "VCard_ProcessThread(), function call StarRec_PAL_MutexSignal() failed.");
                }
                    break;
                case 0:
                    run = 0;
                    break;
                }
            }
            if (msg != 0) {
                internStarRec_PAL_free(msg);
                msg = 0;
            }
        } while (run == 1);
    }
    return 0;
}
