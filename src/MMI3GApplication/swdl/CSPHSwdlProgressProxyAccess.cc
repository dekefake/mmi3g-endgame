/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHSwdlProgressProxy6notifyEjjiP16CHBProxyListener=0x08726c00 _ZN21CSPHSwdlProgressProxy11isAvailableEPKc=0x08726950 _ZN21CSPHSwdlProgressProxy11s_interfaceE=0x095d9100 _ZN21CSPHSwdlProgressProxy7releaseEv=0x087269c8 _ZN21CSPHSwdlProgressProxy7releaseEP16CHBProxyListener=0x087269e0 _ZN21CSPHSwdlProgressProxy16requestAttributeEjP16CHBProxyListener=0x08726a28 _ZN21CSPHSwdlProgressProxy11unsubscribeEjP16CHBProxyListener=0x08726a3c _ZN21CSPHSwdlProgressProxy14unsubscribeAllEP16CHBProxyListener=0x08726a50 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHSwdlProgressProxy : public CHBProxyBase {
public:
    CSPHSwdlProgressProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHSwdlProgressProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08726bb8");
    static const char s_interface[];
};

int CSPHSwdlProgressProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHSwdlProgressProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHSwdlProgressProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHSwdlProgressProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHSwdlProgressProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHSwdlProgressProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHSwdlProgressProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
