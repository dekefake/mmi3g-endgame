#ifndef PERSISTENCYADMINPAYLOAD_H
#define PERSISTENCYADMINPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "CHBString.h"
#include "SDTCPParamLoaderData1.h"
#include "SDTCPParamLoaderData2.h"
#include "SDTCPParamLoaderData3.h"
#include "STmcData1.h"

struct CSGPersistencyAdminResponse {
    unsigned m_0;
    bool m_4;
    unsigned m_8;
    unsigned m_12;
    CHBString m_16;
    bool m_20;
    bool m_21;
    SDTCPParamLoaderData1 m_22;
    CHBByteBuffer m_28;
    unsigned m_52;
    STmcData1 m_56;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyAdminResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyAdminResponse &value);

struct CSGPersistencyAdminRequest {
    unsigned m_0;
    bool m_4;
    CHBString m_8;
    bool m_12;
    SDTCPParamLoaderData1 m_14;
    CHBByteBuffer m_20;
    SDTCPParamLoaderData2 m_44;
    SDTCPParamLoaderData3 m_48;
    CHBString m_52;
    bool m_56;
    STmcData1 m_57;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGPersistencyAdminRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGPersistencyAdminRequest &value);

#endif
