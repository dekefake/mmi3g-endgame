/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN14CSPUSBSDCProxyD1Ev=0x089be024 _ZN14CSPUSBSDCProxyD0Ev=0x089bdfc4 _ZTV14CSPUSBSDCProxy=0x0971b7a4 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN19CSPUSBSDCAttribute1D1Ev=0x089bdf14 _ZN19CSPUSBSDCAttribute2D1Ev=0x089bdf6c _ZN9CHBStringD1Ev=0x08077774 */
#include "usbProxies.h"

CSPUSBSDCProxy::~CSPUSBSDCProxy()
{
    disconnect();
}
