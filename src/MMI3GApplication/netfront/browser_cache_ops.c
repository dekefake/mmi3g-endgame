/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct DocMeta {
    char pad0[56];
    int docId;
    char pad1[5880];
    void *resA;
    void *resB;
    void *tag;
};

struct DocumentView {
    char pad0[160];
    struct DocMeta *meta;
    char pad1[164];
    void *graphics;
    char pad2[2644];
    char layout[2336];
    char docTable[624];
    struct DocMeta *rootMeta;
};

struct FormBuffer {
    char pad[700];
    char flags[700];
};

struct BrowserFrameHost {
    char pad0[244];
    struct DocMeta *activeFrame;
    char *focusedFrame;
};

struct DiskCache {
    char pad0[1116];
    int entryCount;
    int byteSize;
    char pad1[13];
    char enabled;
    char pad2[22];
    int (*onFlush)(struct DiskCache *);
};

struct CertStore {
    char pad0[48];
    char mapA[11532];
    char mapB[4520];
    void *handle;
};

struct CertQuery {
    short kind;
};

int docLookupBounds(char *docTable, int docId, int *rect) __asm__("FUN_08b01d24");
void layoutApplyRectWithTarget(char *layout, void *target, int *rect) __asm__("FUN_08a8ee50");
void layoutApplyRect(char *layout, int *rect) __asm__("FUN_08a8ef5c");
void formResetBase(void) __asm__("FUN_08a55dc8");
int slimMemset(void *dst, int val, int len) __asm__("FUN_08a68268");
void docViewCleanup(struct DocumentView *view) __asm__("FUN_08a57814");
void nfFree(void *ptr) __asm__("FUN_08b03e10");
void docReleaseA(void *res) __asm__("FUN_08a38c68");
void docReleaseB(void *res) __asm__("FUN_08a38df0");
void graphicsRelease(void *gfx) __asm__("FUN_08a3836c");
int frameForwardAction(struct BrowserFrameHost *host, struct DocMeta *frame, int a, int b, int c, int d) __asm__("FUN_08a58fd0");
void caretUpdate(char *caret, int mode) __asm__("FUN_08ad4948");
int cacheLookupKey(void *cache, char *key, int *outSlot) __asm__("FUN_08a6b940");
void cacheInsertEntry(void *cache, void *a1, char *entry, int slot) __asm__("FUN_08a6ba04");
int cachePickVictim(struct DiskCache *cache) __asm__("FUN_08a5a22c");
void cacheEvictVictim(struct DiskCache *cache, int victim) __asm__("FUN_08a5a01c");
int cacheCommitOp(struct DiskCache *cache, int mode, void *arg) __asm__("FUN_08a5b6cc");
int cacheSyncIndex(struct DiskCache *cache) __asm__("FUN_08a5a538");
int derCheckTag(void *a1, void *a2, void *a0) __asm__("FUN_08a60ec8");
int certLookupEntry(char *mapB, void *a2, void *a1, struct CertQuery *query) __asm__("FUN_08a5c3ac");
void certMapCloseB(char *mapB) __asm__("FUN_08a5c270");
void certMapCloseA(char *mapA) __asm__("FUN_08b8ae2c");
void handleRelease(void *handle) __asm__("FUN_08b03ec4");
int certStoreDestroyBase(struct CertStore *store) __asm__("FUN_08a6de0c");

void Document_updateLayoutRect(struct DocumentView *view, void *target) __asm__("FUN_08a5321c");
void Document_updateLayoutRect(struct DocumentView *view, void *target)
{
    int rect[4];
    int docId = view->rootMeta->docId;

    if (docId < 0)
        return;
    if (!docLookupBounds(view->docTable, docId, rect))
        return;
    if (target)
        layoutApplyRectWithTarget(view->layout, target, rect);
    else
        layoutApplyRect(view->layout, rect);
}

int FormBuffer_fillFlags(struct FormBuffer *buf, void *enabled) __asm__("FUN_08a562b8");
int FormBuffer_fillFlags(struct FormBuffer *buf, void *enabled)
{
    formResetBase();
    return slimMemset(buf->flags, enabled != 0, 700);
}

void DocumentView_destroy(struct DocumentView *view) __asm__("FUN_08a57a74");
void DocumentView_destroy(struct DocumentView *view)
{
    void *resA = view->meta->resA;
    void *resB = view->meta->resB;
    void *gfx = view->graphics;

    docViewCleanup(view);
    nfFree(view);
    if (resA)
        docReleaseA(resA);
    if (resB)
        docReleaseB(resB);
    graphicsRelease(gfx);
    nfFree(gfx);
}

void BrowserHost_resetIfMatching(struct BrowserFrameHost *host, struct DocMeta *frame, void *tag) __asm__("FUN_08a593bc");
void BrowserHost_resetIfMatching(struct BrowserFrameHost *host, struct DocMeta *frame, void *tag)
{
    struct DocMeta *active = host->activeFrame;

    if (active && active == frame && active->tag == tag)
        frameForwardAction(host, frame, 0, 0, 0, 0);
}

void BrowserHost_setFocusedFrame(struct BrowserFrameHost *host, char *frame) __asm__("FUN_08a59570");
void BrowserHost_setFocusedFrame(struct BrowserFrameHost *host, char *frame)
{
    char *prev = host->focusedFrame;

    if (prev) {
        if (prev != frame)
            caretUpdate(prev + 5320, 1);
    }
    host->focusedFrame = frame;
    caretUpdate(frame + 5320, 1);
}

void Cache_insertIfAbsent(void *cache, void *a1, char *entry, void *skipExisting) __asm__("FUN_08a59df4");
void Cache_insertIfAbsent(void *cache, void *a1, char *entry, void *skipExisting)
{
    int slot;
    int found = cacheLookupKey(cache, entry + 8, &slot);

    if (found && skipExisting)
        return;
    cacheInsertEntry(cache, a1, entry, slot);
}

int DiskCache_trim(struct DiskCache *cache, int maxEntries, int maxBytes) __asm__("FUN_08a5a3dc");
int DiskCache_trim(struct DiskCache *cache, int maxEntries, int maxBytes)
{
    if (!cache)
        return 0;
    while (cache->entryCount > maxEntries) {
        int victim = cachePickVictim(cache);
        if (!victim)
            return 0;
        cacheEvictVictim(cache, victim);
    }
    while (cache->byteSize > maxBytes) {
        int victim = cachePickVictim(cache);
        if (!victim)
            return 0;
        cacheEvictVictim(cache, victim);
    }
    return 1;
}

int DiskCache_flush(struct DiskCache *cache, void *notify) __asm__("FUN_08a5b74c");
int DiskCache_flush(struct DiskCache *cache, void *notify)
{
    int rc;

    if (!cache->enabled)
        return 0;
    rc = cacheCommitOp(cache, 3, notify);
    cacheSyncIndex(cache);
    if (notify)
        cache->onFlush(cache);
    return rc;
}

int Der_checkFlagBit(void *a0, void *a1, void *a2) __asm__("FUN_08a5e88c");
int Der_checkFlagBit(void *a0, void *a1, void *a2)
{
    return (derCheckTag(a1, a2, a0) != 0) ? (1 << 25) : 0;
}

int CertStore_find(struct CertStore *store, void *a1, void *a2, struct CertQuery *query, int *outEntry) __asm__("FUN_08a66f0c");
int CertStore_find(struct CertStore *store, void *a1, void *a2, struct CertQuery *query, int *outEntry)
{
    if (query->kind == 2) {
        int entry = certLookupEntry(store->mapB, a2, a1, query);
        if (outEntry)
            *outEntry = entry;
        return entry != 0;
    }
    if (outEntry)
        *outEntry = 0;
    return 0;
}

int CertStore_destroy(struct CertStore *store) __asm__("FUN_08a67318");
int CertStore_destroy(struct CertStore *store)
{
    certMapCloseB(store->mapB);
    certMapCloseA(store->mapA);
    if (store->handle)
        handleRelease(store->handle);
    return certStoreDestroyBase(store);
}
