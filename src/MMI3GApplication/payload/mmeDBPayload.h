#ifndef MMEDBPAYLOAD_H
#define MMEDBPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"

enum EMmeDBValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDBValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeDBValue1 &value);

enum EMmeDBValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDBValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeDBValue2 &value);

enum EMmeDBValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDBValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeDBValue3 &value);

enum EMmeDBValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDBValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeDBValue4 &value);

struct CSGMmeDBResponse {
    EMmeDBValue3 m_0;
    EMmeDBValue2 m_4;
    EMmeDBValue1 m_8;
    EMmeDBValue4 m_12;
    CHBString m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeDBResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeDBResponse &value);

enum EMmeDBValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDBValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeDBValue5 &value);

enum EMmeDBValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeDBValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeDBValue6 &value);

struct CSGMmeDBRequest {
    CHBString m_0;
    CHBString m_4;
    EMmeDBValue5 m_8;
    unsigned m_12;
    EMmeDBValue6 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeDBRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeDBRequest &value);

struct SMmeDBData1 {
    int m_0;
    int m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    int m_16;
    int m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMmeDBData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMmeDBData1 &value);

#endif
