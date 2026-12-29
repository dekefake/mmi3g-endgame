#ifndef SMOSTCONTROLDATA6_H
#define SMOSTCONTROLDATA6_H

#include "CHBPayloadStream.h"
#include "SMOSTControlData5.h"

struct SMOSTControlData6 {
    SMOSTControlData5 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTControlData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMOSTControlData6 &value);

#endif
