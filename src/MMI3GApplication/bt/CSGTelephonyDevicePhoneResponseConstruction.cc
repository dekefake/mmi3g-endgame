/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN15CTelNameVersionD1Ev=0x08f7c0d0 _ZN9COpListb5D1Ev=0x084aaf74 _ZN9SCallCapsD1Ev=0x08f7c1a4 _ZN8CallInfoD1Ev=0x08f7c3f8 _ZN9COpItemb5D1Ev=0x08f7bfd8 _ZN33CSGTelephonyDevicePhoneAttribute1D1Ev=0x084aae68 _ZN31CSGTelephonyDevicePhoneResponseD1Ev=0x084d9a30 */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class COpItemb5 {
public:
    ~COpItemb5();

    int m_0;
};

class COpListb5 {
public:
    ~COpListb5();

    int m_0;
};

class CSGTelephonyDevicePhoneAttribute1 {
public:
    ~CSGTelephonyDevicePhoneAttribute1();

    int m_0;
};

class CTelNameVersion {
public:
    ~CTelNameVersion();

    int m_0;
};

class SCallCaps {
public:
    ~SCallCaps();

    int m_0;
};

class CallInfo {
public:
    ~CallInfo();

    int m_0;
};

class CSGTelephonyDevicePhoneResponse {
public:
    ~CSGTelephonyDevicePhoneResponse();

private:
    int m_0;
    CSGTelephonyDevicePhoneAttribute1 m_4;
    int m_8[3];
    COpItemb5 m_20;
    int m_24[5];
    CTelNameVersion m_44;
    int m_48[2];
    CallInfo m_56;
    int m_60[40];
    SCallCaps m_220;
    int m_224[19];
    COpListb5 m_300;
    int m_304[9];
    CTelNameVersion m_340;
    int m_344[6];
    CHBSqlStringList m_368;
    int m_372[8];
    CHBString m_404;
    int m_408[2];
    CHBString m_416;
    int m_420[2];
    CHBString m_428;
    int m_432[2];
    CHBString m_440;
    CHBString m_444;
};

CSGTelephonyDevicePhoneResponse::~CSGTelephonyDevicePhoneResponse()
{
}
