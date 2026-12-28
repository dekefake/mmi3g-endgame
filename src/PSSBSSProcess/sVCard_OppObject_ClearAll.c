/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RingBuf;

struct OppObject {
    struct RingBuf *ring;
};

struct OppQueue {
    void *list;
    char pad04[0x20 - 0x04];
    void *mutex;
};

struct VCard {
    void *owner;
    char pad04[0xfc - 0x04];
    struct OppQueue opp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_MutexWait(void *m) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *m) __asm__("StarRec_PAL_MutexSignal");
int StarRec_LL_getLast(void *list, void *item) __asm__("StarRec_LL_getLast");
int StarRec_LL_removeLast(void *list) __asm__("StarRec_LL_removeLast");
int RingBuf_Destroy(struct RingBuf **pp) __asm__("FUN_08051a00");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");

int sVCard_OppObject_ClearAll(struct VCard *vc) __asm__("FUN_0804d084");

int sVCard_OppObject_ClearAll(struct VCard *vc)
{
    int ret = 1;
    struct OppObject *obj = 0;
    struct OppQueue *q;
    int r;

    if (vc == 0)
        ret = 5;
    else if ((r = StarRec_PAL_MutexWait((q = &vc->opp)->mutex)) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(vc->owner,
            "sVCard_OppObject_ClearAll(), function call StarRec_PAL_MutexWait() failed.");
    } else {
        __asm__ ("" : : "r" (q));
        for (;;) {
            if (StarRec_LL_getLast(q->list, &obj) != 0)
                obj = (struct OppObject *)r;
            if (*(struct OppObject *volatile *)&obj == 0)
                break;
            if (obj->ring != 0)
                RingBuf_Destroy(&obj->ring);
            q = &vc->opp;
            StarRec_LL_removeLast(q->list);
            StarRec_PAL_MemFree(obj);
            r = 0;
            obj = (struct OppObject *)r;
        }
        if (StarRec_PAL_MutexSignal(vc->opp.mutex) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(vc->owner,
                "sVCard_OppObject_ClearAll(), function call StarRec_PAL_MutexSignal() failed.");
        }
    }
    return ret;
}
