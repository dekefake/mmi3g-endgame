/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHMediaRecorderProxy6notifyEjjiP16CHBProxyListener=0x091914cc _ZN22CSPHMediaRecorderProxy11isAvailableEPKc=0x09190f84 _ZN22CSPHMediaRecorderProxy11s_interfaceE=0x099d7a28 _ZN22CSPHMediaRecorderProxy8getProxyEPKc=0x09190fa0 _ZN22CSPHMediaRecorderProxy6createEPKcRK10CHBChannel=0x091917dc _ZN22CSPHMediaRecorderProxy7releaseEv=0x09190fcc _ZN22CSPHMediaRecorderProxy16requestAttributeEjP16CHBProxyListener=0x09191014 _ZN22CSPHMediaRecorderProxy11unsubscribeEjP16CHBProxyListener=0x09191028 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHMediaRecorderProxy : public CHBProxyBase {
public:
    CSPHMediaRecorderProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMediaRecorderProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    static CSPHMediaRecorderProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09191484");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

int CSPHMediaRecorderProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

CSPHMediaRecorderProxy *CSPHMediaRecorderProxy::getProxy(const char *name)
{
    return static_cast<CSPHMediaRecorderProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHMediaRecorderProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHMediaRecorderProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHMediaRecorderProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHMediaRecorderProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
