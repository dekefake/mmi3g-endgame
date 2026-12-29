/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN31CDisplayableSettingsMapBaseBaseD2Ev=0x085ee320 _ZN27CDisplayableSettingsMapBaseD2Ev=0x085ee378 _ZN23CDisplayableSettingsMapC1Ev=0x085ee3e8 */

class CDisplayableSettingsMap {
public:
    CDisplayableSettingsMap();
    void init(int value7) __asm__("FUN_085ee3b8");
};

class CDisplayableSettingsMapBaseBase {
public:
    ~CDisplayableSettingsMapBaseBase();

    int m_0;
};

class CDisplayableSettingsMapBase : public CDisplayableSettingsMapBaseBase {
public:
    ~CDisplayableSettingsMapBase();
};

CDisplayableSettingsMapBase::~CDisplayableSettingsMapBase()
{
}

CDisplayableSettingsMap::CDisplayableSettingsMap()
{
    init(0);
}
