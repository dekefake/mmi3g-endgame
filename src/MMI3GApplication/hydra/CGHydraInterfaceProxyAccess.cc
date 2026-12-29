/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CGHydraInterfaceProxy8getProxyEPKc=0x08c896cc _ZN21CGHydraInterfaceProxy11s_interfaceE=0x0980aabc _ZN21CGHydraInterfaceProxy6createEPKcRK10CHBChannel=0x08c89bec */
#include "CHBProxyBase.h"

class CGHydraInterfaceProxy : public CHBProxyBase {
public:
    CGHydraInterfaceProxy(const char *key, const CHBChannel &channel);
    static CGHydraInterfaceProxy *getProxy(const char *name);

private:
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

CGHydraInterfaceProxy *CGHydraInterfaceProxy::getProxy(const char *name)
{
    return static_cast<CGHydraInterfaceProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}
