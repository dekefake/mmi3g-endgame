/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN35CtemicbluetoothdiagnoseserviceProxyC1Eii=0x0922d8f0 _ZTV35CtemicbluetoothdiagnoseserviceProxy=0x099e9370 _ZN13CHBStringListC1Ev=0x080642b0 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0922d784");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CHBStringList {
    CHBStringList();

    int m_0[4];
};

class CtemicbluetoothdiagnoseserviceProxy : public CHBClient {
public:
    CtemicbluetoothdiagnoseserviceProxy(int a, int b);
    virtual ~CtemicbluetoothdiagnoseserviceProxy();

private:
    CHBString m_100;
    int m_versions[1];
    int m_requests[6];
    CHBStringList m_132;
    CHBStringList m_148;
};

CtemicbluetoothdiagnoseserviceProxy::CtemicbluetoothdiagnoseserviceProxy(int a, int b)
    : CHBClient(a, b, 7, attributeInfo(), m_versions, m_requests)
{
}

CtemicbluetoothdiagnoseserviceProxy *createCtemicbluetoothdiagnoseserviceProxy(int a, int b) __asm__("FUN_0922d968");

CtemicbluetoothdiagnoseserviceProxy *createCtemicbluetoothdiagnoseserviceProxy(int a, int b)
{
    return new CtemicbluetoothdiagnoseserviceProxy(a, b);
}
