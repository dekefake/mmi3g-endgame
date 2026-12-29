/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBMutexPairD1Ev=0x080847ec _ZN15CGMapStylePagesD1Ev=0x08d1fedc */

class CHBMutexPair {
public:
    ~CHBMutexPair();

    int m_0;
};

class CGMapStylePages {
public:
    ~CGMapStylePages();
    void release() __asm__("FUN_08d1fe58");

private:
    int m_0[2];
    CHBMutexPair m_8;
};

CGMapStylePages::~CGMapStylePages()
{
    release();
}
