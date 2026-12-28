/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OppObject {
    char pad00[0x88];
    unsigned int flags;
};

struct OppQueue {
    void *list;
    int pending;
    char pad08[0x20 - 0x08];
    void *mutex;
};

struct VCard {
    void *owner;
    char pad04[0xf0 - 0x04];
    unsigned int state;
    char padf4[0xfc - 0xf4];
    struct OppQueue opp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_MutexWait(void *m) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *m) __asm__("StarRec_PAL_MutexSignal");
int StarRec_LL_isEmpty(void *list, int *empty) __asm__("StarRec_LL_isEmpty");
int StarRec_LL_getFirst(void *list, void *item) __asm__("StarRec_LL_getFirst");
int sVCard_OppObject_Trigger(struct VCard *p) __asm__("FUN_0804d3bc");

int sVCard_Action_PullComplete(struct VCard *vc) __asm__("FUN_0804d42c");

int sVCard_Action_PullComplete(struct VCard *vc)
{
    int ret = 1;
    int empty = 1;
    struct OppObject *obj = 0;
    struct OppQueue *q;

    if (vc != 0) {
        if (!(vc->state & 1)) {
            ret = 3;
            CDispatcher_SendError2Router(vc->owner,
                "sVCard_Action_PullComplete(), vCard service component NOT opened.");
        } else {
            q = &vc->opp;
            if (StarRec_PAL_MutexWait(q->mutex) != 0)
                CDispatcher_SendError2Router(vc->owner,
                    "sVCard_Action_PullComplete(), function call StarRec_PAL_MutexWait() failed.");
            else {
                q->pending = 1;
                if (StarRec_LL_isEmpty(q->list, &empty) != 0)
                    CDispatcher_SendError2Router(vc->owner,
                        "sVCard_Action_PullComplete(), function call StarRec_LL_isEmpty() failed.");
                else {
                    if (empty == 0) {
                        if (StarRec_LL_getFirst(q->list, &obj) != 0)
                            CDispatcher_SendError2Router(vc->owner,
                                "sVCard_Action_PullComplete(), function call StarRec_LL_getLast(1) failed.");
                        else
                            obj->flags |= 32;
                    }
                    sVCard_OppObject_Trigger(vc);
                }
                if (StarRec_PAL_MutexSignal(vc->opp.mutex) != 0)
                    CDispatcher_SendError2Router(vc->owner,
                        "sVCard_Action_PullComplete(), function call StarRec_PAL_MutexSignal() failed.");
            }
        }
    }
    return ret;
}
