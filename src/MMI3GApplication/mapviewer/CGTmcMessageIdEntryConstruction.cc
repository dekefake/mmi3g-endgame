/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV13CGMapViewCtrl=0x093cb118 _ZN13CGMapViewCtrlD2Ev=0x0804d544 _ZTV13CPSoundDevice=0x093cb0e8 _ZN9CHBStringD1Ev=0x08077774 _ZN13CPSoundDeviceD1Ev=0x0804d6fc _ZTV17CWaveDeviceConfig=0x093cb108 _ZN17CWaveDeviceConfigD1Ev=0x0804d7d4 _ZN19CGTmcMessageIdEntryD1Ev=0x08052edc _ZN20CTmcMessageRulesBaseD2Ev=0x08052f44 _ZN17CGTmcMessageRulesD1Ev=0x08052f5c _ZN10CTmcIdListD1Ev=0x0804d504 _ZN14CComponentDataD1Ev=0x08052ec4 _ZN15CComponentData2D1Ev=0x08052ff4 _ZN12CHBComponentD1Ev=0x0805300c _ZN19CGTmcMessageIdEntryC1ERKjRKi=0x08073f18 _ZN19CGTmcMessageIdEntryC1Ev=0x080742f4 _ZN13CGMapViewCtrlC2Eih=0x0811e550 _ZN17CWaveDeviceConfigC1ERKS_=0x085433cc */
#include "CHBString.h"

#pragma interface

class CComponentData {
public:
    ~CComponentData();

    int m_0;
};

class CComponentData2 {
public:
    ~CComponentData2();

    int m_0;
};

class CGMapViewCtrl {
public:
    CGMapViewCtrl(int value1, unsigned char value2);
    virtual ~CGMapViewCtrl();

    int m_4;
    int m_8;
    unsigned char m_12;
};

class CGTmcMessageIdEntry {
public:
    CGTmcMessageIdEntry();
    CGTmcMessageIdEntry(const unsigned int &value1, const int &value2);
    ~CGTmcMessageIdEntry();

    int m_0;
    int m_4;
};

class CTmcMessageRulesBase {
public:
    ~CTmcMessageRulesBase();

    int m_0;
};

class CGTmcMessageRules : public CTmcMessageRulesBase {
public:
    ~CGTmcMessageRules();
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CHBComponent {
public:
    ~CHBComponent();

    int m_0;
    CComponentData m_4;
    int m_8[6];
    CComponentData m_32;
    int m_36[6];
    CGTmcMessageRules m_60;
    int m_64[6];
    CGTmcMessageRules m_88;
    int m_92[6];
    CComponentData2 m_116;
    int m_120[6];
    CComponentData m_144;
    int m_148[6];
    CTmcIdList m_172;
    int m_176[3];
    CTmcIdList m_188;
};

class CPSoundDevice {
public:
    virtual ~CPSoundDevice();

    CHBString m_4;
    CHBString m_8;
};

class CWaveDeviceConfig {
public:
    CWaveDeviceConfig(const CWaveDeviceConfig &other);
    virtual ~CWaveDeviceConfig();
    CWaveDeviceConfig &operator=(const CWaveDeviceConfig &config) __asm__("FUN_08543344");

    CHBString m_4;
    int m_8;
    CHBString m_12;
};

CGMapViewCtrl::~CGMapViewCtrl()
{
}

CPSoundDevice::~CPSoundDevice()
{
}

CWaveDeviceConfig::~CWaveDeviceConfig()
{
}

CGTmcMessageIdEntry::~CGTmcMessageIdEntry()
{
}

CGTmcMessageRules::~CGTmcMessageRules()
{
}

CHBComponent::~CHBComponent()
{
}

CGTmcMessageIdEntry::CGTmcMessageIdEntry(const unsigned int &value1, const int &value2)
{
    m_0 = value1;
    m_4 = value2;
}

CGTmcMessageIdEntry::CGTmcMessageIdEntry()
{
    m_0 = 0;
    m_4 = 0;
}

CGMapViewCtrl::CGMapViewCtrl(int value1, unsigned char value2)
{
    m_8 = value1;
    m_4 = 0;
    m_12 = value2;
}

CWaveDeviceConfig::CWaveDeviceConfig(const CWaveDeviceConfig &other)
{
    operator=(other);
}
