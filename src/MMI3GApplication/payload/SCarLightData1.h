#ifndef SCARLIGHTDATA1_H
#define SCARLIGHTDATA1_H

#include "CHBPayloadStream.h"
#include "ECarLightValue3.h"

struct SCarLightData1 {
    ECarLightValue3 m_0;
    ECarLightValue3 m_4;
    ECarLightValue3 m_8;
    ECarLightValue3 m_12;
    ECarLightValue3 m_16;
    ECarLightValue3 m_20;
    ECarLightValue3 m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarLightData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarLightData1 &value);

#endif
