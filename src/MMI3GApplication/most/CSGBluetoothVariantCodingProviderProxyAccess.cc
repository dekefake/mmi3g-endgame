/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN38CSGBluetoothVariantCodingProviderProxy8getProxyEPKc=0x09031668 _ZN38CSGBluetoothVariantCodingProviderProxy11s_interfaceE=0x0997d224 _ZN38CSGBluetoothVariantCodingProviderProxy6createEPKcRK10CHBChannel=0x09031824 _ZN38CSGBluetoothVariantCodingProviderProxy7releaseEv=0x09031694 */
#include "CHBProxyBase.h"

class CSGBluetoothVariantCodingProviderProxy : public CHBProxyBase {
public:
    CSGBluetoothVariantCodingProviderProxy(const char *key, const CHBChannel &channel);
    static CSGBluetoothVariantCodingProviderProxy *getProxy(const char *name);
    void release();

private:
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

CSGBluetoothVariantCodingProviderProxy *CSGBluetoothVariantCodingProviderProxy::getProxy(const char *name)
{
    return static_cast<CSGBluetoothVariantCodingProviderProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGBluetoothVariantCodingProviderProxy::release()
{
    CHBProxyBase::release(0, 0);
}
