/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN20CSPHDataDisplayProxyD1Ev=0x091725f4 _ZN20CSPHDataDisplayProxyD0Ev=0x09172658 _ZTV20CSPHDataDisplayProxy=0x099d57c8 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN13CCombiVersionD1Ev=0x09171050 _ZN15CDDVisibilitiesD1Ev=0x0917115c */
#include "datadisplayProxies.h"

CSPHDataDisplayProxy::~CSPHDataDisplayProxy()
{
    disconnect();
}
