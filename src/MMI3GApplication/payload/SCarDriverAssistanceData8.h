#ifndef SCARDRIVERASSISTANCEDATA8_H
#define SCARDRIVERASSISTANCEDATA8_H

#include "CHBPayloadStream.h"

struct SCarDriverAssistanceData8 {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData8 &value);

#endif
