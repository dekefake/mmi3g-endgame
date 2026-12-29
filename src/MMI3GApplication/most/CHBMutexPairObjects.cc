/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBMutexPairD1Ev=0x080847ec */

class CHBMutexPair {
public:
    ~CHBMutexPair();
    void release() __asm__("FUN_08095ec8");
};

CHBMutexPair::~CHBMutexPair()
{
    release();
}
