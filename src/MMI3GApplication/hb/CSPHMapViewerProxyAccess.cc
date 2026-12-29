/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPHMapViewerProxy11isAvailableEPKc=0x09064fbc _ZN18CSPHMapViewerProxy11s_interfaceE=0x0998b754 _ZN18CSPHMapViewerProxy7releaseEv=0x09065004 _ZN18CSPHMapViewerProxy16requestAttributeEjP16CHBProxyListener=0x0906504c _ZN18CSPHMapViewerProxy11unsubscribeEjP16CHBProxyListener=0x09065060 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHMapViewerProxy : public CHBProxyBase {
public:
    CSPHMapViewerProxy(const char *key, const CHBChannel &channel);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    static const char s_interface[];
};

int CSPHMapViewerProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHMapViewerProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHMapViewerProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHMapViewerProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}
