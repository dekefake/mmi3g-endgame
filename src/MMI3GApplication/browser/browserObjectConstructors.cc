/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CHBEZPlusNetC1Eiiii=0x083c4be0 _ZN15CBrowserObject2C1Ei=0x083bd760 _ZTV12CHBEZPlusNet=0x094f3f88 _ZTV15CBrowserObject2=0x094f1364 */
#pragma interface

class CBrowserObject2 {
public:
    virtual void vf00();
    CBrowserObject2(int value);

private:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
};

CBrowserObject2::CBrowserObject2(int value) : m_36(0), m_40(0)
{
    m_8 = 1;
    m_12 = 2;
    m_4 = value;
    m_32 = 5;
    m_16 = 3;
    m_20 = 5;
    m_24 = 5;
    m_28 = 5;
}

class CHBEZPlusNet {
public:
    virtual void vf00();
    CHBEZPlusNet(int a, int b, int c, int d);

private:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

CHBEZPlusNet::CHBEZPlusNet(int a, int b, int c, int d) : m_4(0), m_8(a), m_12(c), m_16(b), m_20(d), m_24(0)
{
}
