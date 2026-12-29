#ifndef SCARDRIVERASSISTANCEDATA13_H
#define SCARDRIVERASSISTANCEDATA13_H

#include "CHBPayloadStream.h"

struct SCarDriverAssistanceData13 {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    unsigned m_16;
    unsigned m_20;
    unsigned m_24;
    unsigned m_28;
    unsigned m_32;
    unsigned m_36;
    unsigned m_40;
    unsigned m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData13 &value);

#endif
