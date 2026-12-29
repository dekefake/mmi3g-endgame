/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN31CSPHMediaRecorderDiagnosisProxy6notifyEjjiP16CHBProxyListener=0x09193998 _ZN31CSPHMediaRecorderDiagnosisProxy12releaseProxyEPKci=0x091936bc _ZN31CSPHMediaRecorderDiagnosisProxy11s_interfaceE=0x099d7cac _ZN31CSPHMediaRecorderDiagnosisProxy8getProxyEPKc=0x091936e0 _ZN31CSPHMediaRecorderDiagnosisProxy6createEPKcRK10CHBChannel=0x091938a8 _ZN31CSPHMediaRecorderDiagnosisProxy16requestAttributeEjP16CHBProxyListener=0x09193754 _ZN31CSPHMediaRecorderDiagnosisProxy14unsubscribeAllEP16CHBProxyListener=0x09193768 */
#include "CHBProxyBase.h"

class CSPHMediaRecorderDiagnosisProxy : public CHBProxyBase {
public:
    CSPHMediaRecorderDiagnosisProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMediaRecorderDiagnosisProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static CSPHMediaRecorderDiagnosisProxy *getProxy(const char *name);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09193950");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPHMediaRecorderDiagnosisProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

CSPHMediaRecorderDiagnosisProxy *CSPHMediaRecorderDiagnosisProxy::getProxy(const char *name)
{
    return static_cast<CSPHMediaRecorderDiagnosisProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHMediaRecorderDiagnosisProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHMediaRecorderDiagnosisProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHMediaRecorderDiagnosisProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
