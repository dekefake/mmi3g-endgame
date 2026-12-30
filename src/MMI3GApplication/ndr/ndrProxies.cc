/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN16CNdrServiceProxyD1Ev=0x0853ff7c _ZN16CNdrServiceProxyD0Ev=0x0853ffb8 _ZTV16CNdrServiceProxy=0x09554430 _ZN22CNdrServiceClientProxyD1Ev=0x08542260 _ZN22CNdrServiceClientProxyD0Ev=0x08542280 _ZTV22CNdrServiceClientProxy=0x09554aa4 _ZN25CHBDmsAdministrationProxyD1Ev=0x08f5a774 _ZN25CHBDmsAdministrationProxyD0Ev=0x08f5a7c0 _ZTV25CHBDmsAdministrationProxy=0x0992ff68 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN11CNdrMessageD1Ev=0x08f51538 _ZN9CHBStringD1Ev=0x08077774 */
#include "ndrProxies.h"

CNdrServiceProxy::~CNdrServiceProxy()
{
    disconnect();
}

CNdrServiceClientProxy::~CNdrServiceClientProxy()
{
}

CHBDmsAdministrationProxy::~CHBDmsAdministrationProxy()
{
    disconnect();
}
