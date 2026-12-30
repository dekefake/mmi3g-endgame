/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ImageSurface {
    int pad0;
    int width;
    int height;
    int format;
    int stride;
    int pad1[2];
    int rectW;
    int rectH;
    int pad2[10];
    int planes[1];
};

struct ImageLock {
    struct ImageSurface *surface;
    int width;
    int height;
    int format;
    int stride;
    int offset;
    int rect[4];
    int planeIndex;
    void *planeData;
};

struct AttrKind {
    int pad0;
    int flags;
};

struct AttrValue {
    struct AttrKind *kind;
    void *data;
};

struct TreePool {
    int *chunks;
    char pad0[12];
    short entryOffset;
    char pad1[46];
    int textHandle;
};

struct TreeCursor {
    int active;
    int pad0[5];
    int nodeId;
    int pad1;
    struct TreePool *pool;
};

struct NodeSlot {
    int pad0[2];
    int textPos;
    int textLen;
    int nodeRef;
};

struct NodeTypeHeader {
    int kind;
};

struct NodeRecord {
    struct NodeTypeHeader *header;
    int pad0;
    char data[4];
};

struct NodeFilter {
    void *skipNode;
    void *a;
    void *b;
    void *c;
};

void *handleLock(int id) __asm__("FUN_08b03e80");
void handleUnlock(int id) __asm__("FUN_08b03ea8");
void textRefUnlock(int handle) __asm__("FUN_08b03f30");
int rectSet(int *rect, int x, int y, int w, int h) __asm__("FUN_08aeeb24");
void *attrAllocData(void *a2, void *a3, int zero) __asm__("FUN_08aee8a0");
void *attrCloneData(void *data) __asm__("FUN_08aeea40");
int nodeAllocBasic(struct TreePool *pool, void *a2, void *a3, void *a4, int zero) __asm__("FUN_08b14354");
void poolAppendChild(struct TreePool *pool, void *parent, int pos, int node) __asm__("FUN_08a6c5a8");
int nodeAllocName(struct TreePool *pool, void *a2, void *a3) __asm__("FUN_08b145b4");
int textStoreWrite(struct TreePool *pool, void *src, void *len, int mode, int *outPos, int *outLen) __asm__("FUN_08b156d0");
void textStoreFree(struct TreePool *pool, int pos, int len) __asm__("FUN_08b15108");
int nodeAllocText(struct TreePool *pool, int pos, int len, void *a4) __asm__("FUN_08b14860");
int nodeAllocComment(struct TreePool *pool, void *a2, void *a3, void *a4) __asm__("FUN_08b15f08");
int nodeAllocCdata(struct TreePool *pool, void *a2, void *a3, void *a4) __asm__("FUN_08b15f64");
int nodeAllocPi(struct TreePool *pool, int pos, int len, void *a4) __asm__("FUN_08b149bc");
int nodeAllocDoctype(struct TreePool *pool, int pos, int len, void *a4) __asm__("FUN_08b14a30");
int nodeAttrMatch(char *data, void *a, void *b, void *c, int one) __asm__("FUN_08b13cfc");

void *Image_lockPlane(int handle, struct ImageLock *out) __asm__("FUN_08b11538");
void *Image_lockPlane(int handle, struct ImageLock *out)
{
    struct ImageSurface *surf = (struct ImageSurface *)handleLock(handle);
    int *planes = surf->planes;
    void *data;

    out->surface = surf;
    out->width = surf->width;
    out->height = surf->height;
    out->format = surf->format;
    out->stride = surf->stride;
    rectSet(out->rect, 0, 0, surf->rectW, surf->rectH);
    out->offset = 0;
    out->planeIndex = 0;
    data = handleLock(planes[0]);
    out->planeData = data;
    return data;
}

void Image_unlockPlane(int handle, struct ImageLock *lock) __asm__("FUN_08b115a0");
void Image_unlockPlane(int handle, struct ImageLock *lock)
{
    int *planes = lock->surface->planes;

    handleUnlock(planes[lock->planeIndex]);
    handleUnlock(handle);
}

int AttrValue_init(struct AttrValue *val, struct AttrKind *kind, void *a2, void *a3) __asm__("FUN_08b13ee8");
int AttrValue_init(struct AttrValue *val, struct AttrKind *kind, void *a2, void *a3)
{
    void *data;

    val->kind = kind;
    if (!(kind->flags & 2))
        return 0;
    data = attrAllocData(a2, a3, 0);
    val->data = data;
    return data != 0;
}

int AttrValue_copy(struct AttrValue *dst, struct AttrValue *src) __asm__("FUN_08b13f24");
int AttrValue_copy(struct AttrValue *dst, struct AttrValue *src)
{
    void *data;

    dst->kind = src->kind;
    data = src->data;
    if (src->kind->flags & 2) {
        void *cloned = attrCloneData(data);
        dst->data = cloned;
        return cloned != 0;
    }
    dst->data = data;
    return 1;
}

void TreeCursor_release(struct TreeCursor *cur) __asm__("FUN_08b14090");
void TreeCursor_release(struct TreeCursor *cur)
{
    if (!cur->active)
        return;
    handleUnlock(cur->pool->chunks[(cur->nodeId >> 12) & 0xfffff]);
    textRefUnlock(cur->pool->textHandle);
    cur->active = 0;
}

int DomTree_appendElement(struct TreePool *pool, void *parent, void *a2, void *a3, void *a4) __asm__("FUN_08b14560");
int DomTree_appendElement(struct TreePool *pool, void *parent, void *a2, void *a3, void *a4)
{
    int node = nodeAllocBasic(pool, a2, a3, a4, 0);

    if (!node)
        return 0;
    poolAppendChild(pool, parent, 0, node);
    return node;
}

int NodeSlot_assign(struct NodeSlot *slot, struct TreePool *pool, void *a2, void *a3, void *text, void *textLen) __asm__("FUN_08b15d30");
int NodeSlot_assign(struct NodeSlot *slot, struct TreePool *pool, void *a2, void *a3, void *text, void *textLen)
{
    struct NodeSlot tmp;

    tmp.nodeRef = nodeAllocName(pool, a2, a3);
    if (!tmp.nodeRef)
        return 0;
    if (!text) {
        tmp.textLen = 0;
        tmp.textPos = -1;
    } else if (!textStoreWrite(pool, text, textLen, 1, &tmp.textPos, &tmp.textLen)) {
        return 0;
    }
    textStoreFree(pool, slot->textPos, slot->textLen);
    slot->nodeRef = tmp.nodeRef;
    slot->textPos = tmp.textPos;
    slot->textLen = tmp.textLen;
    return 1;
}

int DomTree_createText(struct TreePool *pool, void *src, void *len, void *mode, void *a4) __asm__("FUN_08b15eb4");
int DomTree_createText(struct TreePool *pool, void *src, void *len, void *mode, void *a4)
{
    int pos;
    int storedLen;
    int node;

    if (!textStoreWrite(pool, src, len, (int)mode, &pos, &storedLen))
        return 0;
    node = nodeAllocText(pool, pos, storedLen, a4);
    if (!node)
        return 0;
    return node;
}

int DomTree_appendText(struct TreePool *pool, void *parent, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b15fc8");
int DomTree_appendText(struct TreePool *pool, void *parent, void *a2, void *a3, void *a4, void *a5)
{
    int node = DomTree_createText(pool, a2, a3, a4, a5);

    if (!node)
        return 0;
    poolAppendChild(pool, parent, 0, node);
    return node;
}

int DomTree_appendComment(struct TreePool *pool, void *parent, void *a2, void *a3, void *a4) __asm__("FUN_08b1601c");
int DomTree_appendComment(struct TreePool *pool, void *parent, void *a2, void *a3, void *a4)
{
    int node = nodeAllocComment(pool, a2, a3, a4);

    if (!node)
        return 0;
    poolAppendChild(pool, parent, 0, node);
    return node;
}

int DomTree_appendCdata(struct TreePool *pool, void *parent, void *a2, void *a3, void *a4) __asm__("FUN_08b16068");
int DomTree_appendCdata(struct TreePool *pool, void *parent, void *a2, void *a3, void *a4)
{
    int node = nodeAllocCdata(pool, a2, a3, a4);

    if (!node)
        return 0;
    poolAppendChild(pool, parent, 0, node);
    return node;
}

static inline int DomTree_createPi(struct TreePool *pool, void *src, void *len, void *a4)
{
    int pos;
    int storedLen;
    int node;

    if (!textStoreWrite(pool, src, len, 0, &pos, &storedLen))
        return 0;
    node = nodeAllocPi(pool, pos, storedLen, a4);
    if (!node) {
        textStoreFree(pool, pos, storedLen);
        return 0;
    }
    return node;
}

int DomTree_appendPi(struct TreePool *pool, void *parent, void *src, void *len, void *a4) __asm__("FUN_08b160b4");
int DomTree_appendPi(struct TreePool *pool, void *parent, void *src, void *len, void *a4)
{
    int node = DomTree_createPi(pool, src, len, a4);

    if (!node)
        return 0;
    poolAppendChild(pool, parent, 0, node);
    return node;
}

static inline int DomTree_createDoctype(struct TreePool *pool, void *src, void *len, void *a4)
{
    int pos;
    int storedLen;
    int node;

    if (!textStoreWrite(pool, src, len, 0, &pos, &storedLen))
        return 0;
    node = nodeAllocDoctype(pool, pos, storedLen, a4);
    if (!node) {
        textStoreFree(pool, pos, storedLen);
        return 0;
    }
    return node;
}

int DomTree_appendDoctype(struct TreePool *pool, void *parent, void *src, void *len, void *a4) __asm__("FUN_08b1613c");
int DomTree_appendDoctype(struct TreePool *pool, void *parent, void *src, void *len, void *a4)
{
    int node = DomTree_createDoctype(pool, src, len, a4);

    if (!node)
        return 0;
    poolAppendChild(pool, parent, 0, node);
    return node;
}

int DomTree_matchNode(void *node, void *unused, struct NodeRecord *rec, struct NodeFilter *filter) __asm__("FUN_08b166a0");
int DomTree_matchNode(void *node, void *unused, struct NodeRecord *rec, struct NodeFilter *filter)
{
    if ((unsigned)(rec->header->kind - 1) > 1u || node == filter->skipNode)
        return 0;
    return nodeAttrMatch(rec->data, filter->a, filter->b, filter->c, 1) != 0;
}
