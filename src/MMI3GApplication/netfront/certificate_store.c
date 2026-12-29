/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct CertIndex;
struct SlotHandle;

struct CertStore {
    char m_pad0[4];
    struct CertIndex *m_index;
    char m_pad8[92];
    char m_lock[1];
    char m_pad65[59];
    int m_isBusy;
    int m_current;
};

struct CertIndex {
    char m_pad0[4];
    int m_first;
    int m_last;
};

struct SlotHandle {
    char *m_data;
};

struct ChainData {
    char m_pad0[24];
    int m_kind;
    int m_isTrusted;
};

struct ItemHead {
    int m_kind;
    int m_f4;
    struct SlotHandle *m_handle;
    int m_size;
};

void *nfAllocZeroed(int size) __asm__("FUN_08b04ad4");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
void lockInit(void *lock, int mode) __asm__("FUN_08a75840");
void lockDestroy(void *lock) __asm__("FUN_08a758d0");
void *nfAllocHandle(int size) __asm__("FUN_08b04ab8");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
int slotArrayInit(void *array, int size) __asm__("FUN_08a6af2c");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
void nfFreeHandle(void *handle) __asm__("FUN_08b03e3c");
void *nfCopy(void *target, const void *source, int size) __asm__("FUN_08a6812a");
int chainAddItem(void *chain, struct ItemHead *item) __asm__("FUN_08a5ef94");
int chainKind(void *chain) __asm__("FUN_08a5ecf4");
int chainSize(void *chain) __asm__("FUN_08a5f8e4");
int chainWrite(void *chain, char *target) __asm__("FUN_08a5eddc");
int chainRead(void *chain, void *source) __asm__("FUN_08a5f0b8");

struct CertStore *certStoreNew(int hasIndex) __asm__("FUN_08a5e7d8");
void certStoreFree(struct CertStore *store) __asm__("FUN_08a5e854");
void *chainNew(int kind) __asm__("FUN_08a5ec68");
int chainAddBytes(void *chain, const void *data, int size, int flags) __asm__("FUN_08a5f034");
void *chainToHandle(void *chain) __asm__("FUN_08a5f964");
int chainFromHandle(void *chain, void *handle) __asm__("FUN_08a5f9cc");
void *certListNew(void) __asm__("FUN_08a5fb04");

struct CertStore *certStoreNew(int hasIndex)
{
    struct CertIndex *index;
    struct CertStore *store = nfAllocZeroed(476);

    if (!store)
        return 0;
    if (hasIndex) {
        index = nfAllocZeroed(60);
        store->m_index = index;
        if (!index) {
            destroyHandle(store);
            return 0;
        }
        index->m_first = -1;
        store->m_index->m_last = -1;
    }
    store->m_isBusy = 0;
    store->m_current = -1;
    lockInit(store->m_lock, 1);
    return store;
}

void certStoreFree(struct CertStore *store)
{
    lockDestroy(store->m_lock);
    if (store->m_index)
        destroyHandle(store->m_index);
    destroyHandle(store);
}

void *chainNew(int kind)
{
    void *handle;
    struct ChainData *data;

    if ((unsigned)(kind - 1) > (unsigned)2)
        return 0;
    handle = nfAllocHandle(32);
    if (!handle)
        return 0;
    data = handleLock(handle);
    if (!slotArrayInit(data, 16)) {
        handleUnlock(handle);
        nfFreeHandle(handle);
        return 0;
    }
    data->m_kind = kind;
    data->m_isTrusted = 0;
    handleUnlock(handle);
    return handle;
}

int chainAddBytes(void *chain, const void *data, int size, int flags)
{
    struct ItemHead item;
    int result;
    struct SlotHandle *copy = nfAllocHandle(size);

    item.m_handle = copy;
    if (!copy)
        return -1;
    item.m_kind = 256 | flags;
    item.m_f4 = 0;
    nfCopy(copy->m_data, data, size);
    item.m_size = size;
    result = chainAddItem(chain, &item);
    if (result < 0)
        nfFreeHandle(item.m_handle);
    return result;
}

void *chainToHandle(void *chain)
{
    int size;
    struct SlotHandle *handle;

    if (!chain || chainKind(chain) == 3)
        return 0;
    size = chainSize(chain);
    if (size <= 0)
        return 0;
    handle = nfAllocHandle(size);
    if (handle)
        chainWrite(chain, handle->m_data);
    return handle;
}

int chainFromHandle(void *chain, void *handle)
{
    int count;

    if (!chain || !handle || chainKind(chain) == 3)
        return 0;
    count = chainRead(chain, handleLock(handle));
    handleUnlock(handle);
    return count > 0;
}

void *certListNew(void)
{
    int isReady;
    void *list = nfAllocHandle(24);

    if (!list)
        return 0;
    isReady = slotArrayInit(handleLock(list), 8);
    handleUnlock(list);
    if (isReady)
        return list;
    nfFreeHandle(list);
    return 0;
}
