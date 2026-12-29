/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct SlotPair {
    int key;
    int val;
};

struct SlotTable {
    char pad[120];
    int maxPriority;
    struct SlotPair entries[1];
};

struct LayoutVtable {
    int pad[13];
    int (*stepA)(void *, void *, void *, void *, void *, void *);
    int (*stepB)(void *, void *, void *, void *, void *, void *);
    int (*stepC)(void *, void *, void *, void *, void *, void *);
};

struct LayoutDocFlags {
    int flags;
};

struct LayoutDocPtr {
    struct LayoutDocFlags *docFlags;
};

struct LayoutDocWrap {
    struct LayoutDocPtr *ptr;
};

struct LayoutPassState {
    int flags;
};

struct LayoutEngine {
    struct LayoutVtable *vt;
    int pad0[2];
    struct LayoutDocWrap *docWrap;
    int pad1[3];
    void *tree;
    int pad2[5];
    struct LayoutPassState *passState;
};

struct LayoutWalkCtx {
    void *target;
    int list;
};

struct LayoutItemState {
    int pad0[6];
    int pending;
    int pad1;
    int mode;
    int step;
};

extern char d_0978db6c[];

int slotTableFind(struct SlotTable *tbl, int key, int *outIdx) __asm__("FUN_08b3fa54");
int layoutCommit(struct LayoutEngine *eng) __asm__("FUN_08b40ab8");
int docGetKind(void) __asm__("FUN_08b16308");
int listCreate(void *doc) __asm__("FUN_08b17cf0");
int poolWalkSubtree(void *doc, int mode, void *target, void *cb, struct LayoutWalkCtx *ctx, int zero) __asm__("FUN_08a6c9b4");
void walkCollectCb(void) __asm__("FUN_08b410d4");
void listDestroy(int list) __asm__("FUN_08b17dd8");
int layoutStepBlock(struct LayoutEngine *eng, void *a1, struct LayoutItemState *item, int *step, int one) __asm__("FUN_08b4af4c");
int boxAttachPending(void *tree, void *a3, int pending) __asm__("FUN_08abadac");
int layoutFinishSpecial(struct LayoutEngine *eng, void *a1, void *a2, void *a3, void *a4, struct LayoutItemState *item) __asm__("FUN_08b46da4");
char *nodeGetTag(void *node, int zero) __asm__("FUN_08b19d08");

int SlotTable_insert(struct SlotTable *tbl, int key, int val, int priority, int *outPrev) __asm__("FUN_08b4027c");
int SlotTable_insert(struct SlotTable *tbl, int key, int val, int priority, int *outPrev)
{
    int idx;
    int prev = slotTableFind(tbl, key, &idx);

    if (idx < 0)
        return 0;
    tbl->entries[idx].key = key;
    tbl->entries[idx].val = val;
    tbl->maxPriority = (priority >= tbl->maxPriority) ? priority : tbl->maxPriority;
    if (outPrev)
        *outPrev = prev;
    return 1;
}

int Layout_dispatchA(struct LayoutEngine *eng, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b40c30");
int Layout_dispatchA(struct LayoutEngine *eng, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int rc;

    if (!eng->vt->stepA)
        return -1;
    rc = eng->vt->stepA(eng, a1, a2, a3, a4, a5);
    if (!rc)
        layoutCommit(eng);
    return rc;
}

int Layout_dispatchB(struct LayoutEngine *eng, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b40cc8");
int Layout_dispatchB(struct LayoutEngine *eng, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int rc;

    if (!eng->vt->stepB)
        return -1;
    rc = eng->vt->stepB(eng, a1, a2, a3, a4, a5);
    if (!rc)
        layoutCommit(eng);
    return rc;
}

int Layout_dispatchC(struct LayoutEngine *eng, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b40d14");
int Layout_dispatchC(struct LayoutEngine *eng, void *a1, void *a2, void *a3, void *a4, void *a5)
{
    int rc;

    if (!eng->vt->stepC)
        return -1;
    rc = eng->vt->stepC(eng, a1, a2, a3, a4, a5);
    if (eng->docWrap->ptr->docFlags->flags & 2) {
        if (!rc)
            layoutCommit(eng);
    }
    return rc;
}

int Layout_collectNodes(void *doc, void *target) __asm__("FUN_08b41140");
int Layout_collectNodes(void *doc, void *target)
{
    struct LayoutWalkCtx ctx;

    if ((unsigned)(docGetKind() - 1) > 1u)
        return 0;
    ctx.target = target;
    ctx.list = listCreate(doc);
    if (ctx.list) {
        if (poolWalkSubtree(doc, 1, target, (void *)walkCollectCb, &ctx, 0)) {
            listDestroy(ctx.list);
            ctx.list = 0;
        }
    }
    return ctx.list;
}

int Layout_advanceItem(struct LayoutEngine *eng, void *a1, struct LayoutItemState *item) __asm__("FUN_08b41c7c");
int Layout_advanceItem(struct LayoutEngine *eng, void *a1, struct LayoutItemState *item)
{
    struct LayoutPassState *state = eng->passState;
    int rc;

    if (item->mode != 0 && item->mode != 49) {
        item->mode = 0;
        item->step = 0;
    }
    rc = layoutStepBlock(eng, a1, item, &item->step, 1);
    if (rc != -2) {
        item->mode = 49;
        state->flags |= 32;
    }
    return rc;
}

int Layout_hookIfFlag128(struct LayoutEngine *eng, void *a1, void *a2, void *a3, void *a4, struct LayoutItemState *item) __asm__("FUN_08b43f48");
int Layout_hookIfFlag128(struct LayoutEngine *eng, void *a1, void *a2, void *a3, void *a4, struct LayoutItemState *item)
{
    if (!(eng->passState->flags & 128))
        return 1;
    if (item->pending && !boxAttachPending(eng->tree, a3, item->pending))
        return 0;
    return 1;
}

int Layout_hookClearFlag1024(struct LayoutEngine *eng, void *a1, void *a2, void *a3, void *a4, struct LayoutItemState *item) __asm__("FUN_08b43f84");
int Layout_hookClearFlag1024(struct LayoutEngine *eng, void *a1, void *a2, void *a3, void *a4, struct LayoutItemState *item)
{
    eng->passState->flags &= ~1024;
    if (item->pending && !boxAttachPending(eng->tree, a3, item->pending))
        return 0;
    return 1;
}

int Layout_hookClearFlag512(struct LayoutEngine *eng, void *a1, void *a2, void *a3, void *a4, struct LayoutItemState *item) __asm__("FUN_08b47050");
int Layout_hookClearFlag512(struct LayoutEngine *eng, void *a1, void *a2, void *a3, void *a4, struct LayoutItemState *item)
{
    struct LayoutPassState *state = eng->passState;
    int rc;

    if (item->mode == 0) {
        rc = 1;
        if (item->pending && !boxAttachPending(eng->tree, a3, item->pending))
            rc = 0;
    } else {
        state->flags &= ~512;
        rc = 1;
        if (item->mode == 32)
            rc = layoutFinishSpecial(eng, a1, a2, a3, a4, item);
    }
    return rc;
}

int Layout_hookTagCheck(struct LayoutEngine *eng, void *a1, void *a2, void *a3, void *a4, struct LayoutItemState *item) __asm__("FUN_08b4ba4c");
int Layout_hookTagCheck(struct LayoutEngine *eng, void *a1, void *a2, void *a3, void *a4, struct LayoutItemState *item)
{
    int pending = item->pending;
    struct LayoutPassState *state = eng->passState;

    if (pending)
        boxAttachPending(eng->tree, a3, pending);
    if (nodeGetTag(a2, 0) == d_0978db6c)
        state->flags = (state->flags & ~128) | 256;
    return 1;
}
