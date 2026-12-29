/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CDSIShellProxy6notifyEjjiP16CHBProxyListener=0x08705c80 _ZN14CDSIShellProxy11isAvailableEPKc=0x08705944 _ZN14CDSIShellProxy11s_interfaceE=0x095d7418 _ZN14CDSIShellProxy7releaseEv=0x0870598c _ZN14CDSIShellProxy16requestAttributeEjP16CHBProxyListener=0x087059d4 _ZN14CDSIShellProxy11unsubscribeEjP16CHBProxyListener=0x087059e8 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CDSIShellProxy : public CHBProxyBase {
public:
    CDSIShellProxy(const char *key, const CHBChannel &channel);
    virtual ~CDSIShellProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08705c38");
    static const char s_interface[];
};

int CDSIShellProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CDSIShellProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CDSIShellProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CDSIShellProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CDSIShellProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
