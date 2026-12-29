/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CBrowserSessionState=0x094f1364 _ZN20CBrowserSessionStateC1Ei=0x083bd760 _ZTV12CHBEZPlusNet=0x094f3f88 _ZN12CHBEZPlusNetC1Eiiii=0x083c4be0 */
#pragma interface

class CBrowserSessionState {
public:
    CBrowserSessionState(int b);
    virtual void vf0();

protected:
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

class CHBEZPlusNet {
public:
    CHBEZPlusNet(int b, int c, int d, int s0);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

CBrowserSessionState::CBrowserSessionState(int b)
{
    m_36 = 0;
    m_40 = 0;
    m_8 = 1;
    m_12 = 2;
    m_4 = b;
    m_32 = 5;
    m_16 = 3;
    m_20 = 5;
    m_24 = 5;
    m_28 = 5;
}

CHBEZPlusNet::CHBEZPlusNet(int b, int c, int d, int s0)
{
    m_4 = 0;
    m_8 = b;
    m_12 = d;
    m_16 = c;
    m_20 = s0;
    m_24 = 0;
}
