/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN17CSPHKeyPanelProxyD1Ev=0x087083ac _ZN17CSPHKeyPanelProxyD0Ev=0x087083f4 _ZTV17CSPHKeyPanelProxy=0x095d7754 _ZN12CHBProxyBaseD2Ev=0x080935d0 _ZN9CKeyEventD1Ev=0x08707940 _ZN13CEncoderEventD1Ev=0x087079a4 */
#include "keypanelProxies.h"

CSPHKeyPanelProxy::~CSPHKeyPanelProxy()
{
    disconnect();
}
