/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN14CtemicscpMutexD1Ev=0x08084844 */

class CHBHeapSemaphore {
public:
    void destroy() __asm__("FUN_08080488");

    int m_0;
};

class CHBMutexPair {
public:
    CHBMutexPair(int value1, int value2);
};

class CtemicscpMutex : public CHBHeapSemaphore {
public:
    ~CtemicscpMutex();
    void release() __asm__("FUN_08084844");
};

void hbMutexInit(CHBMutexPair *mutex, int unlocked, int shared) __asm__("FUN_08095e44");

CHBMutexPair::CHBMutexPair(int value1, int value2)
{
    hbMutexInit(this, value1, value2);
}

void CtemicscpMutex::release()
{
    destroy();
}
