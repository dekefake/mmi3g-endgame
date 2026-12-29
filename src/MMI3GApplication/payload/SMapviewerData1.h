#ifndef SMAPVIEWERDATA1_H
#define SMAPVIEWERDATA1_H

#include "CHBPayloadStream.h"

struct SMapviewerData1 {
    short m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMapviewerData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMapviewerData1 &value);

#endif
