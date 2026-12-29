/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN12CStorageListD1Ev=0x084a2bac _ZN28CSGTelephonyDeviceSMSRequestD1Ev=0x084d2f88 _ZN12CStorageListC1Ev=0x084a2b38 _ZN28CSGTelephonyDeviceSMSRequestC1Ev=0x084d301c */
#include "CHBString.h"

class CStorageList {
public:
    CStorageList();
    ~CStorageList();

    int m_0;
};

class CSGTelephonyDeviceSMSRequest {
public:
    CSGTelephonyDeviceSMSRequest();
    ~CSGTelephonyDeviceSMSRequest();

private:
    int m_0;
    CStorageList m_4;
    int m_8[8];
    CHBString m_40;
};

CSGTelephonyDeviceSMSRequest::~CSGTelephonyDeviceSMSRequest()
{
}

CSGTelephonyDeviceSMSRequest::CSGTelephonyDeviceSMSRequest()
{
}
