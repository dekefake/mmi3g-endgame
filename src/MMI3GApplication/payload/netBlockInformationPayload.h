#ifndef NETBLOCKINFORMATIONPAYLOAD_H
#define NETBLOCKINFORMATIONPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "EMOSTServiceBrokerValue2.h"
#include "SNetBlockInformationData1.h"
#include "SNetBlockInformationData2.h"
#include "SNetBlockInformationData3.h"
#include "SSyncRoutingData1.h"
#include "SSyncRoutingData2.h"

enum ENetBlockInformationValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENetBlockInformationValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENetBlockInformationValue1 &value);

enum ENetBlockInformationValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENetBlockInformationValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENetBlockInformationValue2 &value);

enum ENetBlockInformationValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENetBlockInformationValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENetBlockInformationValue3 &value);

struct CHBNetBlockInformationResponse {
    bool m_0;
    EMOSTServiceBrokerValue2 m_4;
    SSyncRoutingData1 m_8;
    SSyncRoutingData2 m_12;
    ENetBlockInformationValue3 m_20;
    ENetBlockInformationValue2 m_24;
    unsigned short m_28;
    bool m_30;
    ENetBlockInformationValue1 m_32;
    CHBByteBuffer m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBNetBlockInformationResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBNetBlockInformationResponse &value);

enum ENetBlockInformationValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENetBlockInformationValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENetBlockInformationValue4 &value);

struct CHBNetBlockInformationRequest {
    bool m_0;
    ENetBlockInformationValue1 m_4;
    unsigned short m_8;
    bool m_10;
    CHBByteBuffer m_12;
    unsigned short m_36;
    ENetBlockInformationValue4 m_40;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBNetBlockInformationRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBNetBlockInformationRequest &value);

#endif
