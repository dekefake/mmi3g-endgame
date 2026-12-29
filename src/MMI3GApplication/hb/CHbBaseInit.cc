/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void initCHbRecord1Field1(int) __asm__("FUN_08073d42");

class CHBInterfaceWatch {
public:
    void initialize(int b, int c) __asm__("FUN_08070028");

private:
    int m_pad0[2];
    int m_8;
};

class CHBProxyIndex {
public:
    void initialize(int b, int c) __asm__("FUN_080710a8");

private:
    int m_pad0[2];
    int m_8;
};

void CHBInterfaceWatch::initialize(int b, int c)
{
    initCHbRecord1Field1((int)this);
    m_8 = c;
}

void CHBProxyIndex::initialize(int b, int c)
{
    initCHbRecord1Field1((int)this);
    m_8 = c;
}
