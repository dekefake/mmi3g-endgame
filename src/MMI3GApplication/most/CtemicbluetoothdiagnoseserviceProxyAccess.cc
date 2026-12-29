/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN35CtemicbluetoothdiagnoseserviceProxy6notifyEjjiP16CHBProxyListener=0x0922d824 _ZN35CtemicbluetoothdiagnoseserviceProxy8getProxyEPKc=0x0922d690 _ZN35CtemicbluetoothdiagnoseserviceProxy11s_interfaceE=0x099e938c _ZN35CtemicbluetoothdiagnoseserviceProxy6createEPKcRK10CHBChannel=0x0922d968 */
#include "CHBProxyBase.h"

class CtemicbluetoothdiagnoseserviceProxy : public CHBProxyBase {
public:
    CtemicbluetoothdiagnoseserviceProxy(const char *key, const CHBChannel &channel);
    virtual ~CtemicbluetoothdiagnoseserviceProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static CtemicbluetoothdiagnoseserviceProxy *getProxy(const char *name);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0922d7dc");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

CtemicbluetoothdiagnoseserviceProxy *CtemicbluetoothdiagnoseserviceProxy::getProxy(const char *name)
{
    return static_cast<CtemicbluetoothdiagnoseserviceProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CtemicbluetoothdiagnoseserviceProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
