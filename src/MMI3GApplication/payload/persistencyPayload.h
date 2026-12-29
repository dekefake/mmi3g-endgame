#ifndef PERSISTENCYPAYLOAD_H
#define PERSISTENCYPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "CHBString.h"
#include "SDTCPParamLoaderData1.h"
#include "SDTCPParamLoaderData2.h"
#include "SDTCPParamLoaderData3.h"

struct CSGPersistencyResponse {
    unsigned m_0;
    CHBString m_4;
    bool m_8;
    unsigned m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyResponse &value);

struct CSGPersistencyRequest {
    CHBString m_0;
    bool m_4;
    SDTCPParamLoaderData1 m_6;
    CHBByteBuffer m_12;
    SDTCPParamLoaderData2 m_36;
    SDTCPParamLoaderData3 m_40;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyRequest &value);

#endif
