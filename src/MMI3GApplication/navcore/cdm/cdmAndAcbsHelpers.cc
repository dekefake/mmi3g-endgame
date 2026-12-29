/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-builtin -fno-optimize-sibling-calls */
/* asmtree-syms: memcpy=0x08049910 close=0x0804d12c stricmp=0x0804a764 _Znwj=0x0807e738 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN13CNCMv2WrapThrC1EPvS0_S0_=0x08e88b70 _ZN13CNCMv2WrapThrD1Ev=0x08e88b24 _ZN10CSemaphoreC1Ei=0x08e8843c _ZN23TCdmDirectoryPositionerC1EPv=0x08e8c4b0 _ZN23TCdmDirectoryPositionerD1Ev=0x08e8c478 */
typedef __SIZE_TYPE__ size_t;
void *operator new(size_t size) throw();

static inline int isNull(const void *p) { return p == 0; }

extern "C" {
void *memcpy(void *dst, const void *src, size_t size);
int close(int fd);
int stricmp(const char *a, const char *b);
}

struct SScoutNode {
    int m_0[17];
    int m_chunks[2];
};

struct SScoutLinks {
    SScoutNode *getNode(int index) __asm__("FUN_0823ce68");
    int readChunk(int index, unsigned mode) __asm__("FUN_0823cebc");
};

int SScoutLinks::readChunk(int index, unsigned mode)
{
    if (mode > 1)
        return 0;
    SScoutNode *node = getNode(index);
    return node ? node->m_chunks[mode] : 0;
}

int isSectionAfter(const char *start, const char *previous) __asm__("FUN_08e82280");

int isSectionAfter(const char *start, const char *previous)
{
    if (!start)
        return 0;
    if (!previous)
        return 1;
    return start > previous;
}

struct CNavCoreWorkerThreadAccess {
    char m_0[16];
    char m_mutex[32];
    int m_active;

    static CNavCoreWorkerThreadAccess *getCurrent() __asm__("FUN_08e884b0");
    void beforeWait() __asm__("FUN_08e88468");
    void afterWait() __asm__("FUN_08e8848c");
    int wait(int timeout) __asm__("FUN_08e88610");
};

int hbMutexLock(void *mutex, int timeout) __asm__("FUN_08095ef8");
int waitThreadEvent(void *event, int timeout) __asm__("FUN_080804bc");

int waitSemaphore(void *semaphore, int milliseconds) __asm__("FUN_08e88538");

int waitSemaphore(void *semaphore, int milliseconds)
{
    CNavCoreWorkerThreadAccess *thread = CNavCoreWorkerThreadAccess::getCurrent();
    if (thread)
        thread->beforeWait();
    int rc = hbMutexLock(semaphore, milliseconds);
    if (thread)
        thread->afterWait();
    return rc;
}

int CNavCoreWorkerThreadAccess::wait(int timeout)
{
    if (!m_active)
        return 0;
    beforeWait();
    waitThreadEvent(m_mutex, timeout);
    afterWait();
    return m_active;
}

extern const char sNavCorePrefix[] __asm__("s_09875fe0");

struct CHBString {
    CHBString(const char *text);
    ~CHBString();
    int append(const char *text) __asm__("FUN_0806a21c");
    const char *cstr() const { return m_data + 17; }

    char *m_data;
};

int createNavThread(void **run, void **task, const char **name, const char *text) __asm__("FUN_08e88754");

int startNavThread(void *run, void *task, const char *name) __asm__("FUN_08e887a4");

int startNavThread(void *run, void *task, const char *name)
{
    void *runSlot = run;
    void *taskSlot = task;
    CHBString fullName(sNavCorePrefix);
    fullName.append(name);
    const char *namePtr = fullName.cstr();
    return createNavThread(&runSlot, &taskSlot, &namePtr, fullName.cstr());
}

struct CNCMv2WrapThr {
    CNCMv2WrapThr(void *a, void *b, void *c);
    ~CNCMv2WrapThr();
    int m_0[16];
};

struct SWrapThrArgs {
    void **m_run;
    void **m_task;
    void **m_name;
};

void runWorkerThread(void *runner, CNCMv2WrapThr *thread) __asm__("FUN_08083618");

void workerThreadCallback(const SWrapThrArgs *args, void *runner) __asm__("FUN_08e88bb8");

void workerThreadCallback(const SWrapThrArgs *args, void *runner)
{
    CNCMv2WrapThr thread(*args->m_run, *args->m_task, *args->m_name);
    runWorkerThread(runner, &thread);
}

struct CSemaphore {
    CSemaphore(int count);
    int m_0[2];
};

struct SBasketLock {
    CSemaphore *m_sem;
    char m_state;
};

int initBasketLock(SBasketLock *lock) __asm__("FUN_08e88df8");

int initBasketLock(SBasketLock *lock)
{
    CSemaphore *sem = new CSemaphore(1);
    lock->m_sem = sem;
    if (!sem)
        return -1;
    lock->m_state = 25;
    return 0;
}

extern int consoleFiles[] __asm__("d_09a5b788");

int getConsoleIndex(int channel) __asm__("FUN_08e89d4c");
int closeConsole(int channel) __asm__("FUN_08e89eb4");

int getConsoleIndex(int channel)
{
    if (static_cast<unsigned short>(channel - 48) > 255)
        channel = 101;
    return channel - 48;
}

int closeConsole(int channel)
{
    int index = getConsoleIndex(channel);
    int fd = consoleFiles[index];
    int rc = index;
    if (fd >= 0)
        rc = close(fd);
    consoleFiles[index] = -1;
    return rc;
}

struct TCdmDirectoryPositioner {
    TCdmDirectoryPositioner(void *iterator);
    ~TCdmDirectoryPositioner();
    void seek(int index) __asm__("FUN_08e8c4d0");
    void store(void *iterator) __asm__("FUN_08e8c490");

    int m_0[14];
};

void rewindCdIterator(void *iterator, int index) __asm__("FUN_08e8c4f0");

void rewindCdIterator(void *iterator, int index)
{
    if (iterator) {
        TCdmDirectoryPositioner pos(iterator);
        pos.seek(index);
        pos.store(iterator);
    }
}

extern char cdmCriticalChannel[] __asm__("d_09a5bc14");
extern const char sNoCdmNobssMemory[] __asm__("s_09877aa8");
extern char cdmDriverDescBuf[] __asm__("d_09d1713c");
extern const char sDescribeDriverFmt[] __asm__("s_09877b28");
extern char cdmDiscDescBuf[] __asm__("d_09d171a0");
extern const char sDescribeDiscFmt[] __asm__("s_09877b98");
extern const char sGetTypeName[] __asm__("s_098789c0");
extern char cdmErrorChannel[] __asm__("d_09a5bc04");
extern const char sDbListFull[] __asm__("s_09879d34");

int getNavSharedMemory(int id, char **base, unsigned *size) __asm__("FUN_08e82a30");
unsigned getRequiredCdmMemory() __asm__("FUN_08e8bb50");
void cdmTraceLog(void *channel, const char *format, ...) __asm__("FUN_08e832b0");
int formatCdmText(char *buf, int size, const char *format, ...) __asm__("FUN_08e85840");
int getNavDbFileText(const void *file, char *name, int size) __asm__("FUN_08e95928");
void beginCdmCall(int disc, const char *name) __asm__("FUN_08e8eaa4");
void endCdmCall(const char *name) __asm__("FUN_08e8eab2");
int addCdmAttach(void *list, int callback, int context) __asm__("FUN_08e9b0c8");
int addCdmDetach(void *list, int callback, int context) __asm__("FUN_08e9b208");
void postCdmSignal(void *signal) __asm__("FUN_08e85ad8");

char *getCdmMemoryStart() __asm__("FUN_08e8d560");

char *getCdmMemoryStart()
{
    char *base;
    unsigned size;
    if (getNavSharedMemory(12, &base, &size) < 0 || size < getRequiredCdmMemory()) {
        cdmTraceLog(cdmCriticalChannel, sNoCdmNobssMemory, -1, 92);
        return 0;
    }
    return base;
}

struct SCdmDriverInfo {
    int m_discs;
    int m_ptr;
    int m_size;
    int m_id;
    int m_crc;
    int m_dbInfo;
    int m_dbInfo2;
    int m_entries;
    int m_32[2];
    int m_navDbIndex;
};

const char *describeDriver(void *self, const SCdmDriverInfo *driver) __asm__("FUN_08e8d5e8");
const char *describeDisc(void *self, const int *count) __asm__("FUN_08e8d63c");

const char *describeDriver(void *self, const SCdmDriverInfo *driver)
{
    formatCdmText(cdmDriverDescBuf, 100, sDescribeDriverFmt, driver->m_discs, driver->m_ptr, driver->m_size,
                  driver->m_dbInfo, driver->m_dbInfo2, driver->m_entries, driver->m_id, driver->m_crc,
                  driver->m_navDbIndex);
    return cdmDriverDescBuf;
}

const char *describeDisc(void *self, const int *count)
{
    formatCdmText(cdmDiscDescBuf, 48, sDescribeDiscFmt, *count);
    return cdmDiscDescBuf;
}

struct SCdmFileQuery {
    int m_0[2];
    const char *m_name;
};

int compareNavDbFile(void *self, const SCdmFileQuery *query, const void *file) __asm__("FUN_08e8e250");

int compareNavDbFile(void *self, const SCdmFileQuery *query, const void *file)
{
    char text[24];
    if (isNull(query) | isNull(file))
        return 1;
    getNavDbFileText(file, text, sizeof(text));
    return stricmp(query->m_name, text);
}

struct SCdmSlotEntry {
    char m_0[44];
};

struct SCdmSlotTable {
    char m_0[60];
    int m_value;
};

struct SCdmSlotHolder {
    int m_0[3];
    char *m_base;

    int setSlotValue(unsigned index, int value) __asm__("FUN_08e8e54e");
};

int SCdmSlotHolder::setSlotValue(unsigned index, int value)
{
    if (index > 63)
        return -22;
    reinterpret_cast<SCdmSlotTable *>(m_base + index * 44)->m_value = value;
    return 0;
}

struct SCdmDriverOps {
    int m_0[5];
    int (*m_getType)(SCdmDriverOps *driver, void *handle);
};

struct TCdmFileHandle {
    int m_0;
    SCdmDriverOps *m_driver;

    int getType() __asm__("FUN_08e8eed0");
};

int TCdmFileHandle::getType()
{
    if (!m_driver)
        return 0;
    beginCdmCall(-1, sGetTypeName);
    int type = m_driver->m_getType(m_driver, &m_driver);
    endCdmCall(sGetTypeName);
    return type;
}

struct SCdmDiscManager {
    char m_0[16];
    char m_signal[8];
    char m_callbacks[8];

    int registerAttach(int callback, int context) __asm__("FUN_08e90de8");
    int registerDetach(int callback, int context) __asm__("FUN_08e90e20");
};

int SCdmDiscManager::registerAttach(int callback, int context)
{
    int rc = addCdmAttach(m_callbacks, callback, context);
    if (rc == 0)
        postCdmSignal(m_signal);
    return rc;
}

int SCdmDiscManager::registerDetach(int callback, int context)
{
    int rc = addCdmDetach(m_callbacks, callback, context);
    if (rc == 0)
        postCdmSignal(m_signal);
    return rc;
}

const void *findNavDbFile(int index, int position) __asm__("FUN_08e9523c");
int copyCdmName(char *name, int size, const char *source, int length) __asm__("FUN_08e9a244");

int getNavDbFileName(int index, int position, char *name, int size) __asm__("FUN_08e95a30");

int getNavDbFileName(int index, int position, char *name, int size)
{
    char text[24];
    const void *file = findNavDbFile(index, position);
    if (!file)
        return -1;
    getNavDbFileText(file, text, sizeof(text));
    return copyCdmName(name, size, text, sizeof(text));
}

struct SNavDbEntry {
    int m_index;
    char m_driver[100];
};

extern SNavDbEntry navDbEntries[64] __asm__("d_09d1dc10");

SNavDbEntry *findUsedNavDbEntry(SNavDbEntry *entry) __asm__("FUN_08e97010");
SNavDbEntry *getNavDbEntry(void *driver) __asm__("FUN_08e96f4c");

void *getFirstNavDbDriver() __asm__("FUN_08e97d1c");
void *getNextNavDbDriver(void *driver) __asm__("FUN_08e97d44");

void *getFirstNavDbDriver()
{
    SNavDbEntry *entry = findUsedNavDbEntry(navDbEntries);
    if (!entry)
        return 0;
    return entry->m_driver;
}

void *getNextNavDbDriver(void *driver)
{
    SNavDbEntry *entry = getNavDbEntry(driver);
    SNavDbEntry *next;
    if (!entry || entry->m_index > 62)
        next = 0;
    else
        next = findUsedNavDbEntry(entry + 1);
    void *result = 0;
    if (next)
        result = next->m_driver;
    return result;
}

extern char externalCdLabelBuf[64] __asm__("d_09d1f6f0");
extern const char emptyCdLabel[] __asm__("d_0987d80c");

int readNavCdLabel(int disc, char *text, int size) __asm__("FUN_08e99de0");

const char *externalCdLabel() __asm__("FUN_08e99e7c");

const char *externalCdLabel()
{
    if (readNavCdLabel(0, externalCdLabelBuf, sizeof(externalCdLabelBuf)) != 0)
        return emptyCdLabel;
    return externalCdLabelBuf;
}

struct SDbmManager {
    int m_0;
    char m_listeners[4];
};

SDbmManager *getDbmManager() __asm__("FUN_08ea9a44");

void *getDatabaseListeners() __asm__("FUN_08ea9a88");

void *getDatabaseListeners()
{
    SDbmManager *manager = getDbmManager();
    if (manager)
        return manager->m_listeners;
    return 0;
}

extern short xacLoadedState __asm__("d_09a5bea4");
extern short multiDiscState __asm__("d_09a5bdec");

int isDiscSet() __asm__("FUN_08eb3b9c");

void restartDbmJobs() __asm__("FUN_08ead970");

void restartDbmJobs()
{
    if (!xacLoadedState) {
        multiDiscState = -1;
    } else if (!isDiscSet()) {
        multiDiscState = 0;
    } else {
        multiDiscState = 1;
    }
}
