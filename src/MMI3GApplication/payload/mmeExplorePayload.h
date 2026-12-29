#ifndef MMEEXPLOREPAYLOAD_H
#define MMEEXPLOREPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SMapviewerData2.h"

enum EMmeExploreValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeExploreValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeExploreValue1 &value);

enum EMmeExploreValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMmeExploreValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMmeExploreValue2 &value);

struct CSGMmeExploreRequest {
    SMapviewerData2 m_0;
    CHBString m_8;
    unsigned m_12;
    int m_16;
    int m_20;
    int m_24;
    EMOSTServiceBrokerValue1 m_28;
    int m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmeExploreRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMmeExploreRequest &value);

#endif
