#ifndef SSSPAYLOAD_H
#define SSSPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

enum ESSSValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESSSValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESSSValue1 &value);

enum ESSSValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESSSValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESSSValue2 &value);

struct CSPHSSSRequest {
    CHBString m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSSSRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHSSSRequest &value);

#endif
