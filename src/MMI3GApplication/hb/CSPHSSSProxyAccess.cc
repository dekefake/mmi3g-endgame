/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSPHSSSProxy11isAvailableEPKc=0x091b01fc _ZN12CSPHSSSProxy11s_interfaceE=0x099d9b00 _ZN12CSPHSSSProxy7releaseEv=0x091b0244 _ZN12CSPHSSSProxy16requestAttributeEjP16CHBProxyListener=0x091b028c _ZN12CSPHSSSProxy11unsubscribeEjP16CHBProxyListener=0x091b02a0 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHSSSProxy : public CHBProxyBase {
public:
    CSPHSSSProxy(const char *key, const CHBChannel &channel);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    static const char s_interface[];
};

int CSPHSSSProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHSSSProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHSSSProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHSSSProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}
