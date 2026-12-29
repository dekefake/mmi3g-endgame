/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CHBMOSTDeviceProxy11isAvailableEPKc=0x08085020 _ZN18CHBMOSTDeviceProxy11s_interfaceE=0x093d65b0 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CHBMOSTDeviceProxy : public CHBProxyBase {
public:
    CHBMOSTDeviceProxy(const char *key, const CHBChannel &channel);
    static int isAvailable(const char *name);

private:
    static const char s_interface[];
};

int CHBMOSTDeviceProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}
