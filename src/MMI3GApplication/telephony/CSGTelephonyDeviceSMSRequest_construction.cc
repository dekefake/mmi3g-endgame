/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CStorageListC1Ev=0x084a2b38 _ZN29CSGTelephonyDeviceSMSRequest2C1ER15CHBOutputStream=0x084d31ec */
#include "CHBString.h"

class CHBOutputStream;

class CStorageList {
public:
    CStorageList();

    char m_data0[36];
};

class CSGTelephonyDeviceSMSRequest {
public:
    char m_data0[4];
};

class CSGTelephonyDeviceSMSRequest2 {
public:
    CSGTelephonyDeviceSMSRequest2(CHBOutputStream &stream);

    CSGTelephonyDeviceSMSRequest m_0;
    CStorageList m_4;
    CHBString m_40;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTelephonyDeviceSMSRequest &value) __asm__("FUN_084d3130");

CSGTelephonyDeviceSMSRequest2::CSGTelephonyDeviceSMSRequest2(CHBOutputStream &stream)
{
    stream << m_0;
}
