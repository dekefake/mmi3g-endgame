/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHMediaMMECtrlProxy6notifyEjjiP16CHBProxyListener=0x0918b8a4 _ZN21CSPHMediaMMECtrlProxy8getProxyEPKc=0x0918b5b0 _ZN21CSPHMediaMMECtrlProxy11s_interfaceE=0x099d75e4 _ZN21CSPHMediaMMECtrlProxy6createEPKcRK10CHBChannel=0x0918b7b4 _ZN21CSPHMediaMMECtrlProxy7releaseEv=0x0918b5dc _ZN21CSPHMediaMMECtrlProxy16requestAttributeEjP16CHBProxyListener=0x0918b624 _ZN21CSPHMediaMMECtrlProxy14unsubscribeAllEP16CHBProxyListener=0x0918b638 */
#include "CHBProxyBase.h"

class CSPHMediaMMECtrlProxy : public CHBProxyBase {
public:
    CSPHMediaMMECtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMediaMMECtrlProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static CSPHMediaMMECtrlProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0918b85c");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

CSPHMediaMMECtrlProxy *CSPHMediaMMECtrlProxy::getProxy(const char *name)
{
    return static_cast<CSPHMediaMMECtrlProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHMediaMMECtrlProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHMediaMMECtrlProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHMediaMMECtrlProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHMediaMMECtrlProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
