/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN16CGDTCPDebugProxyD1Ev=0x0844ed34 _ZN16CGDTCPDebugProxyD0Ev=0x0844ed54 _ZTV16CGDTCPDebugProxy=0x0951bb08 _ZN11CGDTCPProxyD1Ev=0x08451478 _ZN11CGDTCPProxyD0Ev=0x084514c4 _ZTV11CGDTCPProxy=0x0951bd54 _ZN17CSGDTCPSetupProxyD1Ev=0x0848cc80 _ZN17CSGDTCPSetupProxyD0Ev=0x0848ccc8 _ZTV17CSGDTCPSetupProxy=0x09523a84 _ZN31CSGTelephonyDeviceSWUpdateProxyD1Ev=0x08fe3144 _ZN31CSGTelephonyDeviceSWUpdateProxyD0Ev=0x08fe3174 _ZTV31CSGTelephonyDeviceSWUpdateProxy=0x099707a4 _ZN28CtemicmicrophoneserviceProxyD1Ev=0x08fe3870 _ZN28CtemicmicrophoneserviceProxyD0Ev=0x08fe3890 _ZTV28CtemicmicrophoneserviceProxy=0x099708c0 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN14CDTCPJobStatusD1Ev=0x0844f84c _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN12CtemicscpapiD2Ev=0x089ec67c */
#include "dtcpProxies.h"

CGDTCPDebugProxy::~CGDTCPDebugProxy()
{
}

CGDTCPProxy::~CGDTCPProxy()
{
    disconnect();
}

CSGDTCPSetupProxy::~CSGDTCPSetupProxy()
{
    disconnect();
}

CSGTelephonyDeviceSWUpdateProxy::~CSGTelephonyDeviceSWUpdateProxy()
{
    disconnect();
}

CtemicmicrophoneserviceProxy::~CtemicmicrophoneserviceProxy()
{
}
