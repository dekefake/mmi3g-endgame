/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

typedef struct Cache Cache;
typedef struct TileSize TileSize;
typedef struct Cache2 Cache2;
typedef struct CacheObject CacheObject;
typedef struct SlotPool SlotPool;
typedef struct Key Key;
typedef struct Cache3 Cache3;
typedef struct Cache4 Cache4;
typedef struct Cache5 Cache5;

struct Cache {
    int m_pad0[9];
    int m_36;
};

struct TileSize {
    char m_pad0[1137];
    char m_1137;
};

struct Cache2 {
    int m_pad0[2];
    int m_8;
};

struct CacheObject {
    int m_pad0[5];
    int m_20;
    int m_24;
};

struct SlotPool {
    int m_pad0[7];
    int m_28;
};

struct Key {
    int m_pad0[2];
    Cache4 *m_8;
};

struct Cache3 {
    int m_pad0[22];
    Cache5 **m_88;
    int m_pad92;
    int m_96;
};

struct Cache4 {
    int m_pad0;
    int m_4;
};

struct Cache5 {
    int m_pad0[6];
    int m_24;
};

void cache_clearName(CacheObject *) __asm__("FUN_08a59d20");
void cacheCall(Cache *) __asm__("FUN_08a59d40");
void cacheCall2(TileSize *, int, int) __asm__("FUN_08a5b594");
void cacheCall3(int) __asm__("FUN_08a5c448");
int nfCopy(int) __asm__("FUN_08a6812a");
int nf_hash_find(int, int, int) __asm__("FUN_08a6b940");
int slotCursorMove(SlotPool *, int, Key *) __asm__("FUN_08a6c258");
int poolAllocate(int, int, int) __asm__("FUN_08a6d220");
void releaseIdleTask(int) __asm__("FUN_08a6e5b8");

void cacheRelease(Cache *object, int value) __asm__("FUN_08a59fb0");
void dropFile(TileSize *size, int entry) __asm__("FUN_08a5b6a0");
int cacheIs(int value, Cache2 *data, int value2) __asm__("FUN_08a5bdf0");
void cacheRelease2(CacheObject *object, int value) __asm__("FUN_08a5bfe4");
int cacheIs2(int value, int value2) __asm__("FUN_08a66f58");
int formatChar(char *target, int value) __asm__("FUN_08a678b4");
int copyBytes(int target, int source, int size) __asm__("FUN_08a67958");
int scanNext(SlotPool *hash, Key *key) __asm__("FUN_08a6c324");
int storeAllocRecord(int pool, int size) __asm__("FUN_08a6d584");
int cacheCallback7(int value, int value2, int value3, int value4, int value5, int value6, int *data) __asm__("FUN_08a6dd88");
int cacheGet(int value, int value2) __asm__("FUN_08a6e1c8");
int Connection_size(Cache3 ****connection) __asm__("FUN_08a7221c");

void cacheRelease(Cache *object, int value)
{
    int value2;

    cacheCall(object);
    if (!value) {
        value2 = object->m_36;
        if (value2)
            releaseIdleTask(value2);
    }
    object->m_36 = 0;
}

void dropFile(TileSize *size, int entry)
{
    if (size->m_1137)
        cacheCall2(size, entry, 3);
}

int cacheIs(int value, Cache2 *data, int value2)
{
    return data->m_8 == value2;
}

void cacheRelease2(CacheObject *object, int value)
{
    int value2;

    cache_clearName(object);
    if (!value) {
        value2 = object->m_24;
        if (value2)
            releaseIdleTask(value2);
    }
    object->m_20 = 1;
    object->m_24 = 0;
}

int cacheIs2(int value, int value2)
{
    if ((unsigned short)value2 == 2)
        cacheCall3(value + 11580);
    return 1;
}

int formatChar(char *target, int value)
{
    if (target)
        *target = value;
    return 1;
}

int copyBytes(int target, int source, int size)
{
    if (target)
        nfCopy(target);
    return size;
}

int scanNext(SlotPool *hash, Key *key)
{
    int value;

    value = key->m_8->m_4;
    if (value != hash->m_28)
        return slotCursorMove(hash, value, key);
    return 0;
}

int storeAllocRecord(int pool, int size)
{
    int value;

    return poolAllocate(pool, size, &value);
}

int cacheCallback7(int value, int value2, int value3, int value4, int value5, int value6, int *data)
{
    if (data)
        *data = 0;
    return 0;
}

int cacheGet(int value, int value2)
{
    int value3;

    return nf_hash_find(value + 40, value2, &value3);
}

int Connection_size(Cache3 ****connection)
{
    Cache3 *item;

    item = ***connection;
    return (*item->m_88)->m_24 - item->m_96;
}
