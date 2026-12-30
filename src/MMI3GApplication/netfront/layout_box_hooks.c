/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct BoxVtable {
    int pad[28];
    int (*method28)(void *, void *, void *, void *, void *);
    int (*method29)(void *, void *, void *, void *, void *);
};

struct BoxDocOwner {
    char pad[88];
    char table[4];
};

struct BoxDocWrap {
    char pad[28];
    struct BoxDocOwner **ownerPtr;
};

struct BoxEngine {
    struct BoxVtable *vt;
    int pad0;
    struct BoxDocWrap *doc;
    char *page;
    int pad1[3];
    void *tree;
    char treeState[8];
    int *chunks;
    char pad2[484];
    int cleanupArg;
};

struct BoxEngineFull {
    struct BoxVtable *vt;
    int pad0;
    void *doc;
    char *page;
    int pad1[11];
    char sub60[200];
    char sub260[284];
    char sub544[20];
    char sub564[36];
    char sub600[4];
};

struct BoxItemState {
    int pad0[5];
    int attrList;
    int pending;
};

struct NodeKind {
    int kind;
};

struct NodeWrapper {
    struct NodeKind *header;
};

struct NodeTag {
    int pad0[2];
    short tagId;
};

extern char d_0978d704[];

int boxAttachPending(void *tree, void *a3, int pending) __asm__("FUN_08abadac");
int boxCreatePending(void *tree, void *a1, char *treeState, void *a2, void *a4, int *outPending) __asm__("FUN_08abab14");
struct NodeTag *nodeGetTagInfo(struct NodeWrapper *node, int zero) __asm__("FUN_08b1b2cc");
int attrKeyInit(int *key, char *table, const char *name) __asm__("FUN_08b13ec8");
int nodeAllocWithAttr(struct BoxDocWrap *doc, int *key, int a, int b, int c) __asm__("FUN_08b14354");
int layoutCreateForNode(struct BoxEngine *eng, int node, int zero, int *outBox) __asm__("FUN_08b412a4");
void poolFreeNode(struct BoxDocWrap *doc, int node) __asm__("FUN_08a6c740");
int attrFindSpan(struct BoxDocWrap *doc, int attrList, int z0, void *a3, int kind, int *outOff, int *outLen, int z1, int z2, int z3) __asm__("FUN_08b1673c");
int parseSpanNumber(char *ptr, int len, int z0, int z1) __asm__("FUN_08ba0058");
int handleUnlock(int handle) __asm__("FUN_08b03ea8");
void engineCleanupA(struct BoxEngineFull *eng) __asm__("FUN_08b74324");
void engineCleanupB(char *sub) __asm__("FUN_08b5dfdc");
void storeCursorClose(char *sub) __asm__("FUN_08a6b378");
int poolWalkCleanup(void *doc, int one, int zero, void *cb, struct BoxEngineFull *eng, int z2) __asm__("FUN_08a6c9b4");
void engineCleanupCb(void) __asm__("FUN_08b5cc28");
void engineCleanupC(char *sub) __asm__("FUN_08b6dde0");
int engineCleanupTail(char *sub) __asm__("FUN_08b59d68");
int pageReleaseChild(char *layout, int arg) __asm__("FUN_08b22450");

int BoxHook_attachA(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4, struct BoxItemState *item) __asm__("FUN_08b57bb8");
int BoxHook_attachA(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4, struct BoxItemState *item)
{
    if (item->pending && !boxAttachPending(eng->tree, a3, item->pending))
        return 0;
    return 1;
}

int BoxHook_attachB(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4, struct BoxItemState *item) __asm__("FUN_08b57c54");
int BoxHook_attachB(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4, struct BoxItemState *item)
{
    if (item->pending && !boxAttachPending(eng->tree, a3, item->pending))
        return 0;
    return 1;
}

int BoxHook_attachC(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4, struct BoxItemState *item) __asm__("FUN_08b57cbc");
int BoxHook_attachC(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4, struct BoxItemState *item)
{
    if (item->pending && !boxAttachPending(eng->tree, a3, item->pending))
        return 0;
    return 1;
}

int BoxHook_attachD(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4, struct BoxItemState *item) __asm__("FUN_08b57d60");
int BoxHook_attachD(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4, struct BoxItemState *item)
{
    if (item->pending && !boxAttachPending(eng->tree, a3, item->pending))
        return 0;
    return 1;
}

int BoxHook_attachE(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4, struct BoxItemState *item) __asm__("FUN_08b585d8");
int BoxHook_attachE(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4, struct BoxItemState *item)
{
    if (item->pending && !boxAttachPending(eng->tree, a3, item->pending))
        return 0;
    return 1;
}

int BoxHook_attachF(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4, struct BoxItemState *item) __asm__("FUN_08b58640");
int BoxHook_attachF(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4, struct BoxItemState *item)
{
    if (item->pending && !boxAttachPending(eng->tree, a3, item->pending))
        return 0;
    return 1;
}

int BoxHook_createPending(struct BoxEngine *eng, void *a1, void *a2, struct BoxItemState *item, void *a4) __asm__("FUN_08b58670");
int BoxHook_createPending(struct BoxEngine *eng, void *a1, void *a2, struct BoxItemState *item, void *a4)
{
    int pending = 0;
    int ok = boxCreatePending(eng->tree, a1, eng->treeState, a2, a4, &pending);

    if (ok)
        item->pending = pending;
    return ok;
}

int BoxEngine_createForTag12(struct BoxEngine *eng, struct NodeWrapper *node, int *outBox) __asm__("FUN_08b586b8");
int BoxEngine_createForTag12(struct BoxEngine *eng, struct NodeWrapper *node, int *outBox)
{
    int key[2];
    int box;
    int tempNode;
    int err;

    *outBox = 0;
    if (node->header->kind != 2)
        return -5;
    if (nodeGetTagInfo(node, 0)->tagId != 12)
        return -5;
    attrKeyInit(key, (*eng->doc->ownerPtr)->table, d_0978d704);
    tempNode = nodeAllocWithAttr(eng->doc, key, 0, -1, 0);
    if (!tempNode)
        return -6;
    err = layoutCreateForNode(eng, tempNode, 0, &box);
    poolFreeNode(eng->doc, tempNode);
    if (err)
        return err;
    *outBox = box;
    return 0;
}

int BoxEngine_readAttrNumber(struct BoxEngine *eng, struct BoxItemState *item, char *base, void *a3, int *outVal) __asm__("FUN_08b5ad7c");
int BoxEngine_readAttrNumber(struct BoxEngine *eng, struct BoxItemState *item, char *base, void *a3, int *outVal)
{
    int off;
    int len;

    if (!attrFindSpan(eng->doc, item->attrList, 0, a3, 12, &off, &len, 0, 0, 0))
        return 0;
    if (len <= 0)
        return 0;
    *outVal = parseSpanNumber(base + off, len, 0, 0);
    return 1;
}

int BoxEngine_callMethod28(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b5b594");
int BoxEngine_callMethod28(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4)
{
    return eng->vt->method28(eng, a1, a2, a3, a4);
}

int BoxEngine_callMethod29(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08b5b5b4");
int BoxEngine_callMethod29(struct BoxEngine *eng, void *a1, void *a2, void *a3, void *a4)
{
    return eng->vt->method29(eng, a1, a2, a3, a4);
}

int BoxEngine_unlockChunk(struct BoxEngine *eng, int id) __asm__("FUN_08b5dd0c");
int BoxEngine_unlockChunk(struct BoxEngine *eng, int id)
{
    return handleUnlock(eng->chunks[(id >> 12) & 0xfffff]);
}

int BoxEngine_destroy(struct BoxEngineFull *eng) __asm__("FUN_08b5e008");
int BoxEngine_destroy(struct BoxEngineFull *eng)
{
    engineCleanupA(eng);
    engineCleanupB(eng->sub60);
    storeCursorClose(eng->sub544);
    storeCursorClose(eng->sub564);
    poolWalkCleanup(eng->doc, 1, 0, (void *)engineCleanupCb, eng, 0);
    engineCleanupC(eng->sub260);
    return engineCleanupTail(eng->sub600);
}

void BoxEngine_releaseChild(struct BoxEngine *eng) __asm__("FUN_08b6234c");
void BoxEngine_releaseChild(struct BoxEngine *eng)
{
    if (eng->cleanupArg)
        pageReleaseChild(eng->page + 2976, eng->cleanupArg);
}
