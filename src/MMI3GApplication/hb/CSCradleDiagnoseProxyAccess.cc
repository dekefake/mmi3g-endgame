/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSCradleDiagnoseProxy6notifyEjjiP16CHBProxyListener=0x0919a984 _ZN21CSCradleDiagnoseProxy12releaseProxyEPKci=0x0919a5a4 _ZN21CSCradleDiagnoseProxy11s_interfaceE=0x099d863c _ZN21CSCradleDiagnoseProxy7releaseEP16CHBProxyListener=0x0919a63c _ZN21CSCradleDiagnoseProxy16requestAttributeEjP16CHBProxyListener=0x0919a684 _ZN21CSCradleDiagnoseProxy11unsubscribeEjP16CHBProxyListener=0x0919a698 _ZN21CSCradleDiagnoseProxy14unsubscribeAllEP16CHBProxyListener=0x0919a6ac */
#include "CHBProxyBase.h"

class CSCradleDiagnoseProxy : public CHBProxyBase {
public:
    CSCradleDiagnoseProxy(const char *key, const CHBChannel &channel);
    virtual ~CSCradleDiagnoseProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0919a93c");
    static const char s_interface[];
};

void CSCradleDiagnoseProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSCradleDiagnoseProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSCradleDiagnoseProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSCradleDiagnoseProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSCradleDiagnoseProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSCradleDiagnoseProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
