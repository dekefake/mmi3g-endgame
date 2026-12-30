/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN15CSPDiagSerProxyD1Ev=0x085f3870 _ZN15CSPDiagSerProxyD0Ev=0x085f38a0 _ZTV15CSPDiagSerProxy=0x0959a2f8 _ZN26CSGTextToSpeechDeviceProxyD1Ev=0x08fd2b7c _ZN26CSGTextToSpeechDeviceProxyD0Ev=0x08fd2bbc _ZTV26CSGTextToSpeechDeviceProxy=0x0996ef74 _ZN22CSGErrorMemoryAppProxyD1Ev=0x0902a688 _ZN22CSGErrorMemoryAppProxyD0Ev=0x0902a6b8 _ZTV22CSGErrorMemoryAppProxy=0x0997c6cc _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN9CHBStringD1Ev=0x08077774 */
#include "diagProxies.h"

CSPDiagSerProxy::~CSPDiagSerProxy()
{
    disconnect();
}

CSGTextToSpeechDeviceProxy::~CSGTextToSpeechDeviceProxy()
{
    disconnect();
}

CSGErrorMemoryAppProxy::~CSGErrorMemoryAppProxy()
{
    disconnect();
}
