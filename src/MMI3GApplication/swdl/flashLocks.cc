/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
class CSwdlMutex;

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *mutex);
    ~CSwdlLock();

private:
    int m_0[2];
};

class CSwdlSharedLock;

extern CSwdlMutex usersMutex __asm__("d_09cf588c");
extern CSwdlSharedLock accessLock __asm__("d_09cf5884");
extern CSwdlSharedLock flashLock __asm__("d_09cf587c");
extern int accessUsers __asm__("d_09a39520");
extern int flashUsers __asm__("d_09a3951c");

int acquire(CSwdlSharedLock *lock, int isWaiting) __asm__("FUN_086e2cc0");

class CSwdlFlashAccess {
public:
    void lockAll() __asm__("FUN_086e2cf0");
    void lockFlash() __asm__("FUN_086e2d50");
    int tryLockFlash() __asm__("FUN_086e2f7c");

private:
    int m_0;
    int m_isAccessLocked;
    int m_isFlashLocked;
};

void CSwdlFlashAccess::lockAll()
{
    CSwdlLock lock(&usersMutex);
    if (!accessUsers)
        acquire(&accessLock, 1);
    m_isAccessLocked = 1;
    accessUsers++;
}

void CSwdlFlashAccess::lockFlash()
{
    CSwdlLock lock(&usersMutex);
    if (!flashUsers)
        acquire(&flashLock, 1);
    m_isFlashLocked = 1;
    flashUsers++;
}

int CSwdlFlashAccess::tryLockFlash()
{
    CSwdlLock lock(&usersMutex);
    if (!flashUsers && !acquire(&flashLock, 0))
        return 0;
    m_isFlashLocked = 1;
    flashUsers++;
    return 1;
}
