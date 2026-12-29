/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBMutex {
public:
    void lock() __asm__("FUN_0807c6b4");
    void unlock() __asm__("FUN_0807c6cc");
};

class CHBMutexLock {
public:
    CHBMutexLock(CHBMutex *mutex) : m_mutex(mutex) { m_mutex->lock(); }
    ~CHBMutexLock() { m_mutex->unlock(); }

    CHBMutex *m_mutex;
};

class CUnsignedIntList {
public:
    void append(const unsigned &) __asm__("FUN_0806bec8");
};

extern const char sCHBXimBitmapImplementationCpp[] __asm__("d_099f027c");
extern CUnsignedIntList g_unsignedIntList __asm__("d_09d836c0");
extern CHBMutex g_mutex __asm__("d_09d836e0");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void unlock(unsigned value) __asm__("FUN_092434e4");

void unlock(unsigned value)
{
    if (!value) {
        hbAssertFailed(555, sCHBXimBitmapImplementationCpp);
    } else {
        CHBMutexLock lock(&g_mutex);
        unsigned result = value;
        g_unsignedIntList.append(result);
    }
}
