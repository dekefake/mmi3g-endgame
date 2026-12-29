#ifndef TELEPHONYSTATESPAYLOAD_H
#define TELEPHONYSTATESPAYLOAD_H

#include "CHBPayloadStream.h"

enum ETelephonyStatesValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETelephonyStatesValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETelephonyStatesValue1 &value);

struct CSPHTelephonyStatesResponse {
    ETelephonyStatesValue1 m_0;
    unsigned m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTelephonyStatesResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHTelephonyStatesResponse &value);

#endif
