/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSGMmeDBProxy6notifyEjjiP16CHBProxyListener=0x08456364 _ZN13CSGMmeDBProxy8getProxyEPKc=0x08455f50 _ZN13CSGMmeDBProxy11s_interfaceE=0x0951c41c _ZN13CSGMmeDBProxy6createEPKcRK10CHBChannel=0x08456254 _ZN13CSGMmeDBProxy7releaseEv=0x08455f7c _ZN13CSGMmeDBProxy16requestAttributeEjP16CHBProxyListener=0x08455fc4 */
#include "CHBProxyBase.h"

class CSGMmeDBProxy : public CHBProxyBase {
public:
    CSGMmeDBProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMmeDBProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static CSGMmeDBProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0845631c");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

CSGMmeDBProxy *CSGMmeDBProxy::getProxy(const char *name)
{
    return static_cast<CSGMmeDBProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGMmeDBProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGMmeDBProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGMmeDBProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
