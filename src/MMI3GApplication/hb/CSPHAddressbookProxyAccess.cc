/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHAddressbookProxy6notifyEjjiP16CHBProxyListener=0x09126280 _ZN20CSPHAddressbookProxy11isAvailableEPKc=0x09125790 _ZN20CSPHAddressbookProxy11s_interfaceE=0x099d1b4c _ZN20CSPHAddressbookProxy8getProxyEPKc=0x091257ac _ZN20CSPHAddressbookProxy6createEPKcRK10CHBChannel=0x091264f4 _ZN20CSPHAddressbookProxy12connectProxyEPKcP16CHBProxyListener=0x091257d8 _ZN20CSPHAddressbookProxy7releaseEv=0x09125808 _ZN20CSPHAddressbookProxy7releaseEP16CHBProxyListener=0x09125820 _ZN20CSPHAddressbookProxy16requestAttributeEjP16CHBProxyListener=0x09125868 _ZN20CSPHAddressbookProxy11unsubscribeEjP16CHBProxyListener=0x0912587c _ZN20CSPHAddressbookProxy14unsubscribeAllEP16CHBProxyListener=0x09125890 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHAddressbookProxy : public CHBProxyBase {
public:
    CSPHAddressbookProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHAddressbookProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    static CSPHAddressbookProxy *getProxy(const char *name);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09126238");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

int CSPHAddressbookProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

CSPHAddressbookProxy *CSPHAddressbookProxy::getProxy(const char *name)
{
    return static_cast<CSPHAddressbookProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHAddressbookProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSPHAddressbookProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHAddressbookProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHAddressbookProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHAddressbookProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHAddressbookProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHAddressbookProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
