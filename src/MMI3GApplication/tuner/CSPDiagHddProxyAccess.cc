/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSPDiagHddProxy6notifyEjjiP16CHBProxyListener=0x09080e28 _ZN15CSPDiagHddProxy12releaseProxyEPKci=0x09080bf4 _ZN15CSPDiagHddProxy11s_interfaceE=0x0998e788 _ZN15CSPDiagHddProxy11isAvailableEPKc=0x09080c18 _ZN15CSPDiagHddProxy14unsubscribeAllEP16CHBProxyListener=0x09080ca8 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPDiagHddProxy : public CHBProxyBase {
public:
    CSPDiagHddProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPDiagHddProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09080de0");
    static const char s_interface[];
};

void CSPDiagHddProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPDiagHddProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPDiagHddProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPDiagHddProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
