/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSPUSBSDCProxy6notifyEjjiP16CHBProxyListener=0x089bdee0 _ZN14CSPUSBSDCProxy12releaseProxyEPKci=0x089bdb9c _ZN14CSPUSBSDCProxy11s_interfaceE=0x0971b7c0 _ZN14CSPUSBSDCProxy11isAvailableEPKc=0x089bdbc0 _ZN14CSPUSBSDCProxy7releaseEv=0x089bdc50 _ZN14CSPUSBSDCProxy7releaseEP16CHBProxyListener=0x089bdc68 _ZN14CSPUSBSDCProxy16requestAttributeEjP16CHBProxyListener=0x089bdcb0 _ZN14CSPUSBSDCProxy11unsubscribeEjP16CHBProxyListener=0x089bdcc4 _ZN14CSPUSBSDCProxy14unsubscribeAllEP16CHBProxyListener=0x089bdcd8 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPUSBSDCProxy : public CHBProxyBase {
public:
    CSPUSBSDCProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPUSBSDCProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_089bde98");
    static const char s_interface[];
};

void CSPUSBSDCProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPUSBSDCProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPUSBSDCProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPUSBSDCProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPUSBSDCProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPUSBSDCProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPUSBSDCProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPUSBSDCProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
