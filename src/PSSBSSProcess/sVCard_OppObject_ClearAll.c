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

    if (vc == 0)
        ret = 5;
    else if (StarRec_PAL_MutexWait(vc->opp.mutex) != 0) {
        ret = 5;
        CDispatcher_SendError2Router(vc->owner,
            "sVCard_OppObject_ClearAll(), function call StarRec_PAL_MutexWait() failed.");
    } else {
        if (StarRec_LL_getLast(vc->opp.list, &obj) != 0)
            obj = 0;
        while (obj != 0) {
            if (obj->ring != 0)
                RingBuf_Destroy(&obj->ring);
            StarRec_LL_removeLast(vc->opp.list);
            StarRec_PAL_MemFree(obj);
            obj = 0;
            if (StarRec_LL_getLast(vc->opp.list, &obj) != 0)
                obj = 0;
        }
        if (StarRec_PAL_MutexSignal(vc->opp.mutex) != 0) {
            ret = 5;
            CDispatcher_SendError2Router(vc->owner,
                "sVCard_OppObject_ClearAll(), function call StarRec_PAL_MutexSignal() failed.");
        }
    }
    return ret;
}
