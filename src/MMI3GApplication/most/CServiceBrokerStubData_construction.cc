/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CMostAddressSetC1Ev=0x080631c8 _ZN19CEventRecord1Field3C1Ev=0x080895ac _ZN9CMostWrapC1Ev=0x0808c59c */

class CMostWrap {
public:
    CMostWrap();
    ~CMostWrap();

    char m_data0[24];
};

class CMostAddressSet {
public:
    CMostAddressSet();
    ~CMostAddressSet();

    char m_data0[32];
};

class CEventRecord1Field3 {
public:
    CEventRecord1Field3();

    int m_0;
    CMostWrap m_4;
    CMostAddressSet m_28;
    CMostAddressSet m_60;
};

CEventRecord1Field3::CEventRecord1Field3()
    : m_0(0)
{
}
