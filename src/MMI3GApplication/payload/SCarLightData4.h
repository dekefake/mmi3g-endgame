#ifndef SCARLIGHTDATA4_H
#define SCARLIGHTDATA4_H

#include "CHBPayloadStream.h"

struct SCarLightData4 {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarLightData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarLightData4 &value);

#endif
