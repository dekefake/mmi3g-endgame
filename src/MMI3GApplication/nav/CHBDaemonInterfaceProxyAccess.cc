/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CHBDaemonInterfaceProxy11isAvailableEPKc=0x08c558e4 _ZN23CHBDaemonInterfaceProxy11s_interfaceE=0x09801390 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CHBDaemonInterfaceProxy : public CHBProxyBase {
public:
    CHBDaemonInterfaceProxy(const char *key, const CHBChannel &channel);
    static int isAvailable(const char *name);

private:
    static const char s_interface[];
};

int CHBDaemonInterfaceProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}
