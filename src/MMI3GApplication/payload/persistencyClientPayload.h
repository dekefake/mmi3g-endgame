#ifndef PERSISTENCYCLIENTPAYLOAD_H
#define PERSISTENCYCLIENTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "CHBString.h"
#include "SDTCPParamLoaderData1.h"

struct CSGPersistencyClientResponse {
    CHBString m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyClientResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyClientResponse &value);

struct CSGPersistencyClientRequest {
    bool m_0;
    SDTCPParamLoaderData1 m_2;
    CHBByteBuffer m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyClientRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyClientRequest &value);

#endif
