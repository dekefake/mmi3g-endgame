/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct StorePool {
    int *chunks;
    int pad0[2];
    short itemSize;
    short itemShift;
    int fixedCount;
    int totalCount;
};

struct StoreIter {
    struct StorePool *pool;
    int pad0;
    int current;
};

struct StoreCursor {
    int index;
    int offset;
    int handle;
    char *ptr;
};

struct HashTable {
    short bucketsOffset;
    short bucketCount;
    short bucketMask;
    short keySize;
    void *fnA;
    void *fnB;
    void *fnC;
    void *fnD;
    void *fnE;
    void *fnF;
    void *fnG;
    void *fnH;
};

struct StreamOwner {
    char pad[108];
    int filter;
};

struct StyleNode {
    int pad0;
    int kind;
    int pad1;
    void (*destroy)(struct StyleNode *);
};

int storeListNext(struct StorePool *pool, int node) __asm__("FUN_08a6bd54");
void handleUnlock(int handle) __asm__("FUN_08b03ea8");
int storeOffsetOf(struct StorePool *pool, int index) __asm__("FUN_08a6afb8");
char *poolLock(struct StorePool *pool, int offset, int *outHandle) __asm__("FUN_08b04cc8");
char *poolPeek(struct StorePool *pool, int offset) __asm__("FUN_08b04d18");
int slimMemcpy(void *dst, const void *src, int len) __asm__("FUN_08a6812a");
int slimMemset(void *dst, int val, int len) __asm__("FUN_08a68268");
int filterAttach(void *arg) __asm__("FUN_08afe048");
int streamProbe(void *stream) __asm__("FUN_08a71ee4");

int StoreIter_next(struct StoreIter *iter) __asm__("FUN_08a6ae38");
int StoreIter_next(struct StoreIter *iter)
{
    struct StorePool *pool = iter->pool;
    int cur = iter->current;
    int ret;

    if (!cur) {
        ret = 0;
    } else {
        int next = storeListNext(pool, cur);
        iter->current = next;
        ret = next != 0;
    }
    return ret;
}

void StoreIter_unlock(struct StoreIter *iter) __asm__("FUN_08a6aed0");
void StoreIter_unlock(struct StoreIter *iter)
{
    handleUnlock(iter->pool->chunks[(iter->current >> 12) & 0xfffff]);
}

char *StoreCursor_seekPaged(struct StorePool *pool, int index, struct StoreCursor *cur) __asm__("FUN_08a6b28c");
char *StoreCursor_seekPaged(struct StorePool *pool, int index, struct StoreCursor *cur)
{
    int offset;
    int prevOffset;

    if (index < 0 || !(pool->totalCount > index))
        return 0;
    offset = storeOffsetOf(pool, index);
    prevOffset = cur->offset;
    if ((((offset ^ prevOffset) >> 12) & 0xfffff) == 0) {
        cur->ptr += offset - prevOffset;
    } else {
        handleUnlock(cur->handle);
        cur->ptr = poolLock(pool, offset, &cur->handle);
    }
    cur->index = index;
    cur->offset = offset;
    return cur->ptr;
}

int Store_copyFixedItem(struct StorePool *pool, int index, void *dst) __asm__("FUN_08a6b460");
int Store_copyFixedItem(struct StorePool *pool, int index, void *dst)
{
    char *src = poolPeek(pool, index << pool->itemShift);

    return slimMemcpy(dst, src, pool->itemSize);
}

char *StoreCursor_seekFixed(struct StorePool *pool, int index, struct StoreCursor *cur) __asm__("FUN_08a6b528");
char *StoreCursor_seekFixed(struct StorePool *pool, int index, struct StoreCursor *cur)
{
    int offset;
    int prevOffset;

    if (index < 0 || !(pool->fixedCount > index))
        return 0;
    offset = index << pool->itemShift;
    prevOffset = cur->offset;
    if ((((offset ^ prevOffset) >> 12) & 0xfffff) == 0) {
        cur->ptr += offset - prevOffset;
    } else {
        handleUnlock(cur->handle);
        cur->ptr = poolLock(pool, offset, &cur->handle);
    }
    cur->index = index;
    cur->offset = offset;
    return cur->ptr;
}

int HashTable_init(struct HashTable *tbl, int count, void *keySize, void *a3, void *a4, void *a5, void *a6, void *a7, void *a8, void *a9, void *a10, char *buckets) __asm__("FUN_08a6b8b4");
int HashTable_init(struct HashTable *tbl, int count, void *keySize, void *a3, void *a4, void *a5, void *a6, void *a7, void *a8, void *a9, void *a10, char *buckets)
{
    tbl->bucketsOffset = (short)(buckets - (char *)tbl);
    tbl->bucketCount = (short)count;
    tbl->bucketMask = 0;
    if ((count & (count - 1)) == 0)
        tbl->bucketMask = (short)(count - 1);
    tbl->keySize = (short)(int)keySize;
    tbl->fnA = a3;
    tbl->fnB = a4;
    tbl->fnC = a5;
    tbl->fnD = a6;
    tbl->fnE = a7;
    tbl->fnF = a8;
    tbl->fnG = a9;
    tbl->fnH = a10;
    return slimMemset(buckets, 0, count << 2);
}

int Store_hasNode(struct StorePool *pool, int offset) __asm__("FUN_08a6bdc8");
int Store_hasNode(struct StorePool *pool, int offset)
{
    int *entry = (int *)poolPeek(pool, offset);

    return *entry != 0;
}

int StreamOwner_setFilter(struct StreamOwner *owner, void *arg) __asm__("FUN_08a6d9b0");
int StreamOwner_setFilter(struct StreamOwner *owner, void *arg)
{
    int filter;

    if (!arg)
        return 0;
    filter = filterAttach(arg);
    owner->filter = filter;
    return filter != 0;
}

int Stream_isReady(void *stream) __asm__("FUN_08a71f7c");
int Stream_isReady(void *stream)
{
    return streamProbe(stream) != 0;
}

void StyleNode_destroyIfCustom(struct StyleNode *node) __asm__("FUN_08a74678");
void StyleNode_destroyIfCustom(struct StyleNode *node)
{
    int kind = node->kind;

    if (kind >= 0) {
        if (kind > 1) {
            if (kind == 2 && node->destroy)
                node->destroy(node);
        }
    }
}
