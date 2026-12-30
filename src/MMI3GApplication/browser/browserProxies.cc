/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN23CSGBrowserListenerProxyD1Ev=0x08f64aac _ZN23CSGBrowserListenerProxyD0Ev=0x08f64b04 _ZTV23CSGBrowserListenerProxy=0x09930a88 _ZN15CSGBrowserProxyD1Ev=0x08f6a910 _ZN15CSGBrowserProxyD0Ev=0x08f6a974 _ZTV15CSGBrowserProxy=0x09930f64 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN9CHBStringD1Ev=0x08077774 _ZN20CBrowserSerializableD1Ev=0x08f66bcc _ZN18CBrowserHttpStatusD1Ev=0x08f66c20 */
#include "browserProxies.h"

CSGBrowserListenerProxy::~CSGBrowserListenerProxy()
{
    disconnect();
}

CSGBrowserProxy::~CSGBrowserProxy()
{
    disconnect();
}
