#ifndef SNAVDATA31_H
#define SNAVDATA31_H

#include "CHBPayloadStream.h"

struct SNavData31 {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData31 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData31 &value);

#endif
