#ifndef SCARDRIVERASSISTANCEDATA15_H
#define SCARDRIVERASSISTANCEDATA15_H

#include "CHBPayloadStream.h"
#include "ECarDriverAssistanceValue18.h"

struct SCarDriverAssistanceData15 {
    ECarDriverAssistanceValue18 m_0;
    ECarDriverAssistanceValue18 m_4;
    ECarDriverAssistanceValue18 m_8;
    ECarDriverAssistanceValue18 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData15 &value);

#endif
