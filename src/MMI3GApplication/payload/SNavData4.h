#ifndef SNAVDATA4_H
#define SNAVDATA4_H

#include "CHBPayloadStream.h"

struct SNavData4 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavData4 &value);

#endif
