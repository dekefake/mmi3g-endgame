#ifndef SNAVDATA5_H
#define SNAVDATA5_H

#include "CHBPayloadStream.h"

struct SNavData5 {
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData5 &value);

#endif
