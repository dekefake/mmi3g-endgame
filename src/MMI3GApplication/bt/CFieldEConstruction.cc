/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN14CTelDeviceInfoD1Ev=0x08736718 _ZN7CFieldEC1Ev=0x08736870 _ZN16SNetworkOperatorD1Ev=0x087368e8 _ZN17CTelPhoneIdentityD1Ev=0x08736a18 _ZN7CFieldJC1Ev=0x08736aec _ZN16CSuppServiceInfoD1Ev=0x08736b3c _ZN23STelephonyRegisterStateD1Ev=0x08736bd4 _ZN7SFBListD1Ev=0x08732308 _ZN7SCFListD1Ev=0x08732410 _ZN6S20ObjD2Ev=0x087322e0 _ZN9SDialRespD1Ev=0x08737078 */
#include "CHBString.h"

class CFieldE {
public:
    CFieldE();

    CHBString m_0;
    CHBString m_4;
    int m_8;
};

class CFieldJ {
public:
    CFieldJ();

    int m_0;
    CHBString m_4;
    int m_8;
};

class CSuppServiceInfo {
public:
    ~CSuppServiceInfo();

    int m_0;
    CHBString m_4;
};

class CTelDeviceInfo {
public:
    ~CTelDeviceInfo();

    int m_0[3];
    CHBString m_12;
};

class CTelPhoneIdentity {
public:
    ~CTelPhoneIdentity();

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
};

class S20Obj {
public:
    ~S20Obj();

    int m_0[5];
};

class SCFList {
public:
    ~SCFList();

    int m_0;
};

class SFBList {
public:
    ~SFBList();

    int m_0;
};

class SDialResp : public S20Obj {
public:
    ~SDialResp();

    SCFList m_20;
    int m_24[6];
    SFBList m_48;
    int m_52[8];
    CHBString m_84;
};

class SNetworkOperator {
public:
    ~SNetworkOperator();

    CHBString m_0;
    CHBString m_4;
};

class STelephonyRegisterState {
public:
    ~STelephonyRegisterState();

    int m_0;
    CHBString m_4;
    CHBString m_8;
};

CTelDeviceInfo::~CTelDeviceInfo()
{
}

CFieldE::CFieldE()
{
    m_8 = 0;
}

SNetworkOperator::~SNetworkOperator()
{
}

CTelPhoneIdentity::~CTelPhoneIdentity()
{
}

CFieldJ::CFieldJ()
    : m_0(0), m_8(0)
{
}

CSuppServiceInfo::~CSuppServiceInfo()
{
}

STelephonyRegisterState::~STelephonyRegisterState()
{
}

SDialResp::~SDialResp()
{
}
