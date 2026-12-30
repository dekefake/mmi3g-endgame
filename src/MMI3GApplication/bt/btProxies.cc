/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN23CSGVideoManagementProxyD1Ev=0x0847e410 _ZN23CSGVideoManagementProxyD0Ev=0x0847e3cc _ZTV23CSGVideoManagementProxy=0x0951e3e0 _ZN23CSGBluetoothDeviceProxyD1Ev=0x0848aaf8 _ZN23CSGBluetoothDeviceProxyD0Ev=0x0848aa54 _ZTV23CSGBluetoothDeviceProxy=0x095237b0 _ZN26CSGObjectAccessDeviceProxyD1Ev=0x084c8e2c _ZN26CSGObjectAccessDeviceProxyD0Ev=0x084c8d28 _ZTV26CSGObjectAccessDeviceProxy=0x0953bff4 _ZN18CSGDeviceDataProxyD1Ev=0x084cefdc _ZN18CSGDeviceDataProxyD0Ev=0x084cef24 _ZTV18CSGDeviceDataProxy=0x0953c83c _ZN13CPDeviceProxyD1Ev=0x087325b8 _ZN13CPDeviceProxyD0Ev=0x08732468 _ZTV13CPDeviceProxy=0x095d9b2c _ZN12CSPHTTSProxyD1Ev=0x0873805c _ZN12CSPHTTSProxyD0Ev=0x08737fe8 _ZTV12CSPHTTSProxy=0x095d9e94 _ZN14CHBDmsSqlProxyD1Ev=0x08f5fb78 _ZN14CHBDmsSqlProxyD0Ev=0x08f5fb10 _ZTV14CHBDmsSqlProxy=0x099305ac _ZN17CSGAMFMTunerProxyD1Ev=0x08faf40c _ZN17CSGAMFMTunerProxyD0Ev=0x08faf348 _ZTV17CSGAMFMTunerProxy=0x09951bec _ZN17CSGBluetoothProxyD1Ev=0x08fb34f8 _ZN17CSGBluetoothProxyD0Ev=0x08fb3404 _ZTV17CSGBluetoothProxy=0x09951e1c _ZN18CSGMicrophoneProxyD1Ev=0x08fb60f8 _ZN18CSGMicrophoneProxyD0Ev=0x08fb6134 _ZTV18CSGMicrophoneProxy=0x099520dc _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN28CSGVideoManagementAttribute1D1Ev=0x08429a0c _ZN10CHistList0D1Ev=0x084805a4 _ZN11CProfList08D1Ev=0x08480550 _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN9CBTDeviceD1Ev=0x08f6e730 _ZN10CSvcList12D1Ev=0x084804d0 _ZN9CHBStringD1Ev=0x08077774 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN18CNavUpdateJobPathsD1Ev=0x08498a4c _ZN11StorageListD1Ev=0x084bea9c _ZN10DDIntList1D1Ev=0x084beb98 _ZN10DDIntList2D1Ev=0x084bec54 _ZN23CSGDeviceDataAttribute5D1Ev=0x084cd688 _ZN23CSGDeviceDataAttribute6D1Ev=0x084cd6b0 _ZN14CTelDeviceInfoD1Ev=0x08736718 _ZN15CNadTemperatureD1Ev=0x087367c0 _ZN14CTelephonyLockD1Ev=0x0873683c _ZN23STelephonyRegisterStateD1Ev=0x08736bd4 _ZN16SNetworkOperatorD1Ev=0x087368e8 _ZN17CTelPhoneIdentityD1Ev=0x08736a18 _ZN9SCallListD1Ev=0x08732260 _ZN13SDurationListD1Ev=0x087322b8 _ZN9SDialRespD1Ev=0x08737078 _ZN16CSuppServiceInfoD1Ev=0x08736b3c _ZN20CNetworkProviderListD1Ev=0x08732378 _ZN6S20ObjD1Ev=0x087322e0 _ZN7SCFListD1Ev=0x08732410 _ZN7SFBListD1Ev=0x08732308 _ZN17CSPHTTSAttribute1D1Ev=0x08739486 _ZN17CHBDmsTableChangeD1Ev=0x0832d01c _ZN25CHBSqlSerializedRecordsetD1Ev=0x08322154 _ZN22CSGAMFMTunerAttribute1D1Ev=0x08445f30 _ZN22CSGAMFMTunerAttribute2D1Ev=0x084465b8 _ZN22CSGAMFMTunerAttribute6D1Ev=0x0844605c _ZN18CTunerRegionValuesD1Ev=0x08445e74 _ZN22CSGAMFMTunerAttribute8D1Ev=0x08f6cc00 _ZN17CAMFMTunerStationD1Ev=0x08f6cb98 _ZN16CBTClassOfDeviceD1Ev=0x08f6ed72 _ZN13CBTLinkPolicyD1Ev=0x08fafe14 _ZN11CBTStrings3D1Ev=0x08fafebc _ZN22CSGBluetoothAttribute7D1Ev=0x08930420 _ZN16CBTPasskeyStatusD1Ev=0x08faff60 _ZN13CBTDeviceListD1Ev=0x08f6d7a8 _ZN15CBTDeviceRecordD1Ev=0x08f6d68c _ZN18CSGMicrophoneLevelD1Ev=0x08f73be8 */
#include "btProxies.h"

CSGVideoManagementProxy::~CSGVideoManagementProxy()
{
    disconnect();
}

CSGBluetoothDeviceProxy::~CSGBluetoothDeviceProxy()
{
    disconnect();
}

CSGObjectAccessDeviceProxy::~CSGObjectAccessDeviceProxy()
{
    disconnect();
}

CSGDeviceDataProxy::~CSGDeviceDataProxy()
{
    disconnect();
}

CPDeviceProxy::~CPDeviceProxy()
{
    disconnect();
}

CSPHTTSProxy::~CSPHTTSProxy()
{
    disconnect();
}

CHBDmsSqlProxy::~CHBDmsSqlProxy()
{
    disconnect();
}

CSGAMFMTunerProxy::~CSGAMFMTunerProxy()
{
    disconnect();
}

CSGBluetoothProxy::~CSGBluetoothProxy()
{
    disconnect();
}

CSGMicrophoneProxy::~CSGMicrophoneProxy()
{
    disconnect();
}
