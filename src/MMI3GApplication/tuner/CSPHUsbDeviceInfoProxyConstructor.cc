/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN22CSPHUsbDeviceInfoProxyC1EPKcRK10CHBChannel=0x09082984 _ZTV22CSPHUsbDeviceInfoProxy=0x0998e9dc _ZN14CUsbDeviceListC1Ev=0x085dfad0 _ZN17CUsbDeviceDetailsC1Ev=0x085f9820 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09082830");

struct CUsbDeviceList {
    CUsbDeviceList();

    int m_0[5];
};

struct CUsbDeviceDetails {
    CUsbDeviceDetails();

    int m_0[10];
};

class CSPHUsbDeviceInfoProxy : public CHBProxyBase {
public:
    CSPHUsbDeviceInfoProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHUsbDeviceInfoProxy();

private:
    int m_requests[3];
    CUsbDeviceList m_112;
    CUsbDeviceDetails m_132;
};

CSPHUsbDeviceInfoProxy::CSPHUsbDeviceInfoProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 4, attributeInfo(), 0, m_requests)
{
}

CSPHUsbDeviceInfoProxy *createCSPHUsbDeviceInfoProxy(const char *key, const CHBChannel &channel) __asm__("FUN_090829f4");

CSPHUsbDeviceInfoProxy *createCSPHUsbDeviceInfoProxy(const char *key, const CHBChannel &channel)
{
    return new CSPHUsbDeviceInfoProxy(key, channel);
}
