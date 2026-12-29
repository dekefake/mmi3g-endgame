/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBLockGuardD1Ev=0x088e74f8 */

class CHBLockGuard {
public:
    ~CHBLockGuard();

private:
    void *m_0;
};

int unlockMutex(void *value) __asm__("FUN_0804bd28");

CHBLockGuard::~CHBLockGuard()
{
    unlockMutex(m_0);
}
