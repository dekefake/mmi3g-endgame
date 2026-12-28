/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OppObject {
    void *ring;
    int size;
    char name[128];
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    unsigned int b3 : 1;
    unsigned int b4 : 1;
    unsigned int b5 : 1;
    unsigned int b6 : 1;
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
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_MutexWait(void *m) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *m) __asm__("StarRec_PAL_MutexSignal");
int StarRec_LL_isEmpty(void *list, int *empty) __asm__("StarRec_LL_isEmpty");
int StarRec_LL_getFirst(void *list, void *item) __asm__("StarRec_LL_getFirst");
int StarRec_LL_addFirst(void *list, void *item) __asm__("StarRec_LL_addFirst");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int RingBuf_Create(void *rb, int size, int chunk) __asm__("FUN_08051a48");
int RingBuf_Destroy(void *rb) __asm__("FUN_08051a00");
int sVCard_OppObject_Trigger(struct VCard *p) __asm__("FUN_0804d3bc");

static inline int sVCard_OppObject_New(struct VCard *vc, struct OppObject **pp)
{
    int st = 5;
    int r;

    if (vc != 0) {
        if ((*pp = internStarRec_PAL_malloc(sizeof(**pp))) == 0)
            CDispatcher_SendError2Router(vc->owner,
                "sVCard_OppObject_New(), function call StarRec_PAL_malloc() failed.");
        else {
            StarRec_PAL_memset(*pp, 0, sizeof(**pp));
            if (RingBuf_Create(*pp, 0x800, 0x400) != 0)
                CDispatcher_SendError2Router(vc->owner,
                    "sVCard_OppObject_New(), function call ExpRingBuffer_Init() failed.");
            else if ((r = StarRec_LL_addFirst(vc->opp.list, *pp)) != 0)
                CDispatcher_SendError2Router(vc->owner,
                    "sVCard_OppObject_New(), function call StarRec_LL_addFirst() failed.");
            else {
                st = 1;
                CDispatcher_SendInfo2Router(vc->owner, "VCard: add new OPP object.");
                (*pp)->size = 0;
                (*pp)->b0 = 0;
                (*pp)->b1 = 0;
                (*pp)->b2 = 0;
                (*pp)->b3 = 0;
                (*pp)->b5 = 0;
                (*pp)->b4 = 0;
                (*pp)->b6 = 0;
            }
            if (st == 5) {
                __asm__("" : : "r"(st));
                if ((*pp)->ring != 0)
                    RingBuf_Destroy(*pp);
                if (*pp != 0) {
                    internStarRec_PAL_free(*pp);
                    *pp = 0;
                }
            }
        }
    }
    return st;
}

static inline int sVCard_OppObject_InsertPullStartInfo(struct VCard *vc, struct OppObject *obj, const char *name,
                                                       int size)
{
    int st = 1;

    if (vc != 0) {
        if (obj == 0)
            CDispatcher_SendError2Router(vc->owner,
                "sVCard_OppObject_InsertPullStartInfo(), invalid parameter \"pOppObject\".");
        else if (name == 0)
            CDispatcher_SendError2Router(vc->owner,
                "sVCard_OppObject_InsertPullStartInfo(), invalid parameter \"pName\".");
        else {
            obj->size = size;
            StarRec_PAL_strncpy(obj->name, name, 127);
        }
    }
    return st;
}

int sVCard_Action_PullStart(struct VCard *vc, const char *name, int size) __asm__("FUN_0804d518");

int sVCard_Action_PullStart(struct VCard *vc, const char *name, int size)
{
    int ret = 5;
    struct OppObject *obj = 0;
    int empty = 1;
    struct OppQueue *q;

    if (vc != 0) {
        if (name == 0)
            CDispatcher_SendError2Router(vc->owner, "sVCard_Action_PullStart(), invalid parameter \"pName\".");
        else if (!(vc->state & 1)) {
            ret = 3;
            CDispatcher_SendError2Router(vc->owner, "sVCard_Action_PullStart(), vCard service component NOT opened.");
        } else {
            q = &vc->opp;
            if (StarRec_PAL_MutexWait(q->mutex) != 0)
                CDispatcher_SendError2Router(vc->owner,
                    "sVCard_Action_PullStart(), function call StarRec_PAL_MutexWait() failed.");
            else {
                if (StarRec_LL_isEmpty(q->list, &empty) != 0)
                    CDispatcher_SendError2Router(vc->owner,
                        "sVCard_Action_PullStart(), function call StarRec_LL_isEmpty() failed.");
                else {
                    if (empty == 0) {
                        if (StarRec_LL_getFirst(q->list, &obj) != 0)
                            CDispatcher_SendError2Router(vc->owner,
                                "sVCard_Action_PullStart(), function call StarRec_LL_getFirst() failed.");
                        else
                            obj->b5 = 1;
                    }
                    obj = 0;
                    if (sVCard_OppObject_New(vc, &obj) != 1) {
                        obj = 0;
                        CDispatcher_SendError2Router(vc->owner,
                            "sVCard_Action_PullStart(), function call sVCard_OppObject_New() failed.");
                    } else if (sVCard_OppObject_InsertPullStartInfo(vc, obj, name, size) != 1)
                        CDispatcher_SendError2Router(vc->owner,
                            "sVCard_Action_PullStart(), function call sVCard_OppObject_InsertPullStartInfo() failed.");
                    else {
                        obj->b1 = 1;
                        if (sVCard_OppObject_Trigger(vc) != 1)
                            CDispatcher_SendError2Router(vc->owner,
                                "sVCard_Action_PullStart(), function call sVCard_OppObject_Trigger() failed.");
                        else
                            ret = 1;
                    }
                }
                if (StarRec_PAL_MutexSignal(vc->opp.mutex) != 0)
                    CDispatcher_SendError2Router(vc->owner,
                        "sVCard_Action_PullStart(), function call StarRec_PAL_MutexSignal() failed.");
            }
        }
    }
    return ret;
}
