#ifndef SCARDRIVERASSISTANCEDATA14_H
#define SCARDRIVERASSISTANCEDATA14_H

#include "CHBPayloadStream.h"
#include "ECarDriverAssistanceValue17.h"

struct SCarDriverAssistanceData14 {
    unsigned m_0;
    ECarDriverAssistanceValue17 m_4;
    bool m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData14 &value);

#endif
