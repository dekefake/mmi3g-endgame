/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHMediaDblCtrlProxy6notifyEjjiP16CHBProxyListener=0x0918a3f0 _ZN21CSPHMediaDblCtrlProxy8getProxyEPKc=0x0918a130 _ZN21CSPHMediaDblCtrlProxy11s_interfaceE=0x099d741c _ZN21CSPHMediaDblCtrlProxy6createEPKcRK10CHBChannel=0x0918a300 _ZN21CSPHMediaDblCtrlProxy16requestAttributeEjP16CHBProxyListener=0x0918a18c _ZN21CSPHMediaDblCtrlProxy14unsubscribeAllEP16CHBProxyListener=0x0918a1a0 */
#include "CHBProxyBase.h"

class CSPHMediaDblCtrlProxy : public CHBProxyBase {
public:
    CSPHMediaDblCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMediaDblCtrlProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static CSPHMediaDblCtrlProxy *getProxy(const char *name);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0918a3a8");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

CSPHMediaDblCtrlProxy *CSPHMediaDblCtrlProxy::getProxy(const char *name)
{
    return static_cast<CSPHMediaDblCtrlProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHMediaDblCtrlProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHMediaDblCtrlProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHMediaDblCtrlProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
