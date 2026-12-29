/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPHCallListsProxy6notifyEjjiP16CHBProxyListener=0x09142e24 _ZN18CSPHCallListsProxy11isAvailableEPKc=0x09142b50 _ZN18CSPHCallListsProxy11s_interfaceE=0x099d37e0 _ZN18CSPHCallListsProxy7releaseEv=0x09142bc8 _ZN18CSPHCallListsProxy7releaseEP16CHBProxyListener=0x09142be0 _ZN18CSPHCallListsProxy16requestAttributeEjP16CHBProxyListener=0x09142c28 _ZN18CSPHCallListsProxy11unsubscribeEjP16CHBProxyListener=0x09142c3c _ZN18CSPHCallListsProxy14unsubscribeAllEP16CHBProxyListener=0x09142c50 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHCallListsProxy : public CHBProxyBase {
public:
    CSPHCallListsProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCallListsProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09142ddc");
    static const char s_interface[];
};

int CSPHCallListsProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHCallListsProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHCallListsProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHCallListsProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHCallListsProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHCallListsProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHCallListsProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
