/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct ProxyClass;

struct Trace {
    int m_module;
};

struct Buffer {
    char m_pad0[4];
    char *m_data;
    char *m_position;
    char m_padc[4];
    int m_length;
    char m_pad14[8];
    int m_isAtStart;
    char m_pad20[4];
    int m_status;
};

struct File {
    char m_pad0[256];
    int m_handle;
};

struct Entry {
    int m_kind;
    int m_value;
    char *m_name;
};

struct ProxyClass {
    char m_pad0[44];
    void (*m_reset)();
};

struct Proxy {
    struct ProxyClass *m_class;
};

struct Record {
    int m_id;
    char m_name[4];
};

extern struct Buffer *currentBuffer[] __asm__("d_09a3950c");
extern void *currentFile[] __asm__("d_09a39508");
extern char traceFile[] __asm__("d_09cf5c14");
extern char textSeekError[] __asm__("s_095d1fa0");
extern char writableRanges[] __asm__("d_09cf5c6c");
extern char readableRanges[] __asm__("d_09cf5c88");
extern char enumLock[] __asm__("d_09cf5e04");

int loadBufferState(void) __asm__("FUN_086e2328");
struct Buffer *createBuffer(void *file, int size) __asm__("FUN_086e2590");
void initBuffer(struct Buffer *buffer, void *file) __asm__("FUN_086e2540");
int findImage(void *source, const char *name) __asm__("FUN_086ec84c");
void removeImage(void *source, const char *name) __asm__("FUN_086eceac");
int closeImage(int image) __asm__("FUN_086e822c");
const char *getName(const void *file) __asm__("FUN_08609c86");
int createFile(void *system, const char *name) __asm__("FUN_086ee618");
void traceEnter(struct Trace *trace, void *module) __asm__("FUN_08079758");
void traceLeave(struct Trace *trace) __asm__("FUN_0807970c");
void traceError(struct Trace *trace, const char *format, ...) __asm__("FUN_08079c54");
int lseek(int file, int offset, int origin) __asm__("FUN_0804a17c");
const char *strerror(int error) __asm__("FUN_080491bc");
int *__get_errno_ptr(void) __asm__("FUN_0804acc0");
void constructRange(int *range, int first, int second, int third, int fourth) __asm__("FUN_086f5f6c");
void addRange(void *ranges, const int *range) __asm__("FUN_086f6f2c");
char *allocateArray(int size) __asm__("FUN_0807e760");
unsigned strlen(const char *text) __asm__("FUN_0804cc08");
char *strcpy(char *target, const char *source) __asm__("FUN_08048cd0");
int lockEntry(void *lock) __asm__("FUN_086fb6d4");
void unlockEntry(void *lock) __asm__("FUN_086fb854");
int copyString(void *target, const void *source) __asm__("FUN_08078b38");

void flushBuffer(struct Buffer *buffer) __asm__("FUN_086e24fc");
int restartScanner(void *file) __asm__("FUN_086e2600");
int deleteImage(void *source, const char *name) __asm__("FUN_086ecf24");
int isFileCreated(void *system, const void *file) __asm__("FUN_086ee78c");
int seekFile(struct File *file, int offset) __asm__("FUN_086f5294");
void addWritableRange(void *unused, int first, int second, int third, int fourth) __asm__("FUN_086f81f0");
void addReadableRange(void *unused, int first, int second, int third, int fourth) __asm__("FUN_086f861c");
void constructEntry(struct Entry *entry, int kind, int value, const char *name) __asm__("FUN_086fbc14");
void onProxyLost(struct Proxy *proxy, void *unused, int isAvailable) __asm__("FUN_086fd020");
int copyRecord(struct Record *target, const struct Record *source) __asm__("FUN_0870a0d4");

void flushBuffer(struct Buffer *buffer)
{
    if (buffer) {
        buffer->m_length = 0;
        buffer->m_data[0] = 0;
        buffer->m_data[1] = 0;
        buffer->m_position = buffer->m_data;
        buffer->m_isAtStart = 1;
        buffer->m_status = 0;
        if (buffer == *currentBuffer)
            loadBufferState();
    }
}

int restartScanner(void *file)
{
    if (!*currentBuffer)
        *currentBuffer = createBuffer(*currentFile, 16384);
    initBuffer(*currentBuffer, file);
    return loadBufferState();
}

int deleteImage(void *source, const char *name)
{
    int image = findImage(source, name);
    if (!image)
        return -1;
    removeImage(source, name);
    return closeImage(image) == 0 ? 1 : -1;
}

int isFileCreated(void *system, const void *file)
{
    return createFile(system, getName(file)) != -1;
}

int seekFile(struct File *file, int offset)
{
    struct Trace trace;
    int isDone = 0;
    traceEnter(&trace, traceFile);
    if (file->m_handle >= 0 && lseek(file->m_handle, offset, 0) != -1)
        isDone = 1;
    else
        traceError(&trace, textSeekError, strerror(*__get_errno_ptr()));
    traceLeave(&trace);
    return isDone;
}

void addWritableRange(void *unused, int first, int second, int third, int fourth)
{
    int range[4];
    constructRange(range, first, second, third, fourth);
    addRange(writableRanges, range);
}

void addReadableRange(void *unused, int first, int second, int third, int fourth)
{
    int range[4];
    constructRange(range, first, second, third, fourth);
    addRange(readableRanges, range);
}

void constructEntry(struct Entry *entry, int kind, int value, const char *name)
{
    entry->m_kind = kind;
    entry->m_value = value;
    entry->m_name = 0;
    if (name) {
        entry->m_name = allocateArray(strlen(name) + 1);
        strcpy(entry->m_name, name);
    }
}

void onProxyLost(struct Proxy *proxy, void *unused, int isAvailable)
{
    if (!isAvailable) {
        proxy->m_class->m_reset(proxy);
        if (lockEntry(enumLock) != -1)
            unlockEntry(enumLock);
    }
}

int copyRecord(struct Record *target, const struct Record *source)
{
    target->m_id = source->m_id;
    return copyString(target->m_name, source->m_name);
}
