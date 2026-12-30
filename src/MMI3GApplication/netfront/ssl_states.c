/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Module;
struct SslHost;
struct Pool;

struct HashKey {
    int m_isSet;
    char m_state[1];
    char m_pad5[19];
    int m_f24;
};

struct Module {
    int m_size;
    char m_pad4[12];
    int (*m_init)();
};

struct Instance {
    struct Module *m_module;
};

struct EntryPool {
    char m_pad0[12];
    short m_entryOffset;
};

struct CacheEntry {
    void *m_name;
    char m_pad4[52];
    void *m_value;
};

struct Allocator {
    void *m_context;
    void *m_first;
    void *m_second;
    void *m_third;
    void *m_fourth;
    void (*m_onChange)();
};

struct Ssl {
    struct SslHost *m_host;
    char m_pad4[16];
    int m_state;
    char m_pad18[28];
    int m_event;
    int m_time;
    char m_pad3c[8];
    int m_isStarted;
    char m_pad48[8];
    int m_f80;
    int m_f84;
    int m_f88;
    int m_recordKind;
    char m_pad60[834];
    char m_secret[1];
};

struct SslHost {
    char m_pad0[44];
    char m_random[1];
};

struct RecordSsl {
    char m_pad0[92];
    int m_recordKind;
    char m_pad60[4];
    char *m_buffer;
    char m_pad68[4];
    int m_offset;
    int m_size;
    char m_pad74[250];
    short m_version;
};

struct Digest {
    char m_pad0[112];
    int m_keySize;
    char m_key[1];
};

int hashSetKey(void *state, void *key, int size, int mode) __asm__("FUN_08b9d574");
int hashUpdateKey(void *state, int value, int size) __asm__("FUN_08b9d544");
void instanceReset(struct Instance *instance, int mode) __asm__("FUN_08b80508");
void *nfAllocZeroed(int size) __asm__("FUN_08b04ad4");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
void nfFreeHandle(void *handle) __asm__("FUN_08b03e3c");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
void listDelete(struct EntryPool *pool, int item) __asm__("FUN_08a6be5c");
void memcpy(void *target, const void *source, unsigned size) __asm__("FUN_08049910");
void *nfFill(void *target, int value, int size) __asm__("FUN_08a68268");
int sslNotify(struct SslHost *host, int event) __asm__("FUN_08b82498");
int nfClock(void) __asm__("FUN_08f8dd54");
int randomFill(void *random, void *target, int size) __asm__("FUN_08c01710");
int sslReceive(struct Ssl *ssl) __asm__("FUN_08b87448");
int sslSend(struct Ssl *ssl) __asm__("FUN_08b8720c");
int sslFlush(struct RecordSsl *ssl) __asm__("FUN_08b87c80");
void *nfCopy(void *target, const void *source, int size) __asm__("FUN_08a6812a");
int hashInit(struct Digest *digest, int kind) __asm__("FUN_08c00f64");
int hashSign(void *digest, void *source, void *target, void *source2) __asm__("FUN_08c03354");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");

void hashKeySet(struct HashKey *hash, void *key, int size, int value) __asm__("FUN_08b803c8");
int instanceInit(struct Instance *instance, struct Module *module) __asm__("FUN_08b80524");
struct Instance *instanceNew(struct Module *module) __asm__("FUN_08b805a4");
void entryDelete(struct EntryPool *pool, int item) __asm__("FUN_08b81c24");
int allocatorSet(struct Allocator *allocator, struct Allocator *next) __asm__("FUN_08b822b0");
int sslSendHello(struct Ssl *ssl) __asm__("FUN_08b83b74");
int sslSendKey(struct Ssl *ssl) __asm__("FUN_08b84314");
int sslSendVerify(struct Ssl *ssl) __asm__("FUN_08b84a78");
int sslSendRequest(struct Ssl *ssl) __asm__("FUN_08b84fa4");
int sslMakeSecret(struct Ssl *ssl) __asm__("FUN_08b85fd0");
int sslStartReceive(struct Ssl *ssl) __asm__("FUN_08b86aa0");
int sslStartSend(struct Ssl *ssl) __asm__("FUN_08b86acc");
int sslStartRecord(struct RecordSsl *ssl) __asm__("FUN_08b86e1c");
int digestInit(struct Digest *digest, int kind, void *key, int size) __asm__("FUN_08b87190");
void digestSign(void *handle, void *source, void *target) __asm__("FUN_08b87974");

void hashKeySet(struct HashKey *hash, void *key, int size, int value)
{
    if (!hash->m_isSet) {
        hashSetKey(hash->m_state, key, size, 0);
        hashUpdateKey(hash->m_state, 0, 2);
        hash->m_f24 = value;
    }
}

int instanceInit(struct Instance *instance, struct Module *module)
{
    int (*init)();

    instance->m_module = module;
    init = module->m_init;
    if (module->m_init) {
        if (!init())
            return 0;
    }
    instanceReset(instance, -1);
    return 1;
}

struct Instance *instanceNew(struct Module *module)
{
    struct Instance *instance = nfAllocZeroed(module->m_size);

    if (!instance)
        return 0;
    if (instanceInit(instance, module))
        return instance;
    destroyHandle(instance);
    return 0;
}

void entryDelete(struct EntryPool *pool, int item)
{
    void *name;
    struct CacheEntry *entry = (struct CacheEntry *)(poolAt((struct Pool *)pool, item) + pool->m_entryOffset);
    void *value = entry->m_value;

    if (entry->m_value)
        nfFreeHandle(value);
    name = entry->m_name;
    if (entry->m_name)
        freeMemory(name);
    listDelete(pool, item);
}

int allocatorSet(struct Allocator *allocator, struct Allocator *next)
{
    struct Allocator old;
    void (*onChange)();

    if (next && (!next->m_first || !next->m_second || !next->m_third || !next->m_fourth))
        return -8;
    memcpy(&old, allocator, 24);
    if (next)
        memcpy(allocator, next, 24);
    else
        nfFill(allocator, 0, 24);
    onChange = old.m_onChange;
    if (old.m_onChange)
        onChange(old.m_context);
    return 0;
}

int sslSendHello(struct Ssl *ssl)
{
    struct SslHost *host;
    int now;
    int result = sslStartSend(ssl);

    if (result)
        return result;
    host = ssl->m_host;
    ssl->m_state = 34;
    if (sslNotify(host, 0) >= 0) {
        now = nfClock();
        ssl->m_event = result;
        ssl->m_time = now;
    }
    return -2;
}

int sslSendKey(struct Ssl *ssl)
{
    int result = sslStartSend(ssl);

    if (result)
        return result;
    if (sslNotify(ssl->m_host, 2) >= 0) {
        ssl->m_time = nfClock();
        ssl->m_event = 2;
    }
    ssl->m_state = 41;
    return -2;
}

int sslSendVerify(struct Ssl *ssl)
{
    int result = sslStartSend(ssl);

    if (result)
        return result;
    if (sslNotify(ssl->m_host, 4) >= 0) {
        ssl->m_time = nfClock();
        ssl->m_event = 4;
    }
    ssl->m_state = 45;
    return -2;
}

int sslSendRequest(struct Ssl *ssl)
{
    struct SslHost *host;
    int now;
    int result = sslStartSend(ssl);

    if (result)
        return result;
    host = ssl->m_host;
    ssl->m_state = 6;
    if (sslNotify(host, 0) >= 0) {
        now = nfClock();
        ssl->m_event = result;
        ssl->m_time = now;
    }
    return -2;
}

int sslMakeSecret(struct Ssl *ssl)
{
    if (!randomFill(ssl->m_host->m_random, ssl->m_secret, 46))
        return -6;
    ssl->m_state = 19;
    return -2;
}

int sslStartReceive(struct Ssl *ssl)
{
    int isStarted = ssl->m_isStarted;

    if (!ssl->m_isStarted) {
        ssl->m_f88 = isStarted;
        ssl->m_f84 = isStarted;
        ssl->m_f80 = isStarted;
        ssl->m_isStarted = 1;
    }
    return sslReceive(ssl);
}

int sslStartSend(struct Ssl *ssl)
{
    if (!ssl->m_recordKind)
        ssl->m_recordKind = 6;
    return sslSend(ssl);
}

int sslStartRecord(struct RecordSsl *ssl)
{
    char *header;

    if (!ssl->m_recordKind) {
        header = &ssl->m_buffer[ssl->m_offset];
        *header = 22;
        header[1] = 3;
        header[2] = ssl->m_version;
        header[3] = (unsigned)ssl->m_size >> 8;
        header[4] = ssl->m_size;
        ssl->m_recordKind = 6;
    }
    return sslFlush(ssl);
}

int digestInit(struct Digest *digest, int kind, void *key, int size)
{
    digest->m_keySize = size;
    nfCopy(digest->m_key, key, size);
    return hashInit(digest, kind);
}

void digestSign(void *handle, void *source, void *target)
{
    hashSign(handleLock(handle), source, target, source);
    handleUnlock(handle);
}
