/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct DomTaskMsg {
    int timeout;
    void (*cleanup)(struct DomTaskMsg *);
    void *arg2;
    int kind;
    void *arg1;
    int reserved;
};

struct DomOwnerRoot {
    void *queue;
};

struct DomScheduler {
    char pad0[28];
    struct DomOwnerRoot *root;
    char pad1[28];
    int targetId;
};

struct DomNodeHeader {
    int type;
};

struct DomNodeEntry {
    int pad0[2];
    int nodeKey;
    int pad1;
    int propA;
    int propB;
    int propC;
    int propD;
    int propE;
    struct DomNodeHeader *header;
};

struct DomDocPool {
    int pad0;
    int *chunks;
    char pad1[8];
    short entryOffset;
    char pad2[6298];
    int table;
};

struct DomDocWrap {
    char pad0[4];
    int *chunks;
    char pad1[12];
    short entryOffset;
};

struct DomEvalCtx {
    struct DomEvalCtx **rootPtr;
};

struct DomPropCtx {
    int pad0[7];
    void *host;
    int pad1[5];
    int textRef;
};

struct DomValue {
    int type;
    int ptr;
    int len;
};

struct DomClassInfo {
    int pad0;
    void *handler;
};

struct DomObjectData {
    int pad0;
    int second;
    int first;
    int pad1;
};

struct DomExecFrameSmall {
    int pad[4];
    int doc;
    int nodeId;
};

struct DomExecFrame {
    int pad[4];
    int doc;
    int nodeId;
    void *argA;
    void *argB;
};

extern char d_09779808[];

void domTaskCleanup(struct DomTaskMsg *msg) __asm__("FUN_08a956a0");
int domQueuePost(void *queue, struct DomTaskMsg *msg, int size, int targetId) __asm__("FUN_08a45a5c");
char *poolPeek(void *pool, int id) __asm__("FUN_08b04d18");
char *poolLock(void *pool, int id, int mode) __asm__("FUN_08b04cc8");
void handleUnlock(int handle) __asm__("FUN_08b03ea8");
int domFindTableEntry(int table, int key) __asm__("FUN_08a98bcc");
void domResolveNode(void *doc, void *ref, struct DomDocWrap **outPool, int *outId) __asm__("FUN_08a99a18");
int domQueryProp(void *a0, void *a2, const char *key, struct DomValue *out, void *flag, int zero) __asm__("FUN_08aa9c7c");
int domTextLen(int textRef) __asm__("FUN_08bd1b8e");
int domDispatchCall(void *host, void *a0, void *a2, void *a4, int z0, int z1, int one, int count, void *a5) __asm__("FUN_08a9b844");
struct DomClassInfo *domCurrentClass(void) __asm__("FUN_08bd5f5c");
void domMatchClassMarker(void) __asm__("FUN_08aa5398");
void domUnwrapObject(void *a0, void *a1, struct DomObjectData *out) __asm__("FUN_08bd5e68");
int domLookupAttrA(struct DomDocWrap *pool, struct DomEvalCtx *ctx, struct DomNodeEntry *entry, void *a2, void *a3, int zero, int *outKey, int *outKind) __asm__("FUN_08aa7758");
int domLookupAttrB(struct DomDocWrap *pool, struct DomEvalCtx *ctx, struct DomNodeEntry *entry, void *a2, void *a3, int zero, int *outKey, int *outKind) __asm__("FUN_08aa78e4");
int domCreateAttrProxy(struct DomDocWrap *pool, struct DomNodeEntry *entry, int key, int kind) __asm__("FUN_08aa8104");
int domRetainProxy(void *root, int proxy, int flag) __asm__("FUN_08bd5d68");
int domResolveTarget(void *root, void *node, int *outDoc, int *outId) __asm__("FUN_08a98f98");
const char *domLockText(int textRef) __asm__("FUN_08bd1db4");
int slimStrlen(const char *s) __asm__("FUN_08a69288");
void domInitExecState(struct DomEvalCtx *ctx, void *node, void *frame) __asm__("FUN_08a9c118");
int domApplyAttr(int doc, int id, void *a2, void *a3, void *a4, const char *text, int len, void *frame) __asm__("FUN_08b0b260");
void textRefUnlock(int textRef) __asm__("FUN_08b03f30");
void domRaiseOutOfMemory(struct DomEvalCtx *ctx) __asm__("FUN_08be1060");

int Dom_postTask(struct DomScheduler *sched, void *a1, void *a2, void *withCleanup) __asm__("FUN_08a956c8");
int Dom_postTask(struct DomScheduler *sched, void *a1, void *a2, void *withCleanup)
{
    struct DomTaskMsg msg;

    if (withCleanup) {
        msg.timeout = 30000;
        msg.cleanup = domTaskCleanup;
    } else {
        msg.cleanup = 0;
        msg.timeout = 30000;
    }
    msg.kind = 1;
    msg.reserved = 0;
    msg.arg2 = a2;
    msg.arg1 = a1;
    if (domQueuePost(sched->root->queue, &msg, 24, sched->targetId))
        return 1;
    if (msg.cleanup)
        msg.cleanup(&msg);
    return 0;
}

int Dom_lookupType14(struct DomDocPool *doc, int id, int *outEntry) __asm__("FUN_08a98c14");
int Dom_lookupType14(struct DomDocPool *doc, int id, int *outEntry)
{
    struct DomNodeEntry *entry = (struct DomNodeEntry *)(poolPeek(&doc->chunks, id) + doc->entryOffset);
    int found;

    if (entry->header->type != 14)
        return 0;
    found = domFindTableEntry(doc->table, entry->nodeKey);
    if (!found)
        return 0;
    *outEntry = found;
    return 1;
}

struct DomNodeEntry *Dom_readNodeProps(void *doc, void *ref, int *p0, int *p1, int *p2, int *p3, int *p4) __asm__("FUN_08a9b6ac");
struct DomNodeEntry *Dom_readNodeProps(void *doc, void *ref, int *p0, int *p1, int *p2, int *p3, int *p4)
{
    struct DomDocWrap *pool;
    int id;
    struct DomNodeEntry *entry;

    domResolveNode(doc, ref, &pool, &id);
    entry = (struct DomNodeEntry *)(poolPeek(&pool->chunks, id) + pool->entryOffset);
    if (p0)
        *p0 = entry->propA;
    if (p1)
        *p1 = entry->propB;
    if (p2)
        *p2 = entry->propC;
    if (p3)
        *p3 = entry->propD;
    if (p4)
        *p4 = entry->propE;
    return entry;
}

int Dom_getProperty(void *a0, struct DomPropCtx *prop, void *a2, void *propId, void *a4, struct DomValue *out, void *flag) __asm__("FUN_08aa2768");
int Dom_getProperty(void *a0, struct DomPropCtx *prop, void *a2, void *propId, void *a4, struct DomValue *out, void *flag)
{
    if ((int)propId == 293) {
        domQueryProp(a0, a2, d_09779808, out, flag, 0);
    } else if (flag) {
        out->type = 9;
        out->ptr = prop->textRef;
        out->len = domTextLen(prop->textRef);
    }
    return 1;
}

int Dom_invokeProperty(void *a0, struct DomPropCtx *prop, void *a2, void *a3, int *args, void *a5, void *enabled) __asm__("FUN_08aa3910");
int Dom_invokeProperty(void *a0, struct DomPropCtx *prop, void *a2, void *a3, int *args, void *a5, void *enabled)
{
    if (!enabled)
        return 0;
    return domDispatchCall(prop->host, a0, a2, args, 0, 0, 1, args[4], a5) != 0;
}

int Dom_extractPair(void *a0, void *a1, int *outFirst, int *outSecond) __asm__("FUN_08aa5288");
int Dom_extractPair(void *a0, void *a1, int *outFirst, int *outSecond)
{
    struct DomObjectData data;

    if (domCurrentClass()->handler != (void *)domMatchClassMarker)
        return 0;
    domUnwrapObject(a0, a1, &data);
    *outFirst = data.first;
    *outSecond = data.second;
    return 1;
}

int Dom_getAttrProxyA(struct DomEvalCtx *ctx, void *ref, void *a2, void *a3, int *outProxy) __asm__("FUN_08aa830c");
int Dom_getAttrProxyA(struct DomEvalCtx *ctx, void *ref, void *a2, void *a3, int *outProxy)
{
    struct DomDocWrap *pool;
    int id;
    int key;
    int kind;
    void *root = *ctx->rootPtr;
    struct DomNodeEntry *entry;
    int err;

    domResolveNode(root, ref, &pool, &id);
    entry = (struct DomNodeEntry *)(poolLock(&pool->chunks, id, 0) + pool->entryOffset);
    err = domLookupAttrA(pool, ctx, entry, a2, a3, 0, &key, &kind);
    if (err) {
        handleUnlock(pool->chunks[(id >> 12) & 0xfffff]);
        return err;
    }
    if (!key) {
        if (outProxy)
            *outProxy = key;
    } else {
        int proxy = domCreateAttrProxy(pool, entry, key, kind);
        if (outProxy) {
            domRetainProxy(root, proxy, 1);
            *outProxy = proxy;
        }
    }
    handleUnlock(pool->chunks[(id >> 12) & 0xfffff]);
    return 0;
}

int Dom_getAttrProxyB(struct DomEvalCtx *ctx, void *ref, void *a2, void *a3, int *outProxy) __asm__("FUN_08aa8418");
int Dom_getAttrProxyB(struct DomEvalCtx *ctx, void *ref, void *a2, void *a3, int *outProxy)
{
    struct DomDocWrap *pool;
    int id;
    int key;
    int kind;
    void *root = *ctx->rootPtr;
    struct DomNodeEntry *entry;
    int err;

    domResolveNode(root, ref, &pool, &id);
    entry = (struct DomNodeEntry *)(poolLock(&pool->chunks, id, 0) + pool->entryOffset);
    err = domLookupAttrB(pool, ctx, entry, a2, a3, 0, &key, &kind);
    if (err) {
        handleUnlock(pool->chunks[(id >> 12) & 0xfffff]);
        return err;
    }
    if (!key) {
        if (outProxy)
            *outProxy = key;
    } else {
        int proxy = domCreateAttrProxy(pool, entry, key, kind);
        if (outProxy) {
            domRetainProxy(root, proxy, 1);
            *outProxy = proxy;
        }
    }
    handleUnlock(pool->chunks[(id >> 12) & 0xfffff]);
    return 0;
}

int Dom_setNodeAttrPair(struct DomEvalCtx *ctx, void *node, void *a2, void *a3, int textRef) __asm__("FUN_08aadfa4");
int Dom_setNodeAttrPair(struct DomEvalCtx *ctx, void *node, void *a2, void *a3, int textRef)
{
    struct DomExecFrame frame;
    const char *text;
    int len;
    int err;

    if (!domResolveTarget(*ctx->rootPtr, node, &frame.doc, &frame.nodeId))
        return -1;
    text = domLockText(textRef);
    len = slimStrlen(text);
    frame.argA = a2;
    frame.argB = a3;
    domInitExecState(ctx, node, &frame);
    err = domApplyAttr(frame.doc, frame.nodeId, 0, 0, &frame.argA, text, len, &frame);
    textRefUnlock(textRef);
    if (err == -6)
        domRaiseOutOfMemory(ctx);
    return err;
}

int Dom_setNodeAttr(struct DomEvalCtx *ctx, void *node, void *a2, void *a3, void *a4, int textRef) __asm__("FUN_08aae06c");
int Dom_setNodeAttr(struct DomEvalCtx *ctx, void *node, void *a2, void *a3, void *a4, int textRef)
{
    struct DomExecFrameSmall frame;
    const char *text;
    int len;
    int err;

    if (!domResolveTarget(*ctx->rootPtr, node, &frame.doc, &frame.nodeId))
        return -1;
    text = domLockText(textRef);
    len = slimStrlen(text);
    domInitExecState(ctx, node, &frame);
    err = domApplyAttr(frame.doc, frame.nodeId, a2, a3, a4, text, len, &frame);
    textRefUnlock(textRef);
    if (err == -6)
        domRaiseOutOfMemory(ctx);
    return err;
}
