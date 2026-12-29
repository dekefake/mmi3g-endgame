/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN22CSPHUsbDeviceInfoProxyC1Eii=0x09082984 _ZTV22CSPHUsbDeviceInfoProxy=0x0998e9dc _ZN14CUsbDeviceListC1Ev=0x085dfad0 _ZN17CUsbDeviceDetailsC1Ev=0x085f9820 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09082830");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CUsbDeviceList {
    CUsbDeviceList();

    int m_0[5];
};

struct CUsbDeviceDetails {
    CUsbDeviceDetails();

    int m_0[10];
};

class CSPHUsbDeviceInfoProxy : public CHBClient {
public:
    CSPHUsbDeviceInfoProxy(int a, int b);
    virtual ~CSPHUsbDeviceInfoProxy();

private:
    int m_requests[3];
    CUsbDeviceList m_112;
    CUsbDeviceDetails m_132;
};

CSPHUsbDeviceInfoProxy::CSPHUsbDeviceInfoProxy(int a, int b)
    : CHBClient(a, b, 4, attributeInfo(), 0, m_requests)
{
}

CSPHUsbDeviceInfoProxy *createCSPHUsbDeviceInfoProxy(int a, int b) __asm__("FUN_090829f4");

CSPHUsbDeviceInfoProxy *createCSPHUsbDeviceInfoProxy(int a, int b)
{
    return new CSPHUsbDeviceInfoProxy(a, b);
}
