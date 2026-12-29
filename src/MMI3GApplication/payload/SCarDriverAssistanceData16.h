#ifndef SCARDRIVERASSISTANCEDATA16_H
#define SCARDRIVERASSISTANCEDATA16_H

#include "CHBPayloadStream.h"
#include "ECarDriverAssistanceValue18.h"

struct SCarDriverAssistanceData16 {
    ECarDriverAssistanceValue18 m_0;
    ECarDriverAssistanceValue18 m_4;
    ECarDriverAssistanceValue18 m_8;
    ECarDriverAssistanceValue18 m_12;
    ECarDriverAssistanceValue18 m_16;
    unsigned m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData16 &value);

#endif
