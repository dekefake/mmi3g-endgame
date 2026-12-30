/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CDeviceIndexC1Ev=0x084a2d7c _ZN12CStorageListC1Ev=0x084a2b38 _ZN19CNameResolveRequestC1Ev=0x08f7e2e8 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN28CSGNameResolveClientResponseC1ERKS_=0x08473190 _ZN29CSGTelephonyDeviceSMSResponseC1ER14CHBInputStream=0x084d2d58 _ZN35CSGTelephonyDeviceSMSResponseMemberC1Ev=0x084a2dbc */
#include "CHBString.h"

class CDeviceIndex;
class CHBInputStream;
class CNameResolveRequest;
class CPersistenceIntArray;
class CSGNameResolveClientResponse;
class CSGTelephonyDeviceSMSResponse;
class CSGTelephonyDeviceSMSResponseMember;
class CStorageList;

class CNameResolveRequest {
public:
    CNameResolveRequest();
    CNameResolveRequest &operator=(const CNameResolveRequest &v) __asm__("FUN_08f7e658");

    int m_0;
};

class CSGNameResolveClientResponse {
public:
    CSGNameResolveClientResponse(const CSGNameResolveClientResponse &other);

    int m_0;
    int m_4;
    CNameResolveRequest m_8;
};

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
    CSGTelephonyDeviceSMSResponse(CHBInputStream &stream);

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

class CHBInputStream {
public:
    int doCSGTelephonyDeviceSMSResponse(CSGTelephonyDeviceSMSResponse *) __asm__("FUN_084d2be0");
};

CSGNameResolveClientResponse::CSGNameResolveClientResponse(const CSGNameResolveClientResponse &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
}

CSGTelephonyDeviceSMSResponse::CSGTelephonyDeviceSMSResponse(CHBInputStream &stream)
{
    stream.doCSGTelephonyDeviceSMSResponse(this);
}
