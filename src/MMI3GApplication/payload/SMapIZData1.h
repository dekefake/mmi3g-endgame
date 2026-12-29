#ifndef SMAPIZDATA1_H
#define SMAPIZDATA1_H

#include "CHBPayloadStream.h"

struct SMapIZData1 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapIZData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapIZData1 &value);

#endif
