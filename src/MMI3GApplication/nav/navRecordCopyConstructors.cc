/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 _ZN11CNavRecord1C1ERKS_=0x08208230 _ZN11CNavRecord2C1ERKS_=0x082c30bc _ZN11CNavRecord3C1ERKS_=0x082e8988 _ZN17CNavRecord3Field1C1ERKS_=0x082e8964 _ZN11CNavRecord4C1ERKS_=0x0833ff3c _ZN17CNavRecord4Field1C1ERKS_=0x0833fea8 */

struct SWordPair { int m_a; int m_b; };
struct SWordTriple { int m_a; int m_b; int m_c; };
struct CNavRecord1 {
    CNavRecord1(const CNavRecord1 &o);
    SWordTriple m_0;
};

CNavRecord1::CNavRecord1(const CNavRecord1 &o) : m_0(o.m_0)
{
}

struct CNavRecord2 {
    CNavRecord2(const CNavRecord2 &o);
    SWordTriple m_0;
};

CNavRecord2::CNavRecord2(const CNavRecord2 &o) : m_0(o.m_0)
{
}

struct CNavRecord3Field1 {
    CNavRecord3Field1(const CNavRecord3Field1 &);
    char m_[136];
};
struct CNavRecord3 {
    CNavRecord3(const CNavRecord3 &o);
    SWordPair m_0;
    CNavRecord3Field1 m_8;
    int m_144;
};

CNavRecord3::CNavRecord3(const CNavRecord3 &o) : m_0(o.m_0), m_8(o.m_8), m_144(o.m_144)
{
}

struct CNavRecord4Field1 {
    CNavRecord4Field1(const CNavRecord4Field1 &);
    char m_[20];
};
struct CNavRecord4 {
    CNavRecord4(const CNavRecord4 &o);
    CNavRecord4Field1 m_0;
    char m_20;
    char m_21;
};

CNavRecord4::CNavRecord4(const CNavRecord4 &o) : m_0(o.m_0), m_20(o.m_20), m_21(o.m_21)
{
}
