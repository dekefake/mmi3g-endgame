#ifndef SMSFORBTHSPAYLOAD_H
#define SMSFORBTHSPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "ESmsForBthsValue1.h"
#include "ESmsForBthsValue2.h"

enum ESmsForBthsValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESmsForBthsValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESmsForBthsValue3 &value);

enum ESmsForBthsValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESmsForBthsValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESmsForBthsValue4 &value);

struct CSPSmsForBthsRequest {
    int m_0;
    CHBString m_4;
    ESmsForBthsValue1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPSmsForBthsRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPSmsForBthsRequest &value);

#endif
