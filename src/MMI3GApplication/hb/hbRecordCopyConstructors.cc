/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHbRecord1C1ERKS_=0x08071308 _ZN16CHbRecord1Field1C1ERKS_=0x08073d42 */

struct CHbRecord1Field1 {
    CHbRecord1Field1(const CHbRecord1Field1 &);
    char m_[8];
};
struct CHbRecord1 {
    CHbRecord1(const CHbRecord1 &o);
    int m_0;
    CHbRecord1Field1 m_4;
    int m_12;
    int m_16;
    int m_20;
    short m_24;
    short m_26;
};

CHbRecord1::CHbRecord1(const CHbRecord1 &o) : m_0(o.m_0), m_4(o.m_4), m_12(o.m_12), m_16(o.m_16), m_20(o.m_20), m_24(o.m_24), m_26(o.m_26)
{
}
