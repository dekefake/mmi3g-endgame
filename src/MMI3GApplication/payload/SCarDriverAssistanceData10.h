#ifndef SCARDRIVERASSISTANCEDATA10_H
#define SCARDRIVERASSISTANCEDATA10_H

#include "CHBPayloadStream.h"

struct SCarDriverAssistanceData10 {
    bool m_0;
    bool m_1;
    bool m_2;
    bool m_3;
    unsigned m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData10 &value);

#endif
