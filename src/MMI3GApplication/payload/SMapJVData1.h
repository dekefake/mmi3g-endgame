#ifndef SMAPJVDATA1_H
#define SMAPJVDATA1_H

#include "CHBPayloadStream.h"

struct SMapJVData1 {
    int m_data[21];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapJVData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapJVData1 &value);

#endif
