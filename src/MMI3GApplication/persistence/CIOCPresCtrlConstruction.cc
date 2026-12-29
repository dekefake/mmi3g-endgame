/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CIOCPresCtrl=0x096b9838 _ZN9CHBObjectC2Ev=0x08075388 _ZN12CIOCPresCtrlC1Ei=0x088fd0d8 */

#pragma interface

class CHBObject {
public:
    CHBObject();
    virtual ~CHBObject();

    int m_4[4];
};

class CIOCPresCtrl : public CHBObject {
public:
    CIOCPresCtrl(int value);
    virtual ~CIOCPresCtrl();

private:
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_64;
    int m_68;
    int m_72;
};

CIOCPresCtrl::CIOCPresCtrl(int value)
{
    m_20 = value;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    m_52 = 0;
    m_56 = 0;
    m_60 = 0;
    m_64 = 0;
    m_68 = 0;
    m_72 = 0;
}
