#ifndef SCARDRIVERASSISTANCEDATA12_H
#define SCARDRIVERASSISTANCEDATA12_H

#include "CHBPayloadStream.h"

struct SCarDriverAssistanceData12 {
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
    unsigned m_48;
    unsigned m_52;
    unsigned m_56;
    unsigned m_60;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData12 &value);

#endif
