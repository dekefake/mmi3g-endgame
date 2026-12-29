/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSGVideoManagementClientProxy6notifyEjjiP16CHBProxyListener=0x0847c284 _ZN29CSGVideoManagementClientProxy8getProxyEPKc=0x0847ba5c _ZN29CSGVideoManagementClientProxy11s_interfaceE=0x0951e164 _ZN29CSGVideoManagementClientProxy6createEPKcRK10CHBChannel=0x0847c1b0 _ZN29CSGVideoManagementClientProxy7releaseEv=0x0847ba88 */
#include "CHBProxyBase.h"

class CSGVideoManagementClientProxy : public CHBProxyBase {
public:
    CSGVideoManagementClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGVideoManagementClientProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static CSGVideoManagementClientProxy *getProxy(const char *name);
    void release();

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0847c23c");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

CSGVideoManagementClientProxy *CSGVideoManagementClientProxy::getProxy(const char *name)
{
    return static_cast<CSGVideoManagementClientProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGVideoManagementClientProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGVideoManagementClientProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
