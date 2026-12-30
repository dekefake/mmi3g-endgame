/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN12CSGTimeProxyD1Ev=0x090505dc _ZN12CSGTimeProxyD0Ev=0x09050618 _ZTV12CSGTimeProxy=0x09985c58 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN9CHBStringD1Ev=0x08077774 */
#include "waveplayerProxies.h"

CSGTimeProxy::~CSGTimeProxy()
{
    disconnect();
}
