#ifndef TIMEPAYLOAD_H
#define TIMEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SMapviewerData1.h"

struct STimeData1 {
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STimeData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STimeData1 &value);

enum ETimeValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETimeValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETimeValue1 &value);

struct CSGTimeResponse {
    int m_0;
    SMapviewerData1 m_4;
    CHBString m_8;
    unsigned m_12;
    unsigned m_16;
    int m_20;
    ETimeValue1 m_24;
    SMapviewerData1 m_28;
    STimeData1 m_32;
    unsigned m_76;
    unsigned m_80;
    unsigned m_84;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTimeResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGTimeResponse &value);

struct STimeData2 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    unsigned m_8;
    unsigned m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STimeData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STimeData2 &value);

struct CSGTimeRequest {
    int m_0;
    ETimeValue1 m_4;
    SMapviewerData1 m_8;
    CHBString m_12;
    unsigned m_16;
    unsigned m_20;
    int m_24;
    SMapviewerData1 m_28;
    STimeData1 m_32;
    STimeData2 m_76;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTimeRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGTimeRequest &value);

#endif
