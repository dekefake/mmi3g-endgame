/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18SGGRLineStyleEntryC1ERKiS1_=0x092f0d6c _ZN18SGGRLineStyleEntryD1Ev=0x092f0d82 */
#include "CHBString.h"

#pragma interface

class SGStandardFile;

class SGGRLineStyleEntry {
public:
    SGGRLineStyleEntry(const int &, const int &);
    ~SGGRLineStyleEntry();

    int m_pad[2];
};

class CGSceneryImageManager {
public:
    int createNextTexture() __asm__("FUN_09369b74");
};

class CHBSemaphore {
public:
    int wait(int) __asm__("FUN_080804bc");
    void post() __asm__("FUN_08080678");
};

class CHBSemaphoreLock {
public:
    CHBSemaphoreLock(CHBSemaphore *semaphore) : m_semaphore(semaphore) { m_semaphore->wait(-1); }
    ~CHBSemaphoreLock() { m_semaphore->post(); }

    CHBSemaphore *m_semaphore;
};

class CCityModelRenderer {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    void end() __asm__("FUN_09362bd8");

    int m_pad[16];
    CGSceneryImageManager m_sceneryImageManager;
    int m_pad2[112];
    CHBSemaphore m_semaphore;
};

class CGGMemTracker {
public:
    void end() __asm__("FUN_08cf67f4");
    void begin(CHBString &) __asm__("FUN_08cf74ac");
};

class CGGRTemporaryLineData {
public:
    int m_value;
    int m_pad[9];
    int m_value2;
};

class CGGRVBOBackend {
public:
    int sizeOf(int value) __asm__("FUN_092eeb64");
};

extern const char sCGGRVBOBackendReserveUNRECOGNIZEDType0x[] __asm__("d_09a0a064");
extern SGStandardFile g_standardFile __asm__("d_09a61720");
extern CGGMemTracker g_ggMemTracker __asm__("d_09d0b444");

class CGGMemTrackerScope {
public:
    CGGMemTrackerScope(CHBString &name) { g_ggMemTracker.begin(name); }
    ~CGGMemTrackerScope() { g_ggMemTracker.end(); }
};

extern CHBString g_string __asm__("d_09d8c34c");

int hbFprintf(SGStandardFile *, const char *, ...) __asm__("FUN_0804a7f0");
int unlockMutex2(void *) __asm__("FUN_0804bd28");
int lockMutex(void *) __asm__("FUN_0804c770");
class CHBLock {
public:
    CHBLock(int *mutex) : m_mutex(mutex) { lockMutex(m_mutex); }
    ~CHBLock() { unlockMutex2(m_mutex); }

    int *m_mutex;
};

void insert(CGGRTemporaryLineData *, int, int, SGGRLineStyleEntry *) __asm__("FUN_092f1814");
void addLineStyle(CGGRTemporaryLineData *grTemporaryLineData, int value) __asm__("FUN_092f197c");

int CGGRVBOBackend::sizeOf(int value)
{
    int result = 0;
    switch (value) {
    case 5122:
        result = 2;
        break;
    case 5126:
        result = 4;
        break;
    default:
        hbFprintf(&g_standardFile, sCGGRVBOBackendReserveUNRECOGNIZEDType0x, value);
        break;
    }
    return result;
}

void addLineStyle(CGGRTemporaryLineData *grTemporaryLineData, int value)
{
    CHBLock lock(&grTemporaryLineData->m_value2);
    int value2 = 0;
    SGGRLineStyleEntry grLineStyleEntry(value, value2);
    insert(grTemporaryLineData, grTemporaryLineData->m_value, 1, &grLineStyleEntry);
}

void CCityModelRenderer::end()
{
    CGGMemTrackerScope scope(g_string);
    CHBSemaphoreLock lock(&m_semaphore);
    v20();
    while (m_sceneryImageManager.createNextTexture())
        ;
}
