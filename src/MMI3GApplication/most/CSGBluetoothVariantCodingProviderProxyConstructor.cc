/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN38CSGBluetoothVariantCodingProviderProxyC1EPKcRK10CHBChannel=0x090317c8 _ZTV38CSGBluetoothVariantCodingProviderProxy=0x0997d208 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBProxyBase.h"

const CHBProxyInfo *attributeInfo() __asm__("FUN_09031774");

class CSGBluetoothVariantCodingProviderProxy : public CHBProxyBase {
public:
    CSGBluetoothVariantCodingProviderProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGBluetoothVariantCodingProviderProxy();

private:
    int m_requests[1];
    CHBString m_104;
};

CSGBluetoothVariantCodingProviderProxy::CSGBluetoothVariantCodingProviderProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 2, attributeInfo(), 0, m_requests)
{
}

CSGBluetoothVariantCodingProviderProxy *createCSGBluetoothVariantCodingProviderProxy(const char *key, const CHBChannel &channel) __asm__("FUN_09031824");

CSGBluetoothVariantCodingProviderProxy *createCSGBluetoothVariantCodingProviderProxy(const char *key, const CHBChannel &channel)
{
    return new CSGBluetoothVariantCodingProviderProxy(key, channel);
}
