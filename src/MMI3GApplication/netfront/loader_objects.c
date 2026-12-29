/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct RequestOps;
struct ObjectOps;
struct TextData;

struct Loader {
    char m_pad0[20];
    void *m_buffer;
    int m_size;
    char m_pad1c[4];
    void *m_name;
    void *m_value;
    char m_pad28[8];
};

struct Request {
    struct RequestOps *m_ops;
    char m_pad4[48];
    char m_cache[1];
    char m_pad35[15];
    void *m_timer;
    char m_pad48[52];
    char m_certificates[1];
};

struct RequestOps {
    char m_pad0[4];
    void (*m_onFree)();
    char m_pad8[4];
    int (*m_onRead)();
    char m_pad10[4];
    int (*m_onWrite)();
};

struct Object {
    struct ObjectOps *m_ops;
};

struct ObjectOps {
    char m_pad0[12];
    void (*m_onShow)();
    char m_pad10[4];
    void (*m_onHide)();
};

struct Name {
    const char *m_text;
    int m_size;
};

struct TextData {
    char m_pad0[4];
    int m_size;
    char m_pad8[8];
    char m_text[1];
};

struct TextHandle {
    struct TextData *m_data;
};

struct AttrFlags {
    char m_pad0[4];
    int m_flags;
};

struct Record {
    int m_index;
    char m_pad4[40];
};

struct Records {
    char m_pad0[88];
    struct Record m_items[1];
};

struct Named {
    char m_pad0[4];
    void *m_name;
    char m_pad8[16];
};

struct Set {
    void *m_owner;
    char m_pad4[4];
    char m_index[1];
    char m_pad9[35];
};

void *duplicateBytes(const char *text, int size, int mode) __asm__("FUN_08b8f658");
int stackInit(void *stack, int size) __asm__("FUN_08a6b318");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
int stringClose(void *string, int mode) __asm__("FUN_08aee820");
int loadStateClear(void *state) __asm__("FUN_08b80488");
void *nfAlloc(int size) __asm__("FUN_08b04b38");
int timerInit(void *timer, void *owner, int kind, void *callback, void *context) __asm__("FUN_08baa56c");
void destroyHandle(void *handle) __asm__("FUN_08b03e10");
int requestBeginRead(struct Request *request, void *data, int size, int mode, int flags) __asm__("FUN_08baae78");
int requestRead(struct Request *request, void *data, int size, int mode, int flags) __asm__("FUN_08bab00c");
int requestBeginWrite(struct Request *request, void *data, int size, int mode, int flags) __asm__("FUN_08baaf90");
int requestWrite(struct Request *request, void *data, int size, int mode, int flags) __asm__("FUN_08bab0d8");
void timerFree(void *timer) __asm__("FUN_08baa65c");
void certificatesFree(void *certificates) __asm__("FUN_08a5e418");
void requestCacheFree(void *cache) __asm__("FUN_08baa40c");
int requestClose(struct Request *request) __asm__("FUN_08bab37c");
void objectShowDefault(struct Object *object) __asm__("FUN_08bab804");
void objectHideDefault(struct Object *object) __asm__("FUN_08babc4c");
void *handleLock(void *handle) __asm__("FUN_08b03e80");
void *memcpy(void *target, const void *source, unsigned size) __asm__("FUN_08049910");
void *nfFill(void *target, int value, int size) __asm__("FUN_08a68268");
void indexFree(void *index) __asm__("FUN_08a6b640");
void *nfNewHandle(int size) __asm__("FUN_08b04a9c");
int indexInit(void *index, int size) __asm__("FUN_08a6c060");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
void nfFreeHandle(void *handle) __asm__("FUN_08b03e3c");

int loaderInit(struct Loader *loader) __asm__("FUN_08baa014");
int loaderFree(struct Loader *loader) __asm__("FUN_08baa16c");
void *timerNew(void *owner, int kind, void *callback, void *context) __asm__("FUN_08baa5f0");
int requestReadAll(struct Request *request, void *data, int size, int mode) __asm__("FUN_08bab180");
int requestWriteAll(struct Request *request, void *data, int size, int mode) __asm__("FUN_08bab1fc");
int requestFree(struct Request *request) __asm__("FUN_08bab534");
int requestDestroy(struct Request *request) __asm__("FUN_08bab584");
void objectShow(struct Object *object) __asm__("FUN_08bab818");
void objectHide(struct Object *object) __asm__("FUN_08babc60");
int nameValueRead(struct AttrFlags *attribute, struct TextHandle **value, struct Name *name) __asm__("FUN_08bacc20");
void *recordsSet(struct Records *records, struct Record *record) __asm__("FUN_08bacf74");
void namedClear(struct Named *named, int isUsed) __asm__("FUN_08bad0a0");
void setClear(struct Set *set, int isUsed) __asm__("FUN_08bad150");
void *setNew(void *owner) __asm__("FUN_08bad184");

int loaderInit(struct Loader *loader)
{
    void *buffer;

    loader->m_size = 0;
    buffer = duplicateBytes(0, 0, 0);
    loader->m_buffer = buffer;
    if (!buffer)
        return 0;
    if (stackInit(loader, 28))
        return 1;
    freeMemory(loader->m_buffer);
    return 0;
}

int loaderFree(struct Loader *loader)
{
    void *value;
    void *name = loader->m_name;

    if (loader->m_name)
        stringClose(name, -1);
    value = loader->m_value;
    if (loader->m_value)
        stringClose(value, -1);
    return loadStateClear(loader);
}

void *timerNew(void *owner, int kind, void *callback, void *context)
{
    void *timer = nfAlloc(24);

    if (!timer)
        return 0;
    if (timerInit(timer, owner, kind, callback, context))
        return timer;
    destroyHandle(timer);
    return 0;
}

int requestReadAll(struct Request *request, void *data, int size, int mode)
{
    int result;
    int (*onRead)();

    if (!requestBeginRead(request, data, size, mode, 0))
        return 0;
    result = requestRead(request, data, size, mode, 0);
    if (!result)
        return 0;
    onRead = request->m_ops->m_onRead;
    if (!request->m_ops->m_onRead)
        return result;
    return onRead(request, data, size, mode);
}

int requestWriteAll(struct Request *request, void *data, int size, int mode)
{
    int result;
    int (*onWrite)();

    if (!requestBeginWrite(request, data, size, mode, 0))
        return 0;
    result = requestWrite(request, data, size, mode, 0);
    if (!result)
        return 0;
    onWrite = request->m_ops->m_onWrite;
    if (!request->m_ops->m_onWrite)
        return result;
    return onWrite(request, data, size, mode);
}

int requestFree(struct Request *request)
{
    void *timer = request->m_timer;

    if (request->m_timer)
        timerFree(timer);
    certificatesFree(request->m_certificates);
    requestCacheFree(request->m_cache);
    return requestClose(request);
}

int requestDestroy(struct Request *request)
{
    void (*onFree)();

    onFree = request->m_ops->m_onFree;
    if (request->m_ops->m_onFree)
        onFree();
    return requestFree(request);
}

void objectShow(struct Object *object)
{
    if (!object || !object->m_ops->m_onShow)
        objectShowDefault(object);
    else
        object->m_ops->m_onShow(object);
}

void objectHide(struct Object *object)
{
    if (!object || !object->m_ops->m_onHide)
        objectHideDefault(object);
    else
        object->m_ops->m_onHide(object);
}

int nameValueRead(struct AttrFlags *attribute, struct TextHandle **value, struct Name *name)
{
    struct TextHandle *text;
    if (!(attribute->m_flags & 2))
        return 0;
    text = *value;
    if (!text)
        return 0;
    name->m_text = ((struct TextData *)handleLock(text))->m_text;
    name->m_size = (*value)->m_data->m_size;
    return 1;
}

void *recordsSet(struct Records *records, struct Record *record)
{
    return memcpy(&records->m_items[record->m_index], record, 44);
}

void namedClear(struct Named *named, int isUsed)
{
    void *name;

    if (isUsed) {
        name = named->m_name;
        if (named->m_name)
            freeMemory(name);
    }
    nfFill(named, 0, 24);
}

void setClear(struct Set *set, int isUsed)
{
    if (isUsed)
        indexFree(set->m_index);
    nfFill(set, 0, 44);
}

void *setNew(void *owner)
{
    struct Set *set;
    void *handle = nfNewHandle(44);

    if (!handle)
        return 0;
    set = handleLock(handle);
    setClear(set, 0);
    if (indexInit(set->m_index, 24)) {
        set->m_owner = owner;
        handleUnlock(handle);
        return handle;
    }
    handleUnlock(handle);
    nfFreeHandle(handle);
    return 0;
}
