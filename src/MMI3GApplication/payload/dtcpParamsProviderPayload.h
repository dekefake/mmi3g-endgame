#ifndef DTCPPARAMSPROVIDERPAYLOAD_H
#define DTCPPARAMSPROVIDERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"

struct CSGDTCPParamsProviderResponse {
    unsigned m_0;
    CHBByteBuffer m_4;
    CHBByteBuffer m_28;
    CHBByteBuffer m_52;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGDTCPParamsProviderResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGDTCPParamsProviderResponse &value);

#endif
