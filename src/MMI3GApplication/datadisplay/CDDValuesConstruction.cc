/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CDDVisibilitiesD1Ev=0x0917115c _ZN13CCombiVersionD1Ev=0x09171050 _ZN9CDDValuesD1Ev=0x09172edc */

class CCombiVersion {
public:
    ~CCombiVersion();

    int m_0;
};

class CDDVisibilities {
public:
    ~CDDVisibilities();

    int m_0;
};

class CDDValues {
public:
    ~CDDValues();

private:
    int m_0;
    CCombiVersion m_4;
    int m_8[8];
    CDDVisibilities m_40;
    int m_44;
    CDDVisibilities m_48;
    int m_52;
    CDDVisibilities m_56;
};

CDDValues::~CDDValues()
{
}
