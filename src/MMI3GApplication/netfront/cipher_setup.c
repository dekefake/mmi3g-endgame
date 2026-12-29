/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Pool;
struct StreamHost;
struct PoolHolder;
struct SourceHead;
struct NodeInfo;
struct NodeNames;

struct Pool {
    char m_pad0[16];
    short m_entryOffset;
};

struct Certificate {
    char m_pad0[8];
    int m_state;
    void *m_name;
    char m_pad10[32];
    char m_names[1];
};

struct Key {
    void *m_data;
    int m_size;
    int m_kind;
    char *m_cipher;
};

struct KeyRef {
    void *m_data;
};

struct Cipher {
    char m_pad0[4];
    int m_isOpen;
    int m_f8;
    int m_f12;
    int m_f16;
    int m_f20;
    int m_f24;
    char *m_name;
    void *m_text;
    char m_blocks[1];
    char m_pad25[23];
    void *m_owner;
    int m_f40;
};

struct NameSource {
    char m_pad0[16];
    const char *m_text;
    int m_size;
};

struct Vector {
    void *m_items;
    int m_capacity;
};

struct Reader {
    char m_pad0[16];
    int (*m_read)();
};

struct Stream {
    struct StreamHost *m_host;
    int m_f4;
};

struct PoolHolder {
    char m_pad0[4];
    struct Pool *m_pool;
};

struct StreamHost {
    struct PoolHolder *m_holder;
};

struct Copies {
    int m_first;
    int m_second;
    int m_third;
};

struct Source {
    struct SourceHead *m_head;
};

struct SourceHead {
    int m_kind;
    void *m_data;
};

struct NodeEntry {
    struct NodeInfo *m_info;
};

struct NodeNames {
    char m_pad0[28];
    void *m_title;
    char m_pad20[12];
    void *m_name;
};

struct NodeInfo {
    struct NodeNames *m_names;
};

extern char g_blockCipher[] __asm__("d_09794f7c");
extern char g_noCipher[] __asm__("d_09794f80");
extern char g_userPrefix[] __asm__("s_0977c6cc");

int stringClose(void *string, int mode) __asm__("FUN_08aee820");
void *stringCopy(void *string) __asm__("FUN_08aeea40");
void *namesGet(void *names, int index) __asm__("FUN_08b94dc0");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
struct KeyRef *nfAllocCleared(int size) __asm__("FUN_08b04a64");
void *nfCopy(void *target, const void *source, int size) __asm__("FUN_08a6812a");
int blocksInit(void *blocks) __asm__("FUN_08b95ba4");
void blocksFree(void *blocks) __asm__("FUN_08b95bc8");
int nfStartsWithNoCase(const char *text, int size) __asm__("FUN_08a68db8");
int cipherReset(struct Cipher *cipher) __asm__("FUN_08b97d4c");
void *nfAlloc(int size) __asm__("FUN_08b04b38");
void *stringFrom(const char *text, int size, int flags) __asm__("FUN_08aee8a0");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
void *nfRealloc(void *memory, int size) __asm__("FUN_08b04c0c");
int streamOpen(struct Stream *stream) __asm__("FUN_08b085d0");
char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
int listFind(struct StreamHost *host, int id) __asm__("FUN_08b061c4");
int listRead(struct StreamHost *host, int item) __asm__("FUN_08b06240");
int streamCount(struct StreamHost *host) __asm__("FUN_08b9daac");
void *nfAllocZeroed(int size) __asm__("FUN_08b04ad4");
int streamInit(void *stream, void *data, struct Source *source) __asm__("FUN_08b9dfd0");

void certificateCheckName(struct Certificate *certificate) __asm__("FUN_08b9509c");
char *cipherName(int kind) __asm__("FUN_08b95a74");
int keySet(struct Key *key, const void *data, int size, int kind) __asm__("FUN_08b95a98");
int cipherInit(struct Cipher *cipher) __asm__("FUN_08b96768");
void cipherFree(struct Cipher *cipher) __asm__("FUN_08b967b0");
int cipherSetOwner(struct Cipher *cipher, struct NameSource *source, void *owner) __asm__("FUN_08b97fa4");
int cipherRestart(struct Cipher *cipher) __asm__("FUN_08b98158");
int blockSizeFirst(int kind, int unused, int size) __asm__("FUN_08b99158");
int blockSizeSecond(int kind, int unused, int size) __asm__("FUN_08b9a724");
void *userNameFrom(const char *text, int size) __asm__("FUN_08b9b4b4");
int bufferGrow(struct Vector *vector, int size) __asm__("FUN_08b9d6ac");
int readerGetSizes(struct Reader *reader, int *first, int *second, int *third) __asm__("FUN_08b9da38");
int streamStart(void *unused, struct Stream *stream) __asm__("FUN_08b9dae4");
void *streamGetName(struct Stream *stream, int id) __asm__("FUN_08b9dc88");
int streamRead(struct Stream *stream, void *target, int size) __asm__("FUN_08b9dcec");
int streamNew(struct Source *source, void **stream) __asm__("FUN_08b9e058");
int vectorReserve(struct Vector *vector, int size) __asm__("FUN_08b9e264");

void certificateCheckName(struct Certificate *certificate)
{
    void *name = namesGet(certificate->m_names, 0);
    if (certificate->m_state == 4113 && !name) {
        certificate->m_state = 18;
    } else if (certificate->m_name != name) {
        certificate->m_state = 260;
        if (certificate->m_name)
            stringClose(certificate->m_name, -1);
        certificate->m_name = stringCopy(name);
    } else {
        certificate->m_state = 290;
    }
}

char *cipherName(int kind)
{
    char *name;

    if ((unsigned)(kind - 33) <= 1)
        name = g_blockCipher;
    else
        name = g_noCipher;
    return name;
}

int keySet(struct Key *key, const void *data, int size, int kind)
{
    struct KeyRef *copy;
    void *old = key->m_data;

    if (key->m_data) {
        freeMemory(old);
        key->m_data = 0;
        key->m_size = 0;
    }
    copy = nfAllocCleared(size);
    key->m_data = copy;
    if (!copy)
        return -6;
    key->m_size = size;
    nfCopy(copy->m_data, data, size);
    key->m_kind = kind;
    key->m_cipher = cipherName(kind);
    return 0;
}

int cipherInit(struct Cipher *cipher)
{
    if (!blocksInit(cipher->m_blocks))
        return 0;
    cipher->m_isOpen = 1;
    cipher->m_f16 = -1;
    cipher->m_f20 = -1;
    cipher->m_f24 = -2;
    cipher->m_text = 0;
    cipher->m_name = g_noCipher;
    cipher->m_f8 = 0;
    cipher->m_f12 = 0;
    return 1;
}

void cipherFree(struct Cipher *cipher)
{
    void *text = cipher->m_text;

    if (cipher->m_text)
        stringClose(text, -1);
    blocksFree(cipher->m_blocks);
}

int cipherSetOwner(struct Cipher *cipher, struct NameSource *source, void *owner)
{
    if (!nfStartsWithNoCase(source->m_text, source->m_size))
        return 0;
    cipher->m_owner = owner;
    return 1;
}

int cipherRestart(struct Cipher *cipher)
{
    int flags;

    cipherReset(cipher);
    flags = cipher->m_isOpen;
    cipher->m_owner = 0;
    cipher->m_isOpen = flags | 1;
    cipher->m_f40 = 0;
    return 1;
}

int blockSizeFirst(int kind, int unused, int size)
{
    if (kind == 2)
        return 28;
    if (kind == 3)
        return 16;
    return size;
}

int blockSizeSecond(int kind, int unused, int size)
{
    if (kind == 2)
        return 28;
    if (kind == 3)
        return 16;
    return size;
}

void *userNameFrom(const char *text, int size)
{
    char *buffer;
    void *name;

    if (size <= 2)
        return 0;
    buffer = nfAlloc(size + 2);
    if (!buffer)
        return 0;
    nfCopy(buffer, g_userPrefix, 4);
    nfCopy(&buffer[4], &text[1], size - 2);
    name = stringFrom(buffer, size + 2, 0);
    destroyHandle(buffer);
    return name;
}

int bufferGrow(struct Vector *vector, int size)
{
    void *items = nfRealloc(vector->m_items, size);

    if (!items)
        return 0;
    vector->m_items = items;
    return 1;
}

int readerGetSizes(struct Reader *reader, int *first, int *second, int *third)
{
    struct Copies copies;
    int result = reader->m_read(reader, 3, &copies);

    *first = copies.m_first;
    *second = copies.m_second;
    *third = copies.m_third;
    return result;
}

int streamStart(void *unused, struct Stream *stream)
{
    if (!streamOpen(unused))
        return 0;
    stream->m_f4 = 0;
    return 1;
}

void *streamGetName(struct Stream *stream, int id)
{
    struct StreamHost *host = stream->m_host;
    int node = listFind(stream->m_host, id);
    struct NodeEntry *entry;
    void *text;
    if (!node)
        return 0;
    entry = (struct NodeEntry *)(host->m_holder->m_pool->m_entryOffset + poolAt(host->m_holder->m_pool, node));
    text = entry->m_info->m_names->m_name;
    if (!text) {
        text = entry->m_info->m_names->m_title;
        if (!text)
            return 0;
    }
    return stringCopy(text);
}

int streamRead(struct Stream *stream, void *target, int size)
{
    struct StreamHost *host;
    if (!target || size <= 0)
        return -1;
    host = stream->m_host;
    return listRead(host, streamCount(host));
}

int streamNew(struct Source *source, void **stream)
{
    int kind;
    void *created;
    int result;

    *stream = 0;
    kind = source->m_head->m_kind;
    if (source->m_head->m_kind) {
        if (kind != 1)
            return -8;
    }
    created = nfAllocZeroed(8);
    if (!created)
        return -6;
    result = streamInit(created, source->m_head->m_data, source);
    if (result) {
        destroyHandle(created);
        return result;
    }
    *stream = created;
    return 0;
}

int vectorReserve(struct Vector *vector, int size)
{
    void *items;

    if (size > vector->m_capacity) {
        items = nfRealloc(vector->m_items, size);
        if (!items)
            return 0;
        vector->m_items = items;
        vector->m_capacity = size;
    }
    return 1;
}
