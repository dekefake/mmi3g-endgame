/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CBTLinkPolicyC1Ev=0x08fafdc4 _ZN9CHBStringD1Ev=0x08077774 _ZN11CBTStrings3D1Ev=0x08fafebc _ZN9CBTDeviceC1Ev=0x08f6e750 _ZN16CBTPasskeyStatusC1Ev=0x08faff34 _ZN9CBTDeviceD1Ev=0x08f6e730 _ZN16CBTPasskeyStatusD1Ev=0x08faff60 _ZN16CBTPasskeyStatusC1ERKS_=0x08faffcc */
#include "CHBString.h"

class CBTDevice {
public:
    CBTDevice();
    ~CBTDevice();

    int m_0;
};

class CBTLinkPolicy {
public:
    CBTLinkPolicy();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CBTPasskeyStatus {
public:
    CBTPasskeyStatus();
    CBTPasskeyStatus(const CBTPasskeyStatus &other);
    ~CBTPasskeyStatus();
    CBTPasskeyStatus &operator=(const CBTPasskeyStatus &status) __asm__("FUN_08faff8c");

    int m_0;
    CBTDevice m_4;
    int m_8[4];
    CHBString m_24;
};

class CBTStrings3 {
public:
    ~CBTStrings3();

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

CBTLinkPolicy::CBTLinkPolicy()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CBTStrings3::~CBTStrings3()
{
}

CBTPasskeyStatus::CBTPasskeyStatus()
    : m_0(0)
{
}

CBTPasskeyStatus::~CBTPasskeyStatus()
{
}

CBTPasskeyStatus::CBTPasskeyStatus(const CBTPasskeyStatus &other)
{
    operator=(other);
}
