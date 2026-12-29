/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGPersistencyClientProxy6notifyEjjiP16CHBProxyListener=0x08527bd4 _ZN25CSGPersistencyClientProxy12releaseProxyEPKci=0x085277d0 _ZN25CSGPersistencyClientProxy11s_interfaceE=0x0954f320 */
#include "CHBProxyBase.h"

class CSGPersistencyClientProxy : public CHBProxyBase {
public:
    CSGPersistencyClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGPersistencyClientProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08527b8c");
    static const char s_interface[];
};

void CSGPersistencyClientProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSGPersistencyClientProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
