#ifndef BLUETOOTHVARIANTCODINGPROVIDERPAYLOAD_H
#define BLUETOOTHVARIANTCODINGPROVIDERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

struct CSGBluetoothVariantCodingProviderResponse {
    CHBString m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBluetoothVariantCodingProviderResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGBluetoothVariantCodingProviderResponse &value);

#endif
