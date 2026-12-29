/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-optimize-sibling-calls */

struct LockedPage {
    int handle;
    int pad;
    int owner;
};

struct LockedOwner {
    int pad[27];
    int context;
};

struct PoolMeta {
    char pad[16];
    short headerOffset;
};

struct BucketHolder {
    int pad0;
    struct PoolMeta *pool;
    int pad1;
    int slot0;
    int slot1;
    int slot2;
};

struct EntryOwner {
    int pad0;
    struct PoolMeta *pool;
    int pad1[3];
    int listHead;
};

struct EntryHeader {
    struct EntryOwner *owner;
    int kind;
};

struct LockedPage *handleLock(int id) __asm__("FUN_08b03e80");
void handleUnlock(int id) __asm__("FUN_08b03ea8");
int shellDispatchNav(int ctx, int handle, int cmd) __asm__("FUN_089f99b8");
int targetSetState(int target, int arg, int flags) __asm__("FUN_08a50470");
char *poolLookup(struct PoolMeta *pool, int id) __asm__("FUN_08b04d18");
int poolAllocEntry(struct PoolMeta *pool, int size) __asm__("FUN_08a6c3e4");
void poolInsertEntry(struct PoolMeta *pool, int listHead, int pos, int id) __asm__("FUN_08a6c5a8");

int Page_dispatchAction(int pageId, int mode) __asm__("FUN_08a02010");
int Page_dispatchAction(int pageId, int mode)
{
    int cmd = 2;
    struct LockedPage *page;
    struct LockedOwner *owner;
    int result;

    switch (mode) {
    case 1:
        cmd = 3;
        break;
    case 2:
        cmd = 4;
        break;
    }
    page = handleLock(pageId);
    owner = (struct LockedOwner *)handleLock(page->owner);
    result = shellDispatchNav(owner->context, page->handle, cmd);
    handleUnlock(page->owner);
    handleUnlock(pageId);
    return result;
}

int View_setModeFlags(int unused, int target, int mode) __asm__("FUN_08a43464");
int View_setModeFlags(int unused, int target, int mode)
{
    int flags;

    if (!target)
        return 0;
    switch (mode) {
    case 0:
        flags = 0x900;
        break;
    case 1:
        flags = 0x200;
        break;
    case 2:
        flags = 0x300;
        break;
    default:
        return 0;
    }
    return targetSetState(target, 0, flags) == 0;
}

int *Bucket_addCounter(struct BucketHolder *holder, int delta, int kind) __asm__("FUN_08a48df4");
int *Bucket_addCounter(struct BucketHolder *holder, int delta, int kind)
{
    int id;
    int *counter;

    switch (kind) {
    case 0:
        id = holder->slot0;
        break;
    case 1:
        id = holder->slot1;
        break;
    case 2:
        id = holder->slot2;
        break;
    default:
        id = 0;
        break;
    }
    counter = (int *)(poolLookup(holder->pool, id) + holder->pool->headerOffset);
    *counter += delta;
    return counter;
}

int EntryList_append(struct EntryOwner *owner, int kind) __asm__("FUN_08a741f8");
int EntryList_append(struct EntryOwner *owner, int kind)
{
    int size;
    int id;
    struct EntryHeader *entry;

    switch (kind) {
    case 0:
        size = 16;
        break;
    case 1:
        size = 8;
        break;
    case 2:
        size = 20;
        break;
    default:
        return 0;
    }
    id = poolAllocEntry(owner->pool, size);
    if (!id)
        return 0;
    entry = (struct EntryHeader *)(poolLookup(owner->pool, id) + owner->pool->headerOffset);
    entry->owner = owner;
    entry->kind = kind;
    poolInsertEntry(owner->pool, owner->listHead, 0, id);
    return id;
}
