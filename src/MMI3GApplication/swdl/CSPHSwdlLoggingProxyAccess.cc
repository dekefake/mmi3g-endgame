/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHSwdlLoggingProxy6notifyEjjiP16CHBProxyListener=0x08723f04 _ZN20CSPHSwdlLoggingProxy11isAvailableEPKc=0x08723b2c _ZN20CSPHSwdlLoggingProxy11s_interfaceE=0x095d8e10 _ZN20CSPHSwdlLoggingProxy7releaseEv=0x08723ba4 _ZN20CSPHSwdlLoggingProxy7releaseEP16CHBProxyListener=0x08723bbc _ZN20CSPHSwdlLoggingProxy16requestAttributeEjP16CHBProxyListener=0x08723c04 _ZN20CSPHSwdlLoggingProxy11unsubscribeEjP16CHBProxyListener=0x08723c18 _ZN20CSPHSwdlLoggingProxy14unsubscribeAllEP16CHBProxyListener=0x08723c2c */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHSwdlLoggingProxy : public CHBProxyBase {
public:
    CSPHSwdlLoggingProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHSwdlLoggingProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08723ebc");
    static const char s_interface[];
};

int CSPHSwdlLoggingProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHSwdlLoggingProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHSwdlLoggingProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHSwdlLoggingProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHSwdlLoggingProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHSwdlLoggingProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHSwdlLoggingProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
