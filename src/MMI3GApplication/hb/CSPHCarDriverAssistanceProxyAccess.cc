/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSPHCarDriverAssistanceProxy6notifyEjjiP16CHBProxyListener=0x09152cb4 _ZN28CSPHCarDriverAssistanceProxy11isAvailableEPKc=0x091525e0 _ZN28CSPHCarDriverAssistanceProxy11s_interfaceE=0x099d4138 _ZN28CSPHCarDriverAssistanceProxy7releaseEv=0x09152628 _ZN28CSPHCarDriverAssistanceProxy16requestAttributeEjP16CHBProxyListener=0x09152670 _ZN28CSPHCarDriverAssistanceProxy11unsubscribeEjP16CHBProxyListener=0x09152684 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHCarDriverAssistanceProxy : public CHBProxyBase {
public:
    CSPHCarDriverAssistanceProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCarDriverAssistanceProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09152c6c");
    static const char s_interface[];
};

int CSPHCarDriverAssistanceProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHCarDriverAssistanceProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHCarDriverAssistanceProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHCarDriverAssistanceProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHCarDriverAssistanceProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
