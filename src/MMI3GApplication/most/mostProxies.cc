/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN19CHBMOSTControlProxyD1Ev=0x08088840 _ZN19CHBMOSTControlProxyD0Ev=0x08088870 _ZTV19CHBMOSTControlProxy=0x093d6cb4 _ZN25CHBMOSTServiceBrokerProxyD1Ev=0x0808a5cc _ZN25CHBMOSTServiceBrokerProxyD0Ev=0x0808a690 _ZTV25CHBMOSTServiceBrokerProxy=0x093d6ee4 _ZN13CPBrowseProxyD1Ev=0x0872c524 _ZN13CPBrowseProxyD0Ev=0x0872c424 _ZTV13CPBrowseProxy=0x095d9574 _ZN16CSGSpeechIOProxyD1Ev=0x089c83f4 _ZN16CSGSpeechIOProxyD0Ev=0x089c8414 _ZTV16CSGSpeechIOProxy=0x0971d6a4 _ZN23CSGSpeechHMIDeviceProxyD1Ev=0x089c9958 _ZN23CSGSpeechHMIDeviceProxyD0Ev=0x089c9994 _ZTV23CSGSpeechHMIDeviceProxy=0x0971da24 _ZN17CtemicscpSACProxyD1Ev=0x089ee760 _ZN17CtemicscpSACProxyD0Ev=0x089ee7a8 _ZTV17CtemicscpSACProxy=0x09727e34 _ZN19CHBSyncRoutingProxyD1Ev=0x08de7f1c _ZN19CHBSyncRoutingProxyD0Ev=0x08de7f8c _ZTV19CHBSyncRoutingProxy=0x09858e2c _ZN24CSGPersistencyAdminProxyD1Ev=0x09030818 _ZN24CSGPersistencyAdminProxyD0Ev=0x0903087c _ZTV24CSGPersistencyAdminProxy=0x0997d018 _ZN38CSGBluetoothVariantCodingProviderProxyD1Ev=0x09031864 _ZN38CSGBluetoothVariantCodingProviderProxyD0Ev=0x090318a0 _ZTV38CSGBluetoothVariantCodingProviderProxy=0x0997d208 _ZN35CtemicbluetoothdiagnoseserviceProxyD1Ev=0x0922d898 _ZN35CtemicbluetoothdiagnoseserviceProxyD0Ev=0x0922d838 _ZTV35CtemicbluetoothdiagnoseserviceProxy=0x099e9370 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN15CMostAddressSetD1Ev=0x0806318c _ZN15CRegistryChangeD1Ev=0x08089688 _ZN30CHBMOSTServiceBrokerAttribute3D1Ev=0x080895e4 _ZN30CHBMOSTServiceBrokerAttribute7D1Ev=0x080636f4 _ZN30CHBMOSTServiceBrokerAttribute8D1Ev=0x08062c2c _ZN20CSwdlVersionInfoListD1Ev=0x0860cb28 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN18CPBrowseAttribute4D1Ev=0x08728124 _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN12CChannelListD1Ev=0x0808588c _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN17CInterfaceVersionD1Ev=0x08084da2 */
#include "mostProxies.h"

CHBMOSTControlProxy::~CHBMOSTControlProxy()
{
    disconnect();
}

CHBMOSTServiceBrokerProxy::~CHBMOSTServiceBrokerProxy()
{
    disconnect();
}

CPBrowseProxy::~CPBrowseProxy()
{
    disconnect();
}

CSGSpeechIOProxy::~CSGSpeechIOProxy()
{
}

CSGSpeechHMIDeviceProxy::~CSGSpeechHMIDeviceProxy()
{
    disconnect();
}

CtemicscpSACProxy::~CtemicscpSACProxy()
{
    disconnect();
}

CHBSyncRoutingProxy::~CHBSyncRoutingProxy()
{
    disconnect();
}

CSGPersistencyAdminProxy::~CSGPersistencyAdminProxy()
{
    disconnect();
}

CSGBluetoothVariantCodingProviderProxy::~CSGBluetoothVariantCodingProviderProxy()
{
    disconnect();
}

CtemicbluetoothdiagnoseserviceProxy::~CtemicbluetoothdiagnoseserviceProxy()
{
    disconnect();
}
