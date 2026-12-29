/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GapConn {
    int used;
    void *a;
    void *b;
    void *c;
    void *d;
};

struct GapEntry {
    void *data;
    int pad[12];
};

struct BssGap {
    void *owner;
    int pad[8];
    struct GapEntry *entries;
    int numEntries;
    int numConns;
    int active;
    struct GapConn *conns;
    int pad2;
    void *codec;
};

extern struct BssGap bssgap __asm__("d_083b7f54");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

void BssGap_RemoveServiceConnection(int id) __asm__("FUN_081a9418");

int bssgap_running __asm__("d_083b574c") = 0;

void BssGap_RemoveServiceConnection(int id)
{
    struct GapConn *c;
    if (id <= 0 || bssgap.numConns < id) {
        CDispatcher_SendError2Router(bssgap.owner, "RemoveServiceConnection(): invalid service connection handle.");
        return;
    }
    id--;
    if (bssgap.conns[id].a) {
        internStarRec_PAL_free(bssgap.conns[id].a);
        bssgap.conns[id].a = 0;
    }
    if (bssgap.conns[id].b) {
        internStarRec_PAL_free(bssgap.conns[id].b);
        bssgap.conns[id].b = 0;
    }
    if (bssgap.conns[id].c) {
        internStarRec_PAL_free(bssgap.conns[id].c);
        bssgap.conns[id].c = 0;
    }
    if (bssgap.conns[id].d) {
        internStarRec_PAL_free(bssgap.conns[id].d);
        bssgap.conns[id].d = 0;
    }
    if (bssgap.conns[id].used == 1) {
        bssgap.conns[id].used = 0;
        if (bssgap.active > 0)
            bssgap.active--;
    }
}

struct LL;
extern struct LL bssgap_list __asm__("d_083b8134");
int StarRec_LL_deInit(void *list) __asm__("StarRec_LL_deInit");
int StarRec_StrCodecMgrDeInit(void **mgr) __asm__("StarRec_StrCodecMgrDeInit");
int BSS_DeInit(void) __asm__("FUN_081a8b6c");

int BssGap_DeInit(struct BssGap **h) __asm__("FUN_081a94e0");

int BssGap_DeInit(struct BssGap **h)
{
    int ret = 0;
    int i;

    StarRec_LL_deInit(&bssgap_list);
    if (h == 0) {
        ret = 1;
    } else {
        if (*h != &bssgap || bssgap_running != 1) {
            ret = 1;
        } else {
            bssgap_running = 0;
            for (i = 1; i <= bssgap.numConns; i++)
                BssGap_RemoveServiceConnection(i);
            internStarRec_PAL_free(bssgap.conns);
            bssgap.conns = 0;
            bssgap.numConns = 0;
            for (i = 0; i < bssgap.numEntries; i++)
                internStarRec_PAL_free(bssgap.entries[i].data);
            internStarRec_PAL_free(bssgap.entries);
            bssgap.entries = 0;
            bssgap.numEntries = 0;
            BSS_DeInit();
            if (bssgap.codec)
                StarRec_StrCodecMgrDeInit(&bssgap.codec);
        }
        if (ret == 0)
            *h = (struct BssGap *)ret;
        __asm__ volatile ("" : : "r" (ret));
    }
    return ret;
}
