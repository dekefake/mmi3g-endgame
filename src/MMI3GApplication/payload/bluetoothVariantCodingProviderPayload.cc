/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK41CSGBluetoothVariantCodingProviderResponse=0x09031f28 _ZlsR15CHBOutputStreamRK9CHBString=0x08077954 _ZrsR14CHBInputStreamR41CSGBluetoothVariantCodingProviderResponse=0x09031ee4 _ZrsR14CHBInputStreamR9CHBString=0x0807809c */
#include "bluetoothVariantCodingProviderPayload.h"

CHBInputStream &operator>>(CHBInputStream &stream, CSGBluetoothVariantCodingProviderResponse &value)
{
    stream >> value.m_0;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBluetoothVariantCodingProviderResponse &value)
{
    stream << value.m_0;
    return stream;
}
