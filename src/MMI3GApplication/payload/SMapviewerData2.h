#ifndef SMAPVIEWERDATA2_H
#define SMAPVIEWERDATA2_H

#include "CHBPayloadStream.h"

struct SMapviewerData2 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerData2 &value);

#endif
