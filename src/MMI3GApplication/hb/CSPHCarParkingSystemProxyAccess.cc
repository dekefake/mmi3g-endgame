/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSPHCarParkingSystemProxy6notifyEjjiP16CHBProxyListener=0x0915e8a4 _ZN25CSPHCarParkingSystemProxy11isAvailableEPKc=0x0915e220 _ZN25CSPHCarParkingSystemProxy11s_interfaceE=0x099d489c _ZN25CSPHCarParkingSystemProxy7releaseEv=0x0915e268 _ZN25CSPHCarParkingSystemProxy16requestAttributeEjP16CHBProxyListener=0x0915e2b0 _ZN25CSPHCarParkingSystemProxy11unsubscribeEjP16CHBProxyListener=0x0915e2c4 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHCarParkingSystemProxy : public CHBProxyBase {
public:
    CSPHCarParkingSystemProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCarParkingSystemProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0915e85c");
    static const char s_interface[];
};

int CSPHCarParkingSystemProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHCarParkingSystemProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHCarParkingSystemProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHCarParkingSystemProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHCarParkingSystemProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
