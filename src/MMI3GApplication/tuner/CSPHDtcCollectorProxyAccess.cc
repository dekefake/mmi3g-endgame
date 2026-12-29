/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHDtcCollectorProxy12releaseProxyEPKci=0x0917d05c _ZN21CSPHDtcCollectorProxy11s_interfaceE=0x099d65dc _ZN21CSPHDtcCollectorProxy11isAvailableEPKc=0x0917d080 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHDtcCollectorProxy : public CHBProxyBase {
public:
    CSPHDtcCollectorProxy(const char *key, const CHBChannel &channel);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);

private:
    static const char s_interface[];
};

void CSPHDtcCollectorProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHDtcCollectorProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}
