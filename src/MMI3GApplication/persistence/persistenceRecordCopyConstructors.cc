/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CPersistenceRecord1C1ERKS_=0x08516474 _ZN25CPersistenceRecord1Field1C1ERKS_=0x08078b38 */

struct CPersistenceRecord1Field1 {
    CPersistenceRecord1Field1(const CPersistenceRecord1Field1 &);
    char m_[4];
};
struct CPersistenceRecord1 {
    CPersistenceRecord1(const CPersistenceRecord1 &o);
    int m_0;
    int m_4;
    CPersistenceRecord1Field1 m_8;
    char m_12;
    char m_13;
    char m_14;
    char m_pad15[1];
    int m_16;
};

CPersistenceRecord1::CPersistenceRecord1(const CPersistenceRecord1 &o) : m_0(o.m_0), m_4(o.m_4), m_8(o.m_8), m_12(o.m_12), m_13(o.m_13), m_14(o.m_14), m_16(o.m_16)
{
}
