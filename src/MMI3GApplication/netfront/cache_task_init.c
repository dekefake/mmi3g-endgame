/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CacheOwner {
    char pad_0[16120];
    int f_16120;
    int f_16124;
};

struct StoreIter {
    int owner;
    char pad_4[4];
    int f_8;
    void (*f_12)(void);
    void (*refresh)(void);
    void (*next)(void);
    int f_24;
    int f_28;
    int f_32;
};

struct Task {
    char pad_0[4];
    int cancelled;
};

struct CacheIndex {
    char pad_0[64];
    int locks;
    char pad_44[1132];
    int index;
    char pad_4b4[48];
    int buffer;
};

struct TypeRecord {
    char pad_0[36];
    int type;
};

struct Types {
    char pad_0[1192];
    void *types;
};

struct ResourceState {
    struct Types *types;
    char pad_4[84];
    struct TypeRecord **record;
};

struct Resource {
    struct ResourceState ***state;
};

struct CacheRequest {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    int f_20;
    int f_24;
    int f_28;
    int f_32;
};

struct SniffRange {
    char pad_0[24];
    int limit;
};

struct TaskOwner {
    char pad_0[44];
    int f_44;
    int f_48;
};

struct OwnedTask {
    struct TaskOwner *owner;
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    int f_20;
    int f_24;
    int f_28;
    int f_32;
    int f_36;
};

void cacheCall08a6ae04(void) __asm__("FUN_08a6ae04");
void refreshReference(void) __asm__("FUN_08a6ae1a");
void StoreIter_next(void) __asm__("FUN_08a6ae38");
void Handle_free(int handle) __asm__("FUN_08b03e3c");
void indexFree(void *index) __asm__("FUN_08a6b640");
int cache_freeLocks(void *locks) __asm__("FUN_08a6e338");
int typeTableFind(void *types, int type, int mode) __asm__("FUN_08b058c4");
void sniffReset(struct SniffRange *range, int b, int c) __asm__("FUN_08a738a4");

int cacheSet16120(struct CacheOwner *owner, int b, int c) __asm__("FUN_08a672fc");
int cacheSet16120(struct CacheOwner *owner, int b, int c)
{
    owner->f_16120 = b;
    owner->f_16124 = c;
    return 16124;
}

void storeIterInit(int owner, struct StoreIter *iter) __asm__("FUN_08a6ae6c");
void storeIterInit(int owner, struct StoreIter *iter)
{
    iter->f_12 = cacheCall08a6ae04;
    iter->refresh = refreshReference;
    iter->owner = owner;
    iter->f_8 = 0;
    iter->next = StoreIter_next;
    iter->f_24 = 0;
    iter->f_28 = 0;
    iter->f_32 = 0;
}

int cancelRequests(struct Task *task, int which) __asm__("FUN_08a6e3f0");
int cancelRequests(struct Task *task, int which)
{
    return task->cancelled += which;
}

int cacheIndexFree(struct CacheIndex *cache) __asm__("FUN_08a7008c");
int cacheIndexFree(struct CacheIndex *cache)
{
    Handle_free(cache->buffer);
    indexFree(&cache->index);
    return cache_freeLocks(&cache->locks);
}

int resourceHasType(struct Resource *resource) __asm__("FUN_08a71974");
int resourceHasType(struct Resource *resource)
{
    struct ResourceState *state = **resource->state;
    struct TypeRecord *record = *state->record;
    struct Types *types = state->types;
    int type = record->type;

    return typeTableFind(types->types, type, 32);
}

int cacheRequestInit(struct CacheRequest *request, int b, int c, int d, int e, int f, int g, int h) __asm__("FUN_08a722fe");
int cacheRequestInit(struct CacheRequest *request, int b, int c, int d, int e, int f, int g, int h)
{
    request->f_4 = b;
    request->f_20 = e;
    request->f_12 = c;
    request->f_24 = f;
    request->f_16 = d;
    request->f_28 = g;
    request->f_32 = h;
    request->f_0 = 0;
    request->f_8 = 0;
    return 1;
}

int sniffResetAll(struct SniffRange *range, int b, int c) __asm__("FUN_08a738fc");
int sniffResetAll(struct SniffRange *range, int b, int c)
{
    range->limit = 0x7fffffff;
    sniffReset(range, b, c);
    return 1;
}

void ownedTaskInit(struct OwnedTask *task, struct TaskOwner *owner) __asm__("FUN_08a8081c");
void ownedTaskInit(struct OwnedTask *task, struct TaskOwner *owner)
{
    task->owner = owner;
    task->f_4 = 0;
    task->f_8 = 0;
    task->f_12 = 0;
    task->f_16 = 0;
    task->f_20 = 0;
    task->f_24 = 0;
    task->f_28 = owner->f_44;
    task->f_32 = 0;
    task->f_36 = owner->f_48;
}
