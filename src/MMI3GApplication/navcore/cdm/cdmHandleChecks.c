/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

struct Timer {
    char m_pad0[4];
    char m_isRunning;
    char m_isExpired;
};

struct Checksum {
    char m_pad0[8];
    int *m_header;
};

struct Driver {
    char m_pad0[16];
    void (*m_resetRoot)();
};

struct Volume {
    char m_pad0[8];
    char m_name[4];
};

struct Disc {
    void *m_driver;
};

extern char errorLog[] __asm__("d_09a5bc04");
extern char textNotInitialized[] __asm__("s_09877bc0");
extern void*readDriver[] __asm__("d_09a5bbcc");
extern void*updateDriver[] __asm__("d_09a5bbc8");
extern struct Driver *cdmDriver[] __asm__("d_09a5bbd0");
extern char criticalLog[] __asm__("d_09a5bc24");
extern char textDiscInserted[] __asm__("s_09879428");
extern char textNoRootHandle[] __asm__("s_09879454");

void appendToChannel(void *stream, const char *text, unsigned size) __asm__("FUN_08e83c64");
int navSleep(int milliseconds) __asm__("FUN_08e880d8");
void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
void reportState(int state, const char *text) __asm__("FUN_08e9031c");
void closeDatabases(int disc) __asm__("FUN_08e980f0");
void clearDiscCache(void *disc) __asm__("FUN_08e98de8");
int compareNoCase(const char *first, const char *second) __asm__("FUN_0804a764");
int getNavCdFileOffset(void *driver, struct Disc *disc, int *offset) __asm__("FUN_08e986bc");
int readNavCdFile(void *driver, struct Disc *disc, void *target, int size) __asm__("FUN_08e98750");

void writeToChannel(const char *text, unsigned size, void *stream) __asm__("FUN_08e83ce0");
void sleepWithTimer(int milliseconds, struct Timer *timer) __asm__("FUN_08e85a60");
void invalidateHeaderChecksum(struct Checksum *checksum) __asm__("FUN_08e8d6d8");
void startDiscRecognition(void) __asm__("FUN_08e8f950");
int compareVolumes(const struct Volume *first, const struct Volume *second) __asm__("FUN_08e95b94");
int getDiscFileOffset(struct Disc *disc, int *offset) __asm__("FUN_08e9942c");
int readDiscFile(struct Disc *disc, void *target, int size) __asm__("FUN_08e9945c");

void writeToChannel(const char *text, unsigned size, void *stream)
{
    if (size)
        appendToChannel(stream, text, size);
}

void sleepWithTimer(int milliseconds, struct Timer *timer)
{
    if (milliseconds > 0) {
        if (timer) {
            int isExpired = timer->m_isExpired;
            if (!isExpired) {
                timer->m_isRunning = 1;
                navSleep((unsigned short)milliseconds);
                timer->m_isRunning = isExpired;
            }
            timer->m_isExpired = 0;
        } else {
            navSleep((unsigned short)milliseconds);
        }
    }
}

void invalidateHeaderChecksum(struct Checksum *checksum)
{
    if (!checksum->m_header)
        rgTrace(errorLog, textNotInitialized);
    else
        *checksum->m_header = 0;
}

void startDiscRecognition(void)
{
    struct Driver *driver;
    void (*resetRoot)(struct Driver *, int);
    reportState(4, textDiscInserted);
    closeDatabases(0);
    closeDatabases(1);
    clearDiscCache(*readDriver);
    clearDiscCache(*updateDriver);
    driver = *cdmDriver;
    if (!driver->m_resetRoot)
        rgTrace(criticalLog, textNoRootHandle);
    else
        driver->m_resetRoot(driver, 0);
}

int compareVolumes(const struct Volume *first, const struct Volume *second)
{
    if (!first || !second)
        return -1;
    return compareNoCase(first->m_name, second->m_name);
}

int getDiscFileOffset(struct Disc *disc, int *offset)
{
    if (disc && disc->m_driver)
        return getNavCdFileOffset(disc->m_driver, disc, offset);
    return -21;
}

int readDiscFile(struct Disc *disc, void *target, int size)
{
    if (disc && disc->m_driver)
        return readNavCdFile(disc->m_driver, disc, target, size);
    return -21;
}
