/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN17CSGTelephonyProxyD1Ev=0x0846fef4 _ZN17CSGTelephonyProxyD0Ev=0x0846fdd4 _ZTV17CSGTelephonyProxy=0x0951d89c _ZN25CSGNameResolveClientProxyD1Ev=0x08472a80 _ZN25CSGNameResolveClientProxyD0Ev=0x08472abc _ZTV25CSGNameResolveClientProxy=0x0951dad8 _ZN28CSGTelephonyDevicePhoneProxyD1Ev=0x084d857c _ZN28CSGTelephonyDevicePhoneProxyD0Ev=0x084d8490 _ZTV28CSGTelephonyDevicePhoneProxy=0x0953ce68 _ZN29CSGTelephonyDeviceDialUpProxyD1Ev=0x08fdd444 _ZN29CSGTelephonyDeviceDialUpProxyD0Ev=0x08fdd3f4 _ZTV29CSGTelephonyDeviceDialUpProxy=0x0996ff2c _ZN13CSGVCardProxyD1Ev=0x08fde288 _ZN13CSGVCardProxyD0Ev=0x08fde2b8 _ZTV13CSGVCardProxy=0x099700b8 _ZN26CSGTelephonyDeviceSMSProxyD1Ev=0x08fe01c0 _ZN26CSGTelephonyDeviceSMSProxyD0Ev=0x08fe0110 _ZTV26CSGTelephonyDeviceSMSProxy=0x0997033c _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN12CChannelListD1Ev=0x0808588c _ZN9CHBStringD1Ev=0x08077774 _ZN19CNameResolveRequestD1Ev=0x08f7e2a8 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN20CTelSuppServiceStateD1Ev=0x0846b970 _ZN17CTelServiceStatesD1Ev=0x084152e0 _ZN21CTelCallWaitingStatusD1Ev=0x0846b9f6 _ZN33CSGTelephonyDevicePhoneAttribute1D1Ev=0x084aae68 _ZN9COpItemb5D1Ev=0x08f7bfd8 _ZN15CTelNameVersionD1Ev=0x08f7c0d0 _ZN8CallInfoD1Ev=0x08f7c3f8 _ZN9SCallCapsD1Ev=0x08f7c1a4 _ZN9COpListb5D1Ev=0x084aaf74 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN11SDialUpModeD1Ev=0x08f7bb16 _ZN16CGPRSContextListD1Ev=0x0849e830 _ZN12CStorageListD1Ev=0x084a2bac _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN31CSGTelephonyDeviceSMSAttribute4D1Ev=0x084a2d94 _ZN31CSGTelephonyDeviceSMSAttribute7D1Ev=0x084a2dd4 */
#include "telephonyProxies.h"

CSGTelephonyProxy::~CSGTelephonyProxy()
{
    disconnect();
}

CSGNameResolveClientProxy::~CSGNameResolveClientProxy()
{
    disconnect();
}

CSGTelephonyDevicePhoneProxy::~CSGTelephonyDevicePhoneProxy()
{
    disconnect();
}

CSGTelephonyDeviceDialUpProxy::~CSGTelephonyDeviceDialUpProxy()
{
    disconnect();
}

CSGVCardProxy::~CSGVCardProxy()
{
    disconnect();
}

CSGTelephonyDeviceSMSProxy::~CSGTelephonyDeviceSMSProxy()
{
    disconnect();
}
