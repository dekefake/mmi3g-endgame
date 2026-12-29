/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CConnectionOptionsC1Ev=0x08f7bb66 _ZN31CSGTelephonyDeviceDialUpRequestC1Ev=0x084cbe54 _ZN18CConnectionOptionsD1Ev=0x08f7bb8a _ZN9CHBStringD1Ev=0x08077774 _ZN31CSGTelephonyDeviceDialUpRequestD1Ev=0x084cbe7c */
#include "CHBString.h"

class CConnectionOptions {
public:
    CConnectionOptions();
    ~CConnectionOptions();

    int m_0;
};

class CSGTelephonyDeviceDialUpRequest {
public:
    CSGTelephonyDeviceDialUpRequest();
    ~CSGTelephonyDeviceDialUpRequest();

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CConnectionOptions m_16;
};

CSGTelephonyDeviceDialUpRequest::CSGTelephonyDeviceDialUpRequest()
{
}

CSGTelephonyDeviceDialUpRequest::~CSGTelephonyDeviceDialUpRequest()
{
}
