/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSPHMOSTInfoProxy6notifyEjjiP16CHBProxyListener=0x09195260 _ZN17CSPHMOSTInfoProxy11isAvailableEPKc=0x09195004 _ZN17CSPHMOSTInfoProxy11s_interfaceE=0x099d7ecc _ZN17CSPHMOSTInfoProxy7releaseEv=0x0919504c _ZN17CSPHMOSTInfoProxy16requestAttributeEjP16CHBProxyListener=0x09195094 _ZN17CSPHMOSTInfoProxy11unsubscribeEjP16CHBProxyListener=0x091950a8 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHMOSTInfoProxy : public CHBProxyBase {
public:
    CSPHMOSTInfoProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMOSTInfoProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09195218");
    static const char s_interface[];
};

int CSPHMOSTInfoProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHMOSTInfoProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHMOSTInfoProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHMOSTInfoProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHMOSTInfoProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
