/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin */
/* asmtree-syms: __fpscr_values=0x09a61230 strlen=0x0804cc08 strncmp=0x0804b0cc __fpscr_values=0x09a61230 */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const char watchdogFile[] __asm__("s_093d7fb8");
extern const char operatingSystemFile[] __asm__("s_093d8008");
extern const char processDirectory[] __asm__("s_093d3fe4");

class CHBThreadAddress {
public:
    int isAfter(const CHBThreadAddress &other) const __asm__("FUN_080700b0");
    int matches(const CHBThreadAddress &other) const __asm__("FUN_080710fc");

private:
    int isThreadAfter(const CHBThreadAddress &other) const __asm__("FUN_08073d74");
    int isSameThread(const CHBThreadAddress &other) const __asm__("FUN_08073cb0");

    int m_0[2];
    int m_instance;
};

class CHBThreadSlot {
public:
    int isEmpty() const __asm__("FUN_080727b8");

private:
    int m_0[3];
    int m_key;
};

struct SHBLoadEntry {
    int m_0[6];
    float m_load;
};

struct SFileStatus {
    int m_0[2];
    int m_size;
    int m_12[15];
};

class CHBWatchdog {
public:
    int check() __asm__("FUN_080964d4");
};

struct SHBTraceScope {
    const char *m_name;
};

struct SHBScopeOrder {
    int operator()(const SHBTraceScope *scope, const char *name) const __asm__("FUN_0809af84");
};

extern "C" unsigned strlen(const char *text);
extern "C" int strncmp(const char *first, const char *second, unsigned size);
void **threadSlot(int key) __asm__("FUN_08080f34");
int getFileStatus(const char *path, SFileStatus *status) __asm__("FUN_0804c55c");
unsigned milliseconds() __asm__("FUN_080807ac");
int compareLoad(const void *first, const void *second) __asm__("FUN_080842b0");
int checkWatchdog(CHBWatchdog *watchdog) __asm__("FUN_08096610");
unsigned elapsedTime(unsigned start) __asm__("FUN_080966b0");
int freeMemory() __asm__("FUN_0806a244");

int freeMemory()
{
    SFileStatus status;
    if (getFileStatus(processDirectory, &status) == -1)
        return -1;
    return status.m_size;
}

int CHBThreadAddress::isAfter(const CHBThreadAddress &other) const
{
    if (isThreadAfter(other))
        return 1;
    return m_instance > other.m_instance;
}

int CHBThreadAddress::matches(const CHBThreadAddress &other) const
{
    return isSameThread(other) && (m_instance < 0 || m_instance == other.m_instance);
}

int CHBThreadSlot::isEmpty() const
{
    void **slot = threadSlot(m_key);
    return !slot || !*slot;
}

int compareLoad(const void *first, const void *second)
{
    float left = ((const SHBLoadEntry *)first)->m_load;
    float right = ((const SHBLoadEntry *)second)->m_load;
    int order = 0;
    if (left > right)
        order = -1;
    else if (left < right)
        order = 1;
    return order;
}

int checkWatchdog(CHBWatchdog *watchdog)
{
    int result = -1;
    if (!watchdog)
        hbAssertFailed(119, watchdogFile);
    else
        result = watchdog->check();
    return result;
}

unsigned elapsedTime(unsigned start)
{
    unsigned now = milliseconds();
    if (start > now) {
        hbAssertFailed(39, operatingSystemFile);
        return 0;
    }
    return now - start;
}

int SHBScopeOrder::operator()(const SHBTraceScope *scope, const char *name) const
{
    int scopeLength = strlen(scope->m_name);
    int length = strlen(name);
    const char *scopeName = scope->m_name;
    int order = strncmp(scopeName, name, length <= scopeLength ? length : scopeLength);
    int isLonger = order == 0 && length > scopeLength;
    if (isLonger)
        order = 1;
    return -order;
}
