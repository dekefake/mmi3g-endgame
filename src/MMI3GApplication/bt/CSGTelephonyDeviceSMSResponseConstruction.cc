/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN31CSGTelephonyDeviceSMSAttribute7D1Ev=0x084a2dd4 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN31CSGTelephonyDeviceSMSAttribute4D1Ev=0x084a2d94 _ZN12CStorageListD1Ev=0x084a2bac _ZN29CSGTelephonyDeviceSMSResponseD1Ev=0x084d24c4 */
#include "CHBString.h"

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CSGTelephonyDeviceSMSAttribute4 {
public:
    ~CSGTelephonyDeviceSMSAttribute4();

    int m_0;
};

class CSGTelephonyDeviceSMSAttribute7 {
public:
    ~CSGTelephonyDeviceSMSAttribute7();

    int m_0;
};

class CStorageList {
public:
    ~CStorageList();

    int m_0;
};

class CSGTelephonyDeviceSMSResponse {
public:
    ~CSGTelephonyDeviceSMSResponse();

private:
    int m_0[6];
    CStorageList m_24;
    int m_28[3];
    CPersistenceIntArray m_40;
    int m_44[3];
    CPersistenceIntArray m_56;
    int m_60[3];
    CSGTelephonyDeviceSMSAttribute4 m_72;
    int m_76[3];
    CPersistenceIntArray m_88;
    int m_92[3];
    CPersistenceIntArray m_104;
    int m_108[3];
    CSGTelephonyDeviceSMSAttribute7 m_120;
    int m_124[11];
    CHBString m_168;
};

CSGTelephonyDeviceSMSResponse::~CSGTelephonyDeviceSMSResponse()
{
}
