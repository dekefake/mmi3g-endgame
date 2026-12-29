/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CDisplayItem10DataC1Ev=0x085f01d4 _ZN14SDisplayItem10C1Ev=0x085ee2e4 _ZN27CDisplayableSettingsMapBaseD2Ev=0x085ee378 _ZN23CDisplayableSettingsMapD1Ev=0x085ee390 */

class CDisplayItem10Data {
public:
    CDisplayItem10Data();

    int m_0;
};

class CDisplayableSettingsMapBase {
public:
    ~CDisplayableSettingsMapBase();

    int m_0;
};

class CDisplayableSettingsMap : public CDisplayableSettingsMapBase {
public:
    ~CDisplayableSettingsMap();
};

class SDisplayItem10 {
public:
    SDisplayItem10();

    int m_0;
    CDisplayItem10Data m_4;
};

SDisplayItem10::SDisplayItem10()
    : m_0(0)
{
}

CDisplayableSettingsMap::~CDisplayableSettingsMap()
{
}
