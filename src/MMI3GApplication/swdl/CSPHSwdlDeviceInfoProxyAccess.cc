/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHSwdlDeviceInfoProxy6notifyEjjiP16CHBProxyListener=0x0872125c _ZN23CSPHSwdlDeviceInfoProxy11isAvailableEPKc=0x08720be4 _ZN23CSPHSwdlDeviceInfoProxy11s_interfaceE=0x095d8ab4 _ZN23CSPHSwdlDeviceInfoProxy7releaseEv=0x08720c5c _ZN23CSPHSwdlDeviceInfoProxy7releaseEP16CHBProxyListener=0x08720c74 _ZN23CSPHSwdlDeviceInfoProxy16requestAttributeEjP16CHBProxyListener=0x08720cbc _ZN23CSPHSwdlDeviceInfoProxy11unsubscribeEjP16CHBProxyListener=0x08720cd0 _ZN23CSPHSwdlDeviceInfoProxy14unsubscribeAllEP16CHBProxyListener=0x08720ce4 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHSwdlDeviceInfoProxy : public CHBProxyBase {
public:
    CSPHSwdlDeviceInfoProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHSwdlDeviceInfoProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08721214");
    static const char s_interface[];
};

int CSPHSwdlDeviceInfoProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHSwdlDeviceInfoProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHSwdlDeviceInfoProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHSwdlDeviceInfoProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHSwdlDeviceInfoProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHSwdlDeviceInfoProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHSwdlDeviceInfoProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
