/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct AttrPool {
    int *chunks;
    char pad0[12];
    short entryOffset;
    char pad1[18];
    int activeId;
    char pad2[24];
    int textHandle;
    int pad3[2];
    int listHead;
};

struct TagInfo {
    int pad0[2];
    short tagId;
};

struct TextSpan {
    int pad0[2];
    int offset;
    int len;
};

struct AttrKind {
    int type;
    int flags;
};

struct AttrBufHeader {
    int pad0;
    int len;
    int pad1[2];
    char data[1];
};

struct AttrSlot {
    struct AttrBufHeader **handle;
};

struct AttrOutSlice {
    const char *ptr;
    int len;
};

struct AttrDocOwner {
    char pad[572];
    char table[4];
};

struct AttrDocWrap {
    char pad[28];
    struct AttrDocOwner **ownerPtr;
};

struct DocMetaFlags {
    int pad0;
    int flags;
    char pad1[144];
    void *context;
};

struct DocPage {
    char pad[5936];
    struct DocMetaFlags *meta;
};

struct CacheReqParams {
    int flag;
    void *arg2;
    void *arg1;
    int pad;
};

struct ResourceRecord {
    int flags;
    int pad0;
    void *keyA;
    int pad1;
    void *keyC;
    void *keyB;
    void *extra;
};

struct LoaderHost {
    char pad[17992];
    char defaultTarget[4];
};

struct LoaderReq {
    char *target;
};

extern char s_0977c7d4[];
extern char d_0977c334[];

char *poolPeek(struct AttrPool *pool, int id) __asm__("FUN_08b04d18");
char *poolLock(struct AttrPool *pool, int id, int mode) __asm__("FUN_08b04cc8");
void handleUnlock(int handle) __asm__("FUN_08b03ea8");
struct TagInfo *nodeGetTag(char *entry, int zero) __asm__("FUN_08b19d08");
int nodeResolveTag35(struct AttrPool *pool, int id) __asm__("FUN_08b1a228");
char *textRefLock(int handle) __asm__("FUN_08b03f08");
void textRefUnlock(int handle) __asm__("FUN_08b03f30");
int nodeParseSpan(struct AttrPool *pool, char *ptr, int len, void *a2, void *a3, void *a4) __asm__("FUN_08b1a448");
void attrTableDescInit(int *desc, int count, int flags, void *f0, void *f1, void *f2, void *f3, void *f4, void *f5, void *f6, void *f7, void *ctx) __asm__("FUN_08bacd5a");
void attrTableRegister(void *host, int *desc) __asm__("FUN_08bacf74");
char *handleLock(void *handle) __asm__("FUN_08b03e80");
int attrValInit(int *val, char *table, void *key) __asm__("FUN_08b13ec8");
int attrValParse(void *a2, int *val, int *outAux) __asm__("FUN_08b13cac");
int attrValApply(void *a0, struct AttrDocWrap *doc, int *val, void *a4, void *a5, int zero, int parsed) __asm__("FUN_08b15b6c");
int parseAttrNumber(char *ptr, int len) __asm__("FUN_08b9456c");
int attrCheckResult(int val, int *outFlag) __asm__("FUN_08b1d7b8");
int urlIsSameScheme(void *url) __asm__("FUN_08b9b240");
int browserNotifyPolicy(void *ctx, int level, struct DocPage *page, int code, void *url, int zero) __asm__("FUN_08a495e4");
int docExecQuery(void *a0, int zero, struct CacheReqParams *params) __asm__("FUN_08b1e604");
int resAllocEntry(struct AttrPool *pool, void *a1, void *a2, void *a3, void *a4, void *a5) __asm__("FUN_08b2136c");
void resInitEntry(struct AttrPool *pool, int id, int mode) __asm__("FUN_08b21400");
void poolAppendItem(struct AttrPool *pool, int listHead, int pos, int id) __asm__("FUN_08a6c5a8");
int loaderStartRequest(struct LoaderReq *req, struct DocPage *page, void *a3) __asm__("FUN_08b2910c");
int headerParseToken(void *a0, void *a2, void *a3, int zero, int limit, const char *table) __asm__("FUN_08affb94");

void attrCbA0(void) __asm__("FUN_08b1b1bc");
void attrCbA1(void) __asm__("FUN_08b1b0fc");
void attrCbA2(void) __asm__("FUN_08b1b124");
void attrCbA3(void) __asm__("FUN_08b1b134");
void attrCbA4(void) __asm__("FUN_08b1b180");
void attrCbA5(void) __asm__("FUN_08b1b1f8");
void attrCbA6(void) __asm__("FUN_08b1b210");
void attrCbB0(void) __asm__("FUN_08b1c148");
void attrCbB1(void) __asm__("FUN_08b1c0bc");
void attrCbB2(void) __asm__("FUN_08b1c118");
void attrCbB3(void) __asm__("FUN_08b1c1a4");
void attrCbB4(void) __asm__("FUN_08b1c214");

int DomNode_handleTag35(struct AttrPool *pool, int id) __asm__("FUN_08b1a2f8");
int DomNode_handleTag35(struct AttrPool *pool, int id)
{
    char *entry = poolPeek(pool, id) + pool->entryOffset;

    if (nodeGetTag(entry, 0)->tagId == 35)
        return nodeResolveTag35(pool, id);
    return 0;
}

int DomNode_parseTextSpan(struct AttrPool *pool, struct TextSpan *span, void *a2, void *a3, void *a4) __asm__("FUN_08b1a58c");
int DomNode_parseTextSpan(struct AttrPool *pool, struct TextSpan *span, void *a2, void *a3, void *a4)
{
    char *base = textRefLock(pool->textHandle);
    int rc = nodeParseSpan(pool, base + span->offset, span->len, a2, a3, a4);

    textRefUnlock(pool->textHandle);
    return rc;
}

void AttrTable_registerGroupA(void *host) __asm__("FUN_08b1b224");
void AttrTable_registerGroupA(void *host)
{
    int desc[11];

    attrTableDescInit(desc, 4, 0, (void *)attrCbA0, (void *)attrCbA1, (void *)attrCbA2, (void *)attrCbA3,
                      (void *)attrCbA4, (void *)attrCbA2, (void *)attrCbA5, (void *)attrCbA6, 0);
    attrTableRegister(host, desc);
}

void AttrTable_registerGroupB(void *host, void *ctx) __asm__("FUN_08b1c240");
void AttrTable_registerGroupB(void *host, void *ctx)
{
    int desc[11];

    attrTableDescInit(desc, 5, 0, (void *)attrCbB0, (void *)attrCbB1, (void *)attrCbB2, (void *)attrCbB0,
                      (void *)attrCbB1, (void *)attrCbB2, (void *)attrCbB3, (void *)attrCbB4, ctx);
    attrTableRegister(host, desc);
}

int Attr_readSliceA(struct AttrKind *kind, struct AttrSlot *slot, struct AttrOutSlice *out) __asm__("FUN_08b1c8b8");
int Attr_readSliceA(struct AttrKind *kind, struct AttrSlot *slot, struct AttrOutSlice *out)
{
    if (kind->flags & 2) {
        if (!slot->handle)
            return 0;
        out->ptr = handleLock(slot->handle) + 16;
        out->len = (*slot->handle)->len;
    } else {
        if (!slot->handle)
            return 0;
        out->ptr = s_0977c7d4;
        out->len = 9;
    }
    return 1;
}

int Attr_readSliceB(struct AttrKind *kind, struct AttrSlot *slot, struct AttrOutSlice *out) __asm__("FUN_08b1cba8");
int Attr_readSliceB(struct AttrKind *kind, struct AttrSlot *slot, struct AttrOutSlice *out)
{
    if (kind->flags & 2) {
        if (!slot->handle)
            return 0;
        out->ptr = handleLock(slot->handle) + 16;
        out->len = (*slot->handle)->len;
    } else {
        if (!slot->handle)
            return 0;
        out->ptr = s_0977c7d4;
        out->len = 9;
    }
    return 1;
}

int Attr_readSliceC(struct AttrKind *kind, struct AttrSlot *slot, struct AttrOutSlice *out) __asm__("FUN_08b1ce1c");
int Attr_readSliceC(struct AttrKind *kind, struct AttrSlot *slot, struct AttrOutSlice *out)
{
    if (kind->flags & 2) {
        if (!slot->handle)
            return 0;
        out->ptr = handleLock(slot->handle) + 16;
        out->len = (*slot->handle)->len;
    } else {
        if (!slot->handle)
            return 0;
        out->ptr = s_0977c7d4;
        out->len = 9;
    }
    return 1;
}

int Attr_parseAndApply(void *a0, struct AttrDocWrap *doc, void *a2, void *key, void *a4, void *a5, int *outParsed) __asm__("FUN_08b1d5a0");
int Attr_parseAndApply(void *a0, struct AttrDocWrap *doc, void *a2, void *key, void *a4, void *a5, int *outParsed)
{
    int val[3];
    int parsed;

    attrValInit(val, (*doc->ownerPtr)->table, key);
    parsed = attrValParse(a2, val, &val[2]);
    *outParsed = parsed;
    return attrValApply(a0, doc, val, a4, a5, 0, parsed);
}

int Attr_decodeNumber(void *a0, void *a1, struct AttrKind *kind, struct AttrSlot *slot, int *outFlag) __asm__("FUN_08b1d7f4");
int Attr_decodeNumber(void *a0, void *a1, struct AttrKind *kind, struct AttrSlot *slot, int *outFlag)
{
    int val;

    *outFlag = 0;
    if (kind->flags & 2) {
        struct AttrBufHeader **h = slot->handle;
        if (!h)
            val = 0;
        else
            val = parseAttrNumber((*h)->data, (*h)->len);
    } else if (kind->type == 2) {
        val = (int)slot->handle;
    } else {
        val = 0;
    }
    return attrCheckResult(val, outFlag);
}

int Doc_checkUrlPolicy(struct DocPage *page, void *targetUrl, void *sourceUrl) __asm__("FUN_08b1e554");
int Doc_checkUrlPolicy(struct DocPage *page, void *targetUrl, void *sourceUrl)
{
    if (urlIsSameScheme(sourceUrl) && !urlIsSameScheme(targetUrl)) {
        if (!browserNotifyPolicy(page->meta->context, 3, page, 7, targetUrl, 0))
            return -1;
        return -2;
    }
    return 1;
}

int Doc_queryTarget(void *a0, void *arg1, void *arg2, void *flag) __asm__("FUN_08b1e8b0");
int Doc_queryTarget(void *a0, void *arg1, void *arg2, void *flag)
{
    struct CacheReqParams params;

    if (!arg2)
        return 0;
    params.arg2 = arg2;
    params.arg1 = arg1;
    params.flag = flag != 0;
    return docExecQuery(a0, 0, &params);
}

int Resource_matches(struct AttrPool *pool, int id, void *keyA, void *keyB, void *keyC, void *extra, int flagMask) __asm__("FUN_08b21614");
int Resource_matches(struct AttrPool *pool, int id, void *keyA, void *keyB, void *keyC, void *extra, int flagMask)
{
    struct ResourceRecord *rec = (struct ResourceRecord *)(poolPeek(pool, id) + pool->entryOffset);
    int matched = 0;

    if ((rec->flags & 0xcf) == flagMask && rec->keyA == keyA && rec->keyB == keyB && rec->keyC == keyC) {
        if (extra) {
            if (rec->extra && rec->extra == extra)
                matched = 1;
        } else {
            matched = rec->extra == 0;
        }
    }
    return matched;
}

int Resource_create(struct AttrPool *pool, void *a1, void *a2, void *a3, void *a4, void *a5, int *outId) __asm__("FUN_08b2183c");
int Resource_create(struct AttrPool *pool, void *a1, void *a2, void *a3, void *a4, void *a5, int *outId)
{
    int id = resAllocEntry(pool, a1, a2, a3, a4, a5);

    if (!id)
        return -6;
    resInitEntry(pool, id, 1);
    poolAppendItem(pool, pool->listHead, 0, id);
    if (outId)
        *outId = id;
    return 0;
}

int Loader_dispatchPage(struct LoaderHost *host, struct DocPage *page, struct LoaderReq *req, void *a3) __asm__("FUN_08b29d80");
int Loader_dispatchPage(struct LoaderHost *host, struct DocPage *page, struct LoaderReq *req, void *a3)
{
    if (!page || (page->meta->flags & 8))
        return -1;
    if (!req->target)
        req->target = host->defaultTarget;
    return loaderStartRequest(req, page, a3);
}

int Pool_readFirstWord(struct AttrPool *pool, int id) __asm__("FUN_08b2daa4");
int Pool_readFirstWord(struct AttrPool *pool, int id)
{
    int *entry = (int *)(poolLock(pool, id, 0) + pool->entryOffset);
    int val = entry ? *entry : 0;

    handleUnlock(pool->chunks[(pool->activeId >> 12) & 0xfffff]);
    return val;
}

int Header_parseValue(void *a0, int *outToken, void *a2, void *a3, void **outEnd) __asm__("FUN_08b2e0f4");
int Header_parseValue(void *a0, int *outToken, void *a2, void *a3, void **outEnd)
{
    int token = headerParseToken(a0, a2, a3, 0, 76, d_0977c334);

    if (outToken)
        *outToken = token;
    if (outEnd)
        *outEnd = a3;
    return 0;
}
