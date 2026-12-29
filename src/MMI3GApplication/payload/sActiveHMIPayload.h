#ifndef SACTIVEHMIPAYLOAD_H
#define SACTIVEHMIPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CGMap2DLocation.h"
#include "EMOSTServiceBrokerValue1.h"

struct CSGSActiveHMIResponse {
    EMOSTServiceBrokerValue1 m_0;
    int m_4;
    unsigned m_8;
    CGMap2DLocation m_12;
    unsigned m_44;
    CGMap2DLocation m_48;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSActiveHMIResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGSActiveHMIResponse &value);

enum ESActiveHMIValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESActiveHMIValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESActiveHMIValue1 &value);

struct CSGSActiveHMIRequest {
    CGMap2DLocation m_0;
    EMOSTServiceBrokerValue1 m_32;
    ESActiveHMIValue1 m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSActiveHMIRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGSActiveHMIRequest &value);

enum ESActiveHMIValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESActiveHMIValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESActiveHMIValue2 &value);

enum ESActiveHMIValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESActiveHMIValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESActiveHMIValue3 &value);

enum ESActiveHMIValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESActiveHMIValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESActiveHMIValue4 &value);

enum ESActiveHMIValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESActiveHMIValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESActiveHMIValue5 &value);

enum ESActiveHMIValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESActiveHMIValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESActiveHMIValue6 &value);

enum ESActiveHMIValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESActiveHMIValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESActiveHMIValue7 &value);

struct SSActiveHMIData1 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSActiveHMIData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSActiveHMIData1 &value);

#endif
