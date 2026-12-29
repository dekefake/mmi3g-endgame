#ifndef SBTDATA6_H
#define SBTDATA6_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

struct SBtData6 {
    CHBString m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBtData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBtData6 &value);

#endif
