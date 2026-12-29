/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGPersistencyClientProxy12releaseProxyEPKci=0x085277d0 _ZN25CSGPersistencyClientProxy11s_interfaceE=0x0954f320 */
#include "CHBProxyBase.h"

class CSGPersistencyClientProxy : public CHBProxyBase {
public:
    CSGPersistencyClientProxy(const char *key, const CHBChannel &channel);
    static void releaseProxy(const char *name, int force);

private:
    static const char s_interface[];
};

void CSGPersistencyClientProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}
