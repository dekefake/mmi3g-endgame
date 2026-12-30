/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN35CtemicbluetoothdiagnoseserviceProxyC1EPKcRK10CHBChannel=0x0922d8f0 _ZTV35CtemicbluetoothdiagnoseserviceProxy=0x099e9370 _ZN13CHBStringListC1Ev=0x080642b0 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0922d784");

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

class CtemicbluetoothdiagnoseserviceProxy : public CHBProxyBase {
public:
    CtemicbluetoothdiagnoseserviceProxy(const char *key, const CHBChannel &channel);
    virtual ~CtemicbluetoothdiagnoseserviceProxy();

private:
    CHBString m_100;
    int m_versions[1];
    int m_requests[6];
    CHBStringList m_132;
    CHBStringList m_148;
};

CtemicbluetoothdiagnoseserviceProxy::CtemicbluetoothdiagnoseserviceProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 7, attributeInfo(), m_versions, m_requests)
{
}

CtemicbluetoothdiagnoseserviceProxy *createCtemicbluetoothdiagnoseserviceProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0922d968");

CtemicbluetoothdiagnoseserviceProxy *createCtemicbluetoothdiagnoseserviceProxy(const char *key, const CHBChannel &channel)
{
    return new CtemicbluetoothdiagnoseserviceProxy(key, channel);
}
