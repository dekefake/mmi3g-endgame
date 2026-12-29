#ifndef PERSISTENCEENGINEERINGPAYLOAD_H
#define PERSISTENCEENGINEERINGPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "EPersistenceEngineeringValue1.h"
#include "EPersistenceEngineeringValue2.h"
#include "EPersistenceEngineeringValue3.h"
#include "SPersistenceEngineeringData1.h"
#include "SPersistenceEngineeringData2.h"

struct CSPPersistenceEngineeringResponse {
    int m_0;
    CHBByteBuffer m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPPersistenceEngineeringResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPPersistenceEngineeringResponse &value);

struct CSPPersistenceEngineeringRequest {
    int m_0;
    CHBByteBuffer m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPPersistenceEngineeringRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPPersistenceEngineeringRequest &value);

#endif
