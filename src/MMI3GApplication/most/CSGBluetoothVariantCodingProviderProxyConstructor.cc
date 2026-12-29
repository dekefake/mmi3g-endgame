/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN38CSGBluetoothVariantCodingProviderProxyC1Eii=0x090317c8 _ZTV38CSGBluetoothVariantCodingProviderProxy=0x0997d208 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09031774");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGBluetoothVariantCodingProviderProxy : public CHBClient {
public:
    CSGBluetoothVariantCodingProviderProxy(int a, int b);
    virtual ~CSGBluetoothVariantCodingProviderProxy();

private:
    int m_requests[1];
    CHBString m_104;
};

CSGBluetoothVariantCodingProviderProxy::CSGBluetoothVariantCodingProviderProxy(int a, int b)
    : CHBClient(a, b, 2, attributeInfo(), 0, m_requests)
{
}

CSGBluetoothVariantCodingProviderProxy *createCSGBluetoothVariantCodingProviderProxy(int a, int b) __asm__("FUN_09031824");

CSGBluetoothVariantCodingProviderProxy *createCSGBluetoothVariantCodingProviderProxy(int a, int b)
{
    return new CSGBluetoothVariantCodingProviderProxy(a, b);
}
