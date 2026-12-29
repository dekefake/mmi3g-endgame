#ifndef SCARDRIVERASSISTANCEDATA11_H
#define SCARDRIVERASSISTANCEDATA11_H

#include "CHBPayloadStream.h"
#include "ECarDriverAssistanceValue16.h"

struct SCarDriverAssistanceData11 {
    ECarDriverAssistanceValue16 m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    unsigned m_16;
    unsigned m_20;
    unsigned m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData11 &value);

#endif
