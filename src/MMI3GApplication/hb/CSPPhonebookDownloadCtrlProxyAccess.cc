/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPPhonebookDownloadCtrlProxy6notifyEjjiP16CHBProxyListener=0x091cb930 _ZN29CSPPhonebookDownloadCtrlProxy12connectProxyEPKcP16CHBProxyListener=0x091cb5cc _ZN29CSPPhonebookDownloadCtrlProxy11s_interfaceE=0x099db5b8 _ZN29CSPPhonebookDownloadCtrlProxy6createEPKcRK10CHBChannel=0x091cb840 _ZN29CSPPhonebookDownloadCtrlProxy7releaseEP16CHBProxyListener=0x091cb5fc _ZN29CSPPhonebookDownloadCtrlProxy16requestAttributeEjP16CHBProxyListener=0x091cb644 _ZN29CSPPhonebookDownloadCtrlProxy11unsubscribeEjP16CHBProxyListener=0x091cb658 _ZN29CSPPhonebookDownloadCtrlProxy14unsubscribeAllEP16CHBProxyListener=0x091cb66c */
#include "CHBProxyBase.h"

class CSPPhonebookDownloadCtrlProxy : public CHBProxyBase {
public:
    CSPPhonebookDownloadCtrlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPPhonebookDownloadCtrlProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091cb8e8");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPPhonebookDownloadCtrlProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSPPhonebookDownloadCtrlProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPPhonebookDownloadCtrlProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPPhonebookDownloadCtrlProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPPhonebookDownloadCtrlProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPPhonebookDownloadCtrlProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
