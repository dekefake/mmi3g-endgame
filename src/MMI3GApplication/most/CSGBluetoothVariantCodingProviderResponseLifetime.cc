/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN41CSGBluetoothVariantCodingProviderResponseC1ER14CHBInputStream=0x09031f04 */
#include "CHBString.h"

class CHBInputStream;

class CSGBluetoothVariantCodingProviderResponse {
public:
    CSGBluetoothVariantCodingProviderResponse(CHBInputStream &stream);

private:
    CHBString m_0;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGBluetoothVariantCodingProviderResponse &value) __asm__("FUN_09031ee4");

CSGBluetoothVariantCodingProviderResponse::CSGBluetoothVariantCodingProviderResponse(CHBInputStream &stream)
{
    stream >> *this;
}
