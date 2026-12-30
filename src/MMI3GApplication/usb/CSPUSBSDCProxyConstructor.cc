/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN14CSPUSBSDCProxyC1EPKcRK10CHBChannel=0x089be09c _ZTV14CSPUSBSDCProxy=0x0971b7a4 _ZN17CUsbSdcDeviceListC1Ev=0x089bdef4 _ZN16CUsbSdcPowerListC1Ev=0x089be07c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_089bde3c");

struct CUsbSdcDeviceList {
    CUsbSdcDeviceList();

    int m_0[6];
};

struct CUsbSdcPowerList {
    CUsbSdcPowerList();

    int m_0[19];
};

class CSPUSBSDCProxy : public CHBProxyBase {
public:
    CSPUSBSDCProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPUSBSDCProxy();

private:
    CUsbSdcDeviceList m_100;
    CUsbSdcPowerList m_124;
    int m_versions[4];
    int m_requests[17];
    CHBString m_284;
    int m_288[6];
};

CSPUSBSDCProxy::CSPUSBSDCProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 11, attributeInfo(), m_versions, m_requests)
{
}

CSPUSBSDCProxy *createCSPUSBSDCProxy(const char *key, const CHBChannel &channel) __asm__("FUN_089be118");

CSPUSBSDCProxy *createCSPUSBSDCProxy(const char *key, const CHBChannel &channel)
{
    return new CSPUSBSDCProxy(key, channel);
}
