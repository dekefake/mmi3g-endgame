/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Pool;
struct SnifferOps;
struct Resource;
struct FileCache;

struct Pool {
    char m_pad0[16];
    short m_entryOffset;
    char m_pad12[78];
};

struct SnifferOps {
    char m_pad0[48];
    int (*m_detect)();
};

struct Sniffer {
    struct SnifferOps *m_ops;
    char m_pad4[8];
    struct Resource *m_resource;
    int m_state;
    int m_flags;
    char m_pad18[20];
    int m_encoding;
    char m_pad30[40];
    char m_languages[1];
};

struct EntryList {
    void *m_types;
    struct Pool *m_pool;
    void *m_owner;
    int m_known;
    int m_unknown;
    int m_removed;
    int m_defaultEntry;
};

struct Entry {
    int m_type;
    int m_value;
    int m_first;
    int m_second;
    int m_third;
};

struct FileCache {
    char m_pad0[88];
    char m_resources[1];
};

struct CacheUser {
    char m_pad0[8];
    struct FileCache *m_cache;
};

struct HashState {
    char m_pad0[4];
    int m_digest;
    char m_pad8[104];
};

struct MemorySource {
    int m_flags;
    void *m_buffer;
    int m_f8;
    int m_offset;
    char *m_data;
    int m_size;
    char *m_position;
};

struct NamePair {
    void *m_name;
    void *m_value;
};

int *languageSlot(void *languages, int state) __asm__("FUN_08a72978");
int snifferDetect(struct Sniffer *sniffer, int isFirst, int isLast) __asm__("FUN_08a72dbc");
void resourceSetEncoding(struct Resource *resource, int encoding, int isOwn) __asm__("FUN_08a719d4");
void snifferInit(struct Sniffer *sniffer) __asm__("FUN_08a72a04");
int nodeNew(struct Pool *pool, int size) __asm__("FUN_08a6c3e4");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
int typeTableFind(void *types, int type, int mode) __asm__("FUN_08b058c4");
void nodeAppend(struct Pool *pool, int parent, int before, int node) __asm__("FUN_08a6c5a8");
int entryListAppend(struct EntryList *list, int kind) __asm__("FUN_08a741f8");
int entryListFind(struct EntryList *list, int type) __asm__("FUN_08a7441c");
int entryListDefault(struct EntryList *list) __asm__("FUN_08a7428c");
int cacheFind(void *resources, void *url, struct Resource **resource) __asm__("FUN_08a7132c");
int cacheAttach(struct CacheUser *user, int encoding, struct Resource *resource, int mode) __asm__("FUN_08a749dc");
int hashInit(struct HashState *state, int kind) __asm__("FUN_08c00f64");
void hashUpdate(struct HashState *state, const void *data, int size, void *digest) __asm__("FUN_08c0104c");
void hashFinish(struct HashState *state) __asm__("FUN_08c01098");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
char *memorySourceReserve(struct MemorySource *source, int size) __asm__("FUN_08a75858");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");

int snifferFinish(struct Sniffer *sniffer) __asm__("FUN_08a729d8");
int snifferLanguage(struct Sniffer *sniffer) __asm__("FUN_08a72ab0");
int snifferStep(struct Sniffer *sniffer) __asm__("FUN_08a72f78");
int snifferSetLanguage(struct Sniffer *sniffer, int state, int language) __asm__("FUN_08a73874");
int entryListAdd(struct EntryList *list, int type, int value) __asm__("FUN_08a7416c");
int entryListAddPair(struct EntryList *list, int first, int second) __asm__("FUN_08a742a4");
int entryListAddTriple(struct EntryList *list, int first, int second, int third) __asm__("FUN_08a742fc");
int entryListReplace(struct EntryList *list, int type, int value, int *previous) __asm__("FUN_08a74620");
int entryListInit(struct EntryList *list, struct Pool *pool, void *types, void *owner) __asm__("FUN_08a746a4");
int cacheLoad(struct CacheUser *user, void *url, int encoding) __asm__("FUN_08a74acc");
int hashData(int kind, const void *data, int size, void *digest) __asm__("FUN_08a757e0");
void memorySourceFree(struct MemorySource *source) __asm__("FUN_08a758a0");
int memorySourceSet(struct MemorySource *source, int offset, int size) __asm__("FUN_08a75a8c");
void namePairFree(struct NamePair *pair) __asm__("FUN_08a78730");

int snifferFinish(struct Sniffer *sniffer)
{
    int flags = sniffer->m_flags;

    sniffer->m_flags |= 4;
    if (sniffer->m_state <= 6)
        return sniffer->m_flags | 4;
    sniffer->m_flags = flags | 5;
    sniffer->m_state = 17;
    return flags | 5;
}

int snifferLanguage(struct Sniffer *sniffer)
{
    int *slot = languageSlot(sniffer->m_languages, sniffer->m_state);

    if (!slot)
        return 4096;
    return *slot;
}

int snifferStep(struct Sniffer *sniffer)
{
    int encoding;
    int detected;
    int state;
    int isFirst = sniffer->m_state == 0;
    int isLast = sniffer->m_state == 6;

    if (sniffer->m_ops->m_detect)
        encoding = sniffer->m_ops->m_detect(sniffer, isFirst, isLast);
    else
        encoding = snifferDetect(sniffer, isFirst, isLast);
    if (encoding != -2) {
        detected = encoding;
    } else if (isLast) {
        detected = -1;
    } else {
        if (!sniffer->m_state) {
            state = 1;
        } else {
            if (sniffer->m_state != 4)
                return 0;
            state = 5;
        }
        sniffer->m_state = state;
        return 0;
    }
    sniffer->m_encoding = detected;
    resourceSetEncoding(sniffer->m_resource, detected, 0);
    snifferInit(sniffer);
    return 0;
}

int snifferSetLanguage(struct Sniffer *sniffer, int state, int language)
{
    int *slot = languageSlot(sniffer->m_languages, state);

    if (!slot)
        return 0;
    *slot = language;
    return 1;
}

int entryListAdd(struct EntryList *list, int type, int value)
{
    struct Entry *entry;
    int known;
    int node = nodeNew(list->m_pool, 8);

    if (!node)
        return 0;
    entry = (struct Entry *)&poolAt(list->m_pool, node)[list->m_pool->m_entryOffset];
    entry->m_type = type;
    entry->m_value = value;
    if (type == -1)
        return node;
    if (typeTableFind(list->m_types, type, 1))
        known = list->m_known;
    else
        known = list->m_unknown;
    nodeAppend(list->m_pool, known, 0, node);
    return node;
}

int entryListAddPair(struct EntryList *list, int first, int second)
{
    struct Entry *entry;
    int node = entryListAppend(list, 0);

    if (!node)
        return 0;
    entry = (struct Entry *)&poolAt(list->m_pool, node)[list->m_pool->m_entryOffset];
    entry->m_first = first;
    entry->m_second = second;
    return node;
}

int entryListAddTriple(struct EntryList *list, int first, int second, int third)
{
    struct Entry *entry;
    int node = entryListAppend(list, 2);

    if (!node)
        return 0;
    entry = (struct Entry *)&poolAt(list->m_pool, node)[list->m_pool->m_entryOffset];
    entry->m_first = first;
    entry->m_second = second;
    entry->m_third = third;
    return node;
}

int entryListReplace(struct EntryList *list, int type, int value, int *previous)
{
    struct Entry *entry;
    int node = entryListFind(list, type);

    if (!node)
        return 0;
    entry = (struct Entry *)&poolAt(list->m_pool, node)[list->m_pool->m_entryOffset];
    if (previous)
        *previous = entry->m_value;
    entry->m_value = value;
    return 1;
}

int entryListInit(struct EntryList *list, struct Pool *pool, void *types, void *owner)
{
    int result;
    int result2;
    int result3;
    int result4;
    int result5;

    list->m_pool = pool;
    list->m_types = types;
    result = nodeNew(pool, 1);
    list->m_known = result;
    if (!result)
        return 0;
    result2 = nodeNew(list->m_pool, 1);
    list->m_unknown = result2;
    if (!result2)
        return 0;
    result3 = nodeNew(list->m_pool, 1);
    list->m_removed = result3;
    if (!result3)
        return 0;
    result4 = entryListAdd(list, -1, 0);
    list->m_defaultEntry = result4;
    if (!result4)
        return 0;
    result5 = entryListDefault(list);
    if (!result5)
        return 0;
    entryListReplace(list, -1, result5, 0);
    list->m_owner = owner;
    return 1;
}

int cacheLoad(struct CacheUser *user, void *url, int encoding)
{
    struct Resource *resource;
    int result = cacheFind(user->m_cache->m_resources, url, &resource);

    if (result)
        return result;
    resourceSetEncoding(resource, encoding, 0);
    return cacheAttach(user, encoding, resource, 0);
}

int hashData(int kind, const void *data, int size, void *digest)
{
    struct HashState state;
    int result;

    if (!hashInit(&state, kind))
        return -1;
    hashUpdate(&state, data, size, digest);
    result = state.m_digest;
    hashFinish(&state);
    return result;
}

void memorySourceFree(struct MemorySource *source)
{
    destroyHandle(source->m_buffer);
    source->m_flags &= ~4;
    source->m_buffer = 0;
    source->m_f8 = 0;
}

int memorySourceSet(struct MemorySource *source, int offset, int size)
{
    char *data;

    if (source->m_flags & 4)
        memorySourceFree(source);
    data = memorySourceReserve(source, offset + size);
    if (!data)
        return 0;
    source->m_data = data;
    source->m_position = &data[offset];
    source->m_offset = offset;
    source->m_size = size;
    source->m_flags |= 4;
    return 1;
}

void namePairFree(struct NamePair *pair)
{
    if (pair->m_name)
        freeMemory(pair->m_name);
    if (pair->m_value)
        freeMemory(pair->m_value);
}
