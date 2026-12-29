/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct TransferPool {
    int *chunks;
    char pad0[12];
    short entryOffset;
    char pad1[10];
    void *owner;
    int count;
    int rootId;
    void *onFree;
    void *onWalk;
    int reservedA;
    int reservedB;
    int reservedC;
};

struct TransferManager {
    void *host;
    int pad0;
    struct TransferPool *pool;
};

struct TransferItem {
    int state;
    int req;
};

struct HeaderEntry {
    int pad0;
    int fieldA;
    int fieldB;
    int fieldC;
    int fieldD;
    int pad1[2];
};

struct FilterCursor {
    int state[4];
    int outLen;
};

struct CodecBuffer {
    int pad0[3];
    int srcLen;
    int data;
    int flags;
};

char *poolLock(struct TransferPool *pool, int id, int mode) __asm__("FUN_08b04cc8");
void transferCancel(int req) __asm__("FUN_08a72288");
void transferRelease(int req) __asm__("FUN_08a72050");
void handleUnlock(int handle) __asm__("FUN_08b03ea8");
int hostNotifyCancel(void *host, int id) __asm__("FUN_08a4924c");
void textRefRelease(int ref) __asm__("FUN_08b03ec4");
int textRefRetain(void *ref) __asm__("FUN_08b8f718");
void headerEntryReset(void *entry, int init) __asm__("FUN_08af0690");
int poolFreeItem(struct TransferPool *pool, int id) __asm__("FUN_08a6c740");
void headerEntryInit(struct HeaderEntry *entry, int init) __asm__("FUN_08af0494");
int headerEntryFill(struct HeaderEntry *entry, void *a2, void *a3, void *a4, int a5) __asm__("FUN_08af0620");
int poolAllocSlot(struct TransferPool *pool, int size) __asm__("FUN_08a6c3ac");
void poolWriteSlot(struct TransferPool *pool, int id, int offset, int size, const void *src) __asm__("FUN_08a6d53c");
void poolAppendSlot(struct TransferPool *pool, void *list, int pos, int id) __asm__("FUN_08a6c4d4");
int poolInitBase(void) __asm__("FUN_08a6c384");
void poolDestroyBase(struct TransferPool *pool) __asm__("FUN_08a6d208");
void headerOnFree(void) __asm__("FUN_08af0260");
void headerOnWalk(void) __asm__("FUN_08af1a00");
void filterCursorInit(struct FilterCursor *cur, void *a0, void *a1) __asm__("FUN_08af45bc");
int filterCursorRun(struct FilterCursor *cur, int *outLen, void *a2, void *a4) __asm__("FUN_08af4ab8");
int codecMeasure(void *src, int srcLen, int mode) __asm__("FUN_08af462c");
int codecAlloc(struct CodecBuffer *buf, int mode, int outLen, void *flag) __asm__("FUN_08af6694");
int codecConvert(void *src, int srcLen, int mode, int outLen, int dst, int zero) __asm__("FUN_08af58a4");
void codecFree(struct CodecBuffer *buf) __asm__("FUN_08af6704");
int codecCreateFilter(int flags) __asm__("FUN_08af5ca8");
int codecApplyFilter(int filter, struct CodecBuffer *buf) __asm__("FUN_08af5dd0");
void codecDestroyFilter(int filter) __asm__("FUN_08af5d3c");

int Transfer_abortItem(struct TransferManager *mgr, int id) __asm__("FUN_08aefed8");
int Transfer_abortItem(struct TransferManager *mgr, int id)
{
    struct TransferItem *item = (struct TransferItem *)(poolLock(mgr->pool, id, 0) + mgr->pool->entryOffset);
    int req = item->req;

    item->state = 5;
    if (req) {
        transferCancel(req);
        transferRelease(item->req);
        item->req = 0;
    }
    handleUnlock(mgr->pool->chunks[(id >> 12) & 0xfffff]);
    return hostNotifyCancel(mgr->host, id);
}

int Header_setFieldA(struct HeaderEntry *entry, void *ref) __asm__("FUN_08af0500");
int Header_setFieldA(struct HeaderEntry *entry, void *ref)
{
    int retained;

    if (!ref)
        return 1;
    if (entry->fieldA)
        textRefRelease(entry->fieldA);
    retained = textRefRetain(ref);
    entry->fieldA = retained;
    return retained != 0;
}

int Header_setFieldB(struct HeaderEntry *entry, void *ref) __asm__("FUN_08af0548");
int Header_setFieldB(struct HeaderEntry *entry, void *ref)
{
    int retained;

    if (!ref)
        return 1;
    if (entry->fieldB)
        textRefRelease(entry->fieldB);
    retained = textRefRetain(ref);
    entry->fieldB = retained;
    return retained != 0;
}

int Header_setFieldC(struct HeaderEntry *entry, void *ref) __asm__("FUN_08af0590");
int Header_setFieldC(struct HeaderEntry *entry, void *ref)
{
    int retained;

    if (!ref)
        return 1;
    if (entry->fieldC)
        textRefRelease(entry->fieldC);
    retained = textRefRetain(ref);
    entry->fieldC = retained;
    return retained != 0;
}

int Header_setFieldD(struct HeaderEntry *entry, void *ref) __asm__("FUN_08af05d8");
int Header_setFieldD(struct HeaderEntry *entry, void *ref)
{
    int retained;

    if (!ref)
        return 1;
    if (entry->fieldD)
        textRefRelease(entry->fieldD);
    retained = textRefRetain(ref);
    entry->fieldD = retained;
    return retained != 0;
}

int HeaderPool_freeItem(struct TransferPool *pool, int id) __asm__("FUN_08af06c4");
int HeaderPool_freeItem(struct TransferPool *pool, int id)
{
    char *entry = poolLock(pool, id, 0) + pool->entryOffset;

    headerEntryReset(entry, 0);
    handleUnlock(pool->chunks[(id >> 12) & 0xfffff]);
    return poolFreeItem(pool, id);
}

int HeaderPool_addItem(struct TransferPool *pool, void *list, void *a2, void *a3, void *a4, int a5) __asm__("FUN_08af0978");
int HeaderPool_addItem(struct TransferPool *pool, void *list, void *a2, void *a3, void *a4, int a5)
{
    struct HeaderEntry entry;
    int id;

    if (!a2 || !a3 || !a4)
        return 0;
    headerEntryInit(&entry, 1);
    if (headerEntryFill(&entry, a2, a3, a4, a5)) {
        id = poolAllocSlot(pool, 28);
        if (id) {
            poolWriteSlot(pool, id, 0, 28, &entry);
            poolAppendSlot(pool, list, 0, id);
            return id;
        }
    }
    headerEntryInit(&entry, 0);
    return 0;
}

int HeaderPool_init(struct TransferPool *pool, void *owner) __asm__("FUN_08af0f98");
int HeaderPool_init(struct TransferPool *pool, void *owner)
{
    int root;

    if (!poolInitBase())
        return 0;
    pool->owner = owner;
    pool->count = 0;
    root = poolAllocSlot(pool, 1);
    pool->rootId = root;
    if (!root) {
        poolDestroyBase(pool);
        return 0;
    }
    pool->reservedA = 0;
    pool->onFree = (void *)headerOnFree;
    pool->reservedB = 0;
    pool->onWalk = (void *)headerOnWalk;
    pool->reservedC = 0;
    return 1;
}

int Filter_runRange(void *a0, void *a1, void *a2, void *a3, void *a4) __asm__("FUN_08af4ba8");
int Filter_runRange(void *a0, void *a1, void *a2, void *a3, void *a4)
{
    struct FilterCursor cur;

    filterCursorInit(&cur, a0, a1);
    return filterCursorRun(&cur, &cur.outLen, a2, a4);
}

int Codec_decode(struct CodecBuffer *buf, void *src, int srcLen, int mode, void *flag) __asm__("FUN_08af6730");
int Codec_decode(struct CodecBuffer *buf, void *src, int srcLen, int mode, void *flag)
{
    int outLen;
    int err;

    if (!src || srcLen <= 0 || mode < 0)
        return -8;
    outLen = codecMeasure(src, srcLen, mode);
    if (outLen <= 0)
        return -8;
    err = codecAlloc(buf, mode, outLen, flag);
    if (err)
        return err;
    if (!codecConvert(src, srcLen, mode, outLen, buf->data, err)) {
        codecFree(buf);
        return -10;
    }
    buf->srcLen = srcLen;
    return 0;
}

int Codec_decodeFiltered(struct CodecBuffer *buf, void *src, int srcLen, int mode, int flags) __asm__("FUN_08af6af0");
int Codec_decodeFiltered(struct CodecBuffer *buf, void *src, int srcLen, int mode, int flags)
{
    int err = Codec_decode(buf, src, srcLen, mode, (void *)1);
    int filter;

    if (err)
        return err;
    buf->flags = flags & 1;
    filter = codecCreateFilter(flags);
    if (!filter) {
        codecFree(buf);
        return -6;
    }
    codecApplyFilter(filter, buf);
    codecDestroyFilter(filter);
    return 0;
}
