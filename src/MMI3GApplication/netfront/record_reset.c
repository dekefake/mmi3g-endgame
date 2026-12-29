/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Pool;
struct TextRef;
struct ExtentSize;
struct CookieData;

struct Pool {
    char m_pad0[8];
    char m_nodes[1];
    char m_pad9[7];
    short m_entryOffset;
    char m_pad12[46];
    void *m_items;
};

struct Rect {
    int m_left;
    int m_top;
    int m_width;
    int m_height;
};

struct TextRef {
    char m_pad0[4];
    int m_size;
    char m_pad8[8];
    char m_text[1];
};

struct TextHandle {
    struct TextRef *m_ref;
};

struct ItemEntry {
    char m_pad0[12];
    int m_item;
};

struct Buffered {
    char m_pad0[8];
    void *m_buffer;
    char m_padc[28];
};

struct Counter {
    int m_flags;
    int m_value;
};

struct HashValue {
    char m_pad0[8];
    int m_kind;
    int m_algorithm;
    char m_digest[1];
};

struct Algorithm {
    int m_size;
};

struct Extent {
    char m_pad0[4];
    int m_origin;
    char m_pad8[72];
    struct ExtentSize *m_size;
};

struct ExtentSize {
    char m_pad0[4];
    int m_start;
    int m_room;
};

struct Style {
    char m_pad0[8];
    int m_flags;
};

struct Scan {
    char m_pad0[12];
    struct Pool *m_pool;
};

struct PoolIndex {
    struct Pool *m_pool;
    int m_f4;
    char *m_nodes;
    int m_root;
};

struct RangeSlot {
    void *m_stream;
    int m_first;
    int m_last;
};

struct Login {
    int m_f0;
    void *m_host;
    void *m_realm;
    void *m_user;
    void *m_password;
    void *m_nonce;
    int m_isNew;
};

struct Named {
    int m_id;
    void *m_name;
};

struct CookieData {
    char m_pad0[8];
    void *m_name;
    void *m_value;
    void *m_domain;
    void *m_path;
};

struct Cookie {
    struct CookieData *m_data;
};

extern struct Algorithm g_algorithms[] __asm__("d_0977aec4");

char *poolAt(struct Pool *pool, int item) __asm__("FUN_08b04d18");
int itemDrop(void *items, int item) __asm__("FUN_08a83a28");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
void *nfFill(void *target, int value, int size) __asm__("FUN_08a68268");
int compareMemory(const void *a, const void *b, int size) __asm__("FUN_08a68090");
int cssFindProperty(void *style, int property, int *unit, int *value, int *kind) __asm__("FUN_08b91f7c");
int cssGetKeyword(void *value, int property) __asm__("FUN_08b93298");
int nfEqualNoCase(const char *text, int size, const char *other, int length) __asm__("FUN_08a68d70");
void *nfAllocHandle(int size) __asm__("FUN_08b04ab8");
int poolInit(struct Pool *pool, int size) __asm__("FUN_08a6c060");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
void nfFreeHandle(void *handle) __asm__("FUN_08b03e3c");
int scanBegin(struct Pool *pool, int first, struct Scan *scan) __asm__("FUN_08a6c1d8");
int nodeNew(char *pool, int size) __asm__("FUN_08a6c3e4");
int stringClose(void *string, int mode) __asm__("FUN_08aee820");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
void *cookieFind(void *cookies, void *domain, void *path, int mode) __asm__("FUN_08af0a3c");
int cookieStore(void *cookies, void *cookie, void *value, int mode) __asm__("FUN_08af0c20");

int entryReset(struct Pool *pool, int id) __asm__("FUN_08ad3950");
void bufferedClear(struct Buffered *buffered) __asm__("FUN_08ad4de0");
void counterReset(struct Counter *counter) __asm__("FUN_08ad4e54");
int hashEquals(void *unused, struct HashValue *value, struct HashValue *other) __asm__("FUN_08ad5ad0");
int styleGetFontSize(void *style) __asm__("FUN_08ad5e10");
int styleReadCaption(void *unused, struct Style *style, void *value) __asm__("FUN_08ad69d0");
void extentMoveTo(void *unused, struct Extent *extent, int position) __asm__("FUN_08ae8a78");
int textEqualsNoCase(struct TextHandle *text, struct TextHandle *other) __asm__("FUN_08aeeaec");
int rectIsEmpty(struct Rect *rect) __asm__("FUN_08aeebc0");
int rectShrink(struct Rect *rect, int x, int y) __asm__("FUN_08aef008");
void *poolNewHandle(void) __asm__("FUN_08aef13c");
int poolScanFirst(void *handle, struct Scan *scan) __asm__("FUN_08aefaa4");
int poolIndexInit(struct PoolIndex *index, struct Pool *pool) __asm__("FUN_08aefb7c");
void rangeSlotInit(struct RangeSlot *slot, int isNew) __asm__("FUN_08af045c");
void loginInit(struct Login *login, int isNew) __asm__("FUN_08af0494");
void namedInit(struct Named *named, int isNew) __asm__("FUN_08af0690");
int cookieSet(void *cookies, void *domain, void *path, void *value) __asm__("FUN_08af156c");
void cookieFree(void *unused, struct Cookie *cookie) __asm__("FUN_08af2264");

int entryReset(struct Pool *pool, int id)
{
    void *items = pool->m_items;
    struct ItemEntry *entry = (struct ItemEntry *)(poolAt(pool, id) + pool->m_entryOffset);
    int item = entry->m_item;

    entry->m_item = 0;
    if (item)
        return itemDrop(items, item);
    return entry;
}

void bufferedClear(struct Buffered *buffered)
{
    void *buffer = buffered->m_buffer;

    if (buffered->m_buffer)
        destroyHandle(buffer);
    nfFill(buffered, 0, 40);
}

void counterReset(struct Counter *counter)
{
    counter->m_value = 0;
    counter->m_flags &= ~6;
}

int hashEquals(void *unused, struct HashValue *value, struct HashValue *other)
{
    int algorithm = value->m_algorithm;

    return value->m_algorithm == other->m_algorithm && value->m_kind == other->m_kind && !compareMemory(value->m_digest, other->m_digest, g_algorithms[algorithm].m_size - 16);
}

int styleGetFontSize(void *style)
{
    int kind;
    int unit;
    int value;

    if (!cssFindProperty(style, 83, &unit, &value, &kind))
        unit = 14;
    if (unit != 207)
        return -1;
    if (kind == 4)
        return -1;
    return value;
}

int styleReadCaption(void *unused, struct Style *style, void *value)
{
    int keyword = cssGetKeyword(value, 34);
    int flags = style->m_flags;
    style->m_flags = keyword == 20 ? flags | 0x2000000 : flags & ~0x2000000;
    return keyword;
}

void extentMoveTo(void *unused, struct Extent *extent, int position)
{
    int start = position - extent->m_origin;

    extent->m_size->m_room -= start - extent->m_size->m_start;
    extent->m_size->m_start = start;
}

int textEqualsNoCase(struct TextHandle *text, struct TextHandle *other)
{
    if (text != other)
        return nfEqualNoCase(text->m_ref->m_text, text->m_ref->m_size, other->m_ref->m_text, other->m_ref->m_size);
    return 1;
}

int rectIsEmpty(struct Rect *rect)
{
    return !rect->m_width || !rect->m_height;
}

int rectShrink(struct Rect *rect, int x, int y)
{
    rect->m_left += x;
    rect->m_top += y;
    rect->m_width -= x + x;
    rect->m_height -= y + y;
    return 1;
}

void *poolNewHandle(void)
{
    void *handle = nfAllocHandle(36);

    if (!handle)
        return 0;
    if (!poolInit(handleLock(handle), 16)) {
        handleUnlock(handle);
        nfFreeHandle(handle);
        return 0;
    }
    handleUnlock(handle);
    return handle;
}

int poolScanFirst(void *handle, struct Scan *scan)
{
    struct Pool *pool = handleLock(handle);

    scan->m_pool = pool;
    if (scanBegin(pool, 0, scan))
        return 1;
    handleUnlock(handle);
    return 0;
}

int poolIndexInit(struct PoolIndex *index, struct Pool *pool)
{
    int root;

    index->m_pool = pool;
    index->m_f4 = 0;
    index->m_nodes = pool->m_nodes;
    index->m_root = 0;
    root = nodeNew(pool->m_nodes, 1);
    if (!root)
        return 0;
    index->m_root = root;
    return 1;
}

void rangeSlotInit(struct RangeSlot *slot, int isNew)
{
    void *stream;

    if (!isNew) {
        stream = slot->m_stream;
        if (slot->m_stream)
            stringClose(stream, -1);
    }
    slot->m_stream = 0;
    slot->m_first = -1;
    slot->m_last = -1;
}

void loginInit(struct Login *login, int isNew)
{
    void *host;
    void *realm;
    void *user;
    void *password;
    void *nonce;

    if (!isNew) {
        host = login->m_host;
        if (login->m_host)
            freeMemory(host);
        realm = login->m_realm;
        if (login->m_realm)
            freeMemory(realm);
        user = login->m_user;
        if (login->m_user)
            freeMemory(user);
        password = login->m_password;
        if (login->m_password)
            freeMemory(password);
        nonce = login->m_nonce;
        if (login->m_nonce)
            freeMemory(nonce);
    }
    login->m_f0 = 0;
    login->m_host = 0;
    login->m_realm = 0;
    login->m_user = 0;
    login->m_password = 0;
    login->m_nonce = 0;
    login->m_isNew = 1;
}

void namedInit(struct Named *named, int isNew)
{
    void *name;

    if (!isNew) {
        name = named->m_name;
        if (named->m_name)
            freeMemory(name);
    }
    named->m_id = -1;
    named->m_name = 0;
}

int cookieSet(void *cookies, void *domain, void *path, void *value)
{
    void *cookie = cookieFind(cookies, domain, path, 0);
    int result = cookie;

    if (cookie)
        result = cookieStore(cookies, cookie, value, 1);
    return result;
}

void cookieFree(void *unused, struct Cookie *cookie)
{
    void *value;
    void *domain;
    void *path;
    void *name = cookie->m_data->m_name;
    struct CookieData *data = cookie->m_data;

    if (cookie->m_data->m_name)
        freeMemory(name);
    value = data->m_value;
    if (data->m_value)
        freeMemory(value);
    domain = data->m_domain;
    if (data->m_domain)
        freeMemory(domain);
    path = data->m_path;
    if (data->m_path)
        freeMemory(path);
    nfFreeHandle(cookie);
}
