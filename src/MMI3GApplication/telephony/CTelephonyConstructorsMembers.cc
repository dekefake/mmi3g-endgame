/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CDeviceIndexC1Ev=0x084a2d7c _ZN12CStorageListC1Ev=0x084a2b38 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN29CSGTelephonyDeviceSMSResponseC1Ev=0x084d2594 _ZN35CSGTelephonyDeviceSMSResponseMemberC1Ev=0x084a2dbc */
#include "CHBString.h"

class CDeviceIndex;
class CPersistenceIntArray;
class CSGTelephonyDeviceSMSResponse;
class CSGTelephonyDeviceSMSResponseMember;
class CStorageList;

class CStorageList {
public:
    CStorageList();

    int m_0;
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray();

    int m_0;
};

class CDeviceIndex {
public:
    CDeviceIndex();

    int m_0;
};

class CSGTelephonyDeviceSMSResponseMember {
public:
    CSGTelephonyDeviceSMSResponseMember();

    int m_0;
};

class CSGTelephonyDeviceSMSResponse {
public:
    CSGTelephonyDeviceSMSResponse();

    int m_0[6];
    CStorageList m_24;
    int m_28[3];
    CPersistenceIntArray m_40;
    int m_44[3];
    CPersistenceIntArray m_56;
    int m_60[3];
    CDeviceIndex m_72;
    int m_76[3];
    CPersistenceIntArray m_88;
    int m_92[3];
    CPersistenceIntArray m_104;
    int m_108[3];
    CSGTelephonyDeviceSMSResponseMember m_120;
    int m_124[11];
    CHBString m_168;
};

CSGTelephonyDeviceSMSResponse::CSGTelephonyDeviceSMSResponse()
{
}
