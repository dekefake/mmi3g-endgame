/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CGMapJVWindowSettings=0x093e0c3c _ZN10CTmcIdListD1Ev=0x0804d504 _ZN21CGMapJVWindowSettingsD0Ev=0x080bbc04 _ZdlPv=0x0807e414 _ZN21CGMapJVWindowSettingsD2Ev=0x080bbc60 */

#pragma interface

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CGMapJVWindowSettings {
public:
    virtual ~CGMapJVWindowSettings();

private:
    int m_4;
    int m_8;
    int m_12[15];
    CTmcIdList m_72;
};

CGMapJVWindowSettings::~CGMapJVWindowSettings()
{
    m_4 = 0;
    m_8 = 0;
}
