/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHMediaDiagnosisProxy6notifyEjjiP16CHBProxyListener=0x09188fa4 _ZN23CSPHMediaDiagnosisProxy12releaseProxyEPKci=0x09188c4c _ZN23CSPHMediaDiagnosisProxy11s_interfaceE=0x099d7250 _ZN23CSPHMediaDiagnosisProxy8getProxyEPKc=0x09188c70 _ZN23CSPHMediaDiagnosisProxy6createEPKcRK10CHBChannel=0x09188eb4 _ZN23CSPHMediaDiagnosisProxy7releaseEv=0x09188cb4 _ZN23CSPHMediaDiagnosisProxy16requestAttributeEjP16CHBProxyListener=0x09188cfc _ZN23CSPHMediaDiagnosisProxy14unsubscribeAllEP16CHBProxyListener=0x09188d10 */
#include "CHBProxyBase.h"

class CSPHMediaDiagnosisProxy : public CHBProxyBase {
public:
    CSPHMediaDiagnosisProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMediaDiagnosisProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static CSPHMediaDiagnosisProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09188f5c");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPHMediaDiagnosisProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

CSPHMediaDiagnosisProxy *CSPHMediaDiagnosisProxy::getProxy(const char *name)
{
    return static_cast<CSPHMediaDiagnosisProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHMediaDiagnosisProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHMediaDiagnosisProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHMediaDiagnosisProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHMediaDiagnosisProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
