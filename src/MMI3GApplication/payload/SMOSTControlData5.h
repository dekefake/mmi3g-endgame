#ifndef SMOSTCONTROLDATA5_H
#define SMOSTCONTROLDATA5_H

#include "CHBPayloadStream.h"

struct SMOSTControlData5 {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTControlData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMOSTControlData5 &value);

#endif
