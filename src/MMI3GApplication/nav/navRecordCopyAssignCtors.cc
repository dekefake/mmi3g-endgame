/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CNavRecord1C1ERKS_=0x08140af0 _ZN17CNavRecord1Field1C1Ev=0x08106ef0 _ZN11CNavRecord2C1ERKS_=0x082c5038 _ZN17CNavRecord2Field1C1Ev=0x0829635c */

struct SWordPair { int m_a; int m_b; };
struct CNavRecord1Field1 {
    CNavRecord1Field1();
    CNavRecord1Field1 &operator=(const CNavRecord1Field1 &) __asm__("FUN_08101974");
    char m_[80];
};
struct CNavRecord1 {
    CNavRecord1(const CNavRecord1 &o);
    CNavRecord1Field1 m_0;
    int m_80;
    int m_84;
};

CNavRecord1::CNavRecord1(const CNavRecord1 &o)
{
    m_0 = o.m_0;
    m_80 = o.m_80;
    m_84 = o.m_84;
}

struct CNavRecord2Field1 {
    CNavRecord2Field1();
    char m_[256];
};
struct CNavRecord2 {
    CNavRecord2(const CNavRecord2 &o);
    CNavRecord2Field1 m_0;
    SWordPair m_256;
};

CNavRecord2::CNavRecord2(const CNavRecord2 &o)
{
    m_256 = o.m_256;
}
