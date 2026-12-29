/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct CertOps;
struct Counters;
struct HolderData;
struct CertCache;

struct Zone {
    char m_pad0[64];
    char m_scale[1];
};

struct ScaleData {
    char m_pad0[8];
    int m_value;
};

struct Session {
    char m_pad0[4];
    void *m_stream;
    void *m_text;
    int m_port;
    int m_f10;
    int m_f14;
    int m_f18;
};

struct Resource {
    void *m_stream;
    int m_kind;
    void *m_socket;
};

struct ResourceKey {
    int m_id;
    int m_kind;
    void *m_url;
};

struct Credential {
    char m_pad0[20];
    void *m_user;
    void *m_password;
    char m_pad1c[20];
    int m_index;
};

struct CookiePair {
    int m_f0;
    void *m_name;
    void *m_value;
};

struct Cache {
    char m_pad0[36];
    char m_busy[1];
    char m_pad25[3];
    char m_hash[1];
};

struct CertOps {
    char m_pad0[48];
    int (*m_read)();
};

struct CertReader {
    struct CertOps *m_ops;
};

struct Counters {
    int m_total;
    char m_pad4[4];
    int m_isStopped;
};

struct EntryTable {
    struct Counters *m_counters;
};

struct Holder {
    int m_isHeld;
};

struct HolderOwner {
    struct HolderData *m_data;
};

struct HolderData {
    char m_pad0[144];
    int m_isHeld;
};

struct IndexSet {
    char m_pad0[4];
    char m_index[1];
    char m_pad5[35];
    char m_locks[1];
    char m_pad29[103];
    void *m_buffer;
};

int stringClose(void *string, int mode) __asm__("FUN_08aee820");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
void indexDropReferences(struct IndexSet *set) __asm__("FUN_08a56ae4");
void indexFree(void *index) __asm__("FUN_08a6b640");
void locksFree(void *locks) __asm__("FUN_08a6b930");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
void socketDestroy(void *socket) __asm__("FUN_08afdf54");
int sameUrl(void *a, void *b) __asm__("FUN_08afe064");
void *nfFill(void *target, int value, int size) __asm__("FUN_08a68268");
int cacheBusy(void *busy) __asm__("FUN_08a59e50");
int unlinkHash(void *hash, int id) __asm__("FUN_08a6ba28");
void cacheFreeEntry(struct Cache *cache, int id) __asm__("FUN_08a5be40");
void poolRelease(struct Cache *cache, int id) __asm__("FUN_08a6be5c");
int cachePickVictim(struct Cache *cache) __asm__("FUN_08a5a22c");
void cacheEvictVictim(struct Cache *cache, int victim) __asm__("FUN_08a5a01c");
int certFind(struct CertCache *cache, int kind, void *key, int *state) __asm__("FUN_08a5c3ac");
int certRefresh(struct CertCache *cache, int entry, int mode) __asm__("FUN_08a5cf04");
int certReserve(struct CertCache *cache, void *key, int kind, int count) __asm__("FUN_08a5c4fc");
int certLoad(struct CertCache *cache, void *key, int *entry, int mode, int kind) __asm__("FUN_08a5c694");
void *nfCopy(void *target, const void *source, int size) __asm__("FUN_08a6812a");

void sessionInit(struct Session *session, int isNew) __asm__("FUN_08a563a0");
void indexSetFree(struct IndexSet *set) __asm__("FUN_08a56b34");
int holderAcquire(struct HolderOwner *owner, struct Holder *holder) __asm__("FUN_08a56e30");
void zoneSetScale(struct Zone *zone, int isLarge) __asm__("FUN_08a57138");
void resourceInit(struct Resource *resource, int isNew) __asm__("FUN_08a59bdc");
int resourceKeyEquals(const struct ResourceKey *key, const struct ResourceKey *other) __asm__("FUN_08a59c84");
void credentialInit(struct Credential *credential, int isNew) __asm__("FUN_08a59cd4");
int cacheBusyCount(struct Cache *cache) __asm__("FUN_08a59ff0");
int cacheWaitCount(struct Cache *cache) __asm__("FUN_08a5b678");
void cookiePairInit(struct CookiePair *pair, int isNew) __asm__("FUN_08a5bd70");
void cacheRemove(struct Cache *cache, int id) __asm__("FUN_08a5bf0c");
int cacheEvict(struct Cache *cache) __asm__("FUN_08a5c2f4");
int certObtain(struct CertCache *cache, void *key) __asm__("FUN_08a5dc98");
int certRead(struct CertReader *reader, void *target, void *context, void *key) __asm__("FUN_08a5dd30");

void sessionInit(struct Session *session, int isNew)
{
    if (!isNew) {
        if (session->m_stream)
            stringClose(session->m_stream, -1);
        if (session->m_text)
            freeMemory(session->m_text);
    }
    session->m_stream = 0;
    session->m_text = 0;
    session->m_port = -1;
    session->m_f10 = 0;
    session->m_f14 = 0;
    session->m_f18 = 0;
}

void indexSetFree(struct IndexSet *set)
{
    indexDropReferences(set);
    indexFree(set->m_index);
    locksFree(set->m_locks);
    if (set->m_buffer)
        destroyHandle(set->m_buffer);
}

int holderAcquire(struct HolderOwner *owner, struct Holder *holder)
{
    struct HolderData *data = owner->m_data;

    if (!holder->m_isHeld) {
        if (data->m_isHeld)
            return -1;
        holder->m_isHeld = 1;
        data->m_isHeld = 1;
    }
    return 0;
}

void zoneSetScale(struct Zone *zone, int isLarge)
{
    int value;
    struct ScaleData *scale = (struct ScaleData *)zone->m_scale;

    if (isLarge)
        value = 16;
    else
        value = 1;
    scale->m_value = value;
}

void resourceInit(struct Resource *resource, int isNew)
{
    if (!isNew) {
        if (resource->m_stream)
            stringClose(resource->m_stream, -1);
        if (resource->m_socket)
            socketDestroy(resource->m_socket);
    }
    resource->m_stream = 0;
    resource->m_kind = -1;
    resource->m_socket = 0;
}

int resourceKeyEquals(const struct ResourceKey *key, const struct ResourceKey *other)
{
    int kind;
    int result;
    void *url;
    void *url2;

    if (key->m_id != other->m_id)
        return 0;
    kind = key->m_kind;
    if (kind != other->m_kind)
        return 0;
    if (kind != 3)
        return 1;
    result = 0;
    url = key->m_url;
    if (!url) {
        result = 0;
    } else {
        url2 = other->m_url;
        if (url2 && sameUrl(url, url2))
            result = 1;
    }
    return result;
}

void credentialInit(struct Credential *credential, int isNew)
{
    if (!isNew) {
        if (credential->m_user)
            freeMemory(credential->m_user);
        if (credential->m_password)
            freeMemory(credential->m_password);
    }
    nfFill(credential, 0, 52);
    credential->m_index = -2;
}

int cacheBusyCount(struct Cache *cache)
{
    int result;

    if (!cache)
        return 0;
    result = cacheBusy(cache->m_busy);
    if (!result)
        return 0;
    return result;
}

int cacheWaitCount(struct Cache *cache)
{
    int result = cacheBusy(cache->m_busy);

    if (!result)
        return 0;
    return result;
}

void cookiePairInit(struct CookiePair *pair, int isNew)
{
    if (!isNew) {
        if (pair->m_name)
            stringClose(pair->m_name, -1);
        if (pair->m_value)
            stringClose(pair->m_value, -1);
    }
    pair->m_f0 = 0;
    pair->m_name = 0;
    pair->m_value = 0;
}

void cacheRemove(struct Cache *cache, int id)
{
    unlinkHash(cache->m_hash, id);
    cacheFreeEntry(cache, id);
    poolRelease(cache, id);
}

int cacheEvict(struct Cache *cache)
{
    int victim = cachePickVictim(cache);

    if (!victim)
        return 0;
    cacheEvictVictim(cache, victim);
    return 1;
}

int certObtain(struct CertCache *cache, void *key)
{
    int state;
    int entry;
    int found = certFind(cache, 1, key, &state);

    entry = found;
    if (!found)
        return 0;
    if (state == 65538) {
        certRefresh(cache, found, 1);
    } else {
        if (!certReserve(cache, key, 1, 1))
            return 0;
        if (certLoad(cache, key, &entry, 0, 1))
            return 0;
    }
    return entry;
}

int certRead(struct CertReader *reader, void *target, void *context, void *key)
{
    void *data;
    int size;

    if (!reader->m_ops->m_read)
        return 0;
    if (!reader->m_ops->m_read(context, key, &data, &size))
        return 0;
    if (target)
        nfCopy(target, data, size);
    return size;
}
