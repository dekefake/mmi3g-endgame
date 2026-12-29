/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN14CSPUSBSDCProxyC1Eii=0x089be09c _ZTV14CSPUSBSDCProxy=0x0971b7a4 _ZN17CUsbSdcDeviceListC1Ev=0x089bdef4 _ZN16CUsbSdcPowerListC1Ev=0x089be07c */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_089bde3c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CUsbSdcDeviceList {
    CUsbSdcDeviceList();

    int m_0[6];
};

struct CUsbSdcPowerList {
    CUsbSdcPowerList();

    int m_0[19];
};

class CSPUSBSDCProxy : public CHBClient {
public:
    CSPUSBSDCProxy(int a, int b);
    virtual ~CSPUSBSDCProxy();

private:
    CUsbSdcDeviceList m_100;
    CUsbSdcPowerList m_124;
    int m_versions[4];
    int m_requests[17];
    CHBString m_284;
    int m_288[6];
};

CSPUSBSDCProxy::CSPUSBSDCProxy(int a, int b)
    : CHBClient(a, b, 11, attributeInfo(), m_versions, m_requests)
{
}

CSPUSBSDCProxy *createCSPUSBSDCProxy(int a, int b) __asm__("FUN_089be118");

CSPUSBSDCProxy *createCSPUSBSDCProxy(int a, int b)
{
    return new CSPUSBSDCProxy(a, b);
}
