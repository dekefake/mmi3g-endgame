/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGGraphicLockC1Eii=0x09255ec8 _ZN13CGGraphicLockD1Ev=0x09255edc */

class CHBMutex {
public:
    void init(int recursive, int shared) __asm__("FUN_08095e44");
    void destroy() __asm__("FUN_08095ec8");
};

class CGGraphicLock : public CHBMutex {
public:
    CGGraphicLock(int recursive, int shared);
    ~CGGraphicLock();
};

class CGFrameBuffer {
public:
    void end() __asm__("FUN_08d0f6b0");
};

class CGGRGraphicLocker {
public:
    static void lock() __asm__("FUN_08d0f6cc");
    static void unlock() __asm__("FUN_08d0f6e8");
};

int unlockMutex(void *value) __asm__("FUN_0804bd28");
int hbMutexLock(CHBMutex *mutex, int timeout) __asm__("FUN_08095ef8");
extern CHBMutex graphicLock __asm__("d_09d0cb4c");

CGGraphicLock::CGGraphicLock(int recursive, int shared)
{
    CHBMutex::init(recursive, shared);
}

CGGraphicLock::~CGGraphicLock()
{
    CHBMutex::destroy();
}

void CGFrameBuffer::end()
{
    unlockMutex(&graphicLock);
}

void CGGRGraphicLocker::lock()
{
    hbMutexLock(&graphicLock, -1);
}

void CGGRGraphicLocker::unlock()
{
    unlockMutex(&graphicLock);
}
