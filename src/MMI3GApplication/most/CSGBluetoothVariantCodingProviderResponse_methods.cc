/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN41CSGBluetoothVariantCodingProviderResponseC1ERKS_=0x09031eac */
#include "CHBString.h"

class CSGBluetoothVariantCodingProviderResponse {
public:
    CSGBluetoothVariantCodingProviderResponse(const CSGBluetoothVariantCodingProviderResponse &other);
    CSGBluetoothVariantCodingProviderResponse &operator=(const CSGBluetoothVariantCodingProviderResponse &other) __asm__("FUN_080641d0");

    CHBString m_0;
};

class CSyncEndpoint {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int vf0c();
    int width() __asm__("FUN_09036ca4");
};

CSGBluetoothVariantCodingProviderResponse::CSGBluetoothVariantCodingProviderResponse(const CSGBluetoothVariantCodingProviderResponse &other)
{
    *this = other;
}

int CSyncEndpoint::width()
{
    return (unsigned char)vf0c();
}
