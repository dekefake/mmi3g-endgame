/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN32CSPHBluetoothPrioManagementProxyC1EPKcRK10CHBChannel=0x0913bf28 _ZTV32CSPHBluetoothPrioManagementProxy=0x099d3084 _ZN14SBTPrioDevicesC1Ev=0x0913b1a4 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_0913bde4");

struct SBTPrioDevices {
    SBTPrioDevices();

    int m_0[5];
};

class CSPHBluetoothPrioManagementProxy : public CHBProxyBase {
public:
    CSPHBluetoothPrioManagementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHBluetoothPrioManagementProxy();

private:
    int m_100[1];
    CHBString m_104;
    int m_108[1];
    SBTPrioDevices m_112;
    int m_versions[5];
};

CSPHBluetoothPrioManagementProxy::CSPHBluetoothPrioManagementProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 7, attributeInfo(), m_versions, 0)
{
}

CSPHBluetoothPrioManagementProxy *createCSPHBluetoothPrioManagementProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0913bf94");

CSPHBluetoothPrioManagementProxy *createCSPHBluetoothPrioManagementProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHBluetoothPrioManagementProxy(key, channel);
}
