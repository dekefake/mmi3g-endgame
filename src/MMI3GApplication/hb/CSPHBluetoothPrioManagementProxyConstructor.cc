/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN32CSPHBluetoothPrioManagementProxyC1Eii=0x0913bf28 _ZTV32CSPHBluetoothPrioManagementProxy=0x099d3084 _ZN14SBTPrioDevicesC1Ev=0x0913b1a4 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0913bde4");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct SBTPrioDevices {
    SBTPrioDevices();

    int m_0[5];
};

class CSPHBluetoothPrioManagementProxy : public CHBClient {
public:
    CSPHBluetoothPrioManagementProxy(int a, int b);
    virtual ~CSPHBluetoothPrioManagementProxy();

private:
    int m_100[1];
    CHBString m_104;
    int m_108[1];
    SBTPrioDevices m_112;
    int m_versions[5];
};

CSPHBluetoothPrioManagementProxy::CSPHBluetoothPrioManagementProxy(int a, int b)
    : CHBClient(a, b, 7, attributeInfo(), m_versions, 0)
{
}

CSPHBluetoothPrioManagementProxy *createCSPHBluetoothPrioManagementProxy(int a, int b) __asm__("FUN_0913bf94");

CSPHBluetoothPrioManagementProxy *createCSPHBluetoothPrioManagementProxy(int a, int b)
{
    return new CSPHBluetoothPrioManagementProxy(a, b);
}
