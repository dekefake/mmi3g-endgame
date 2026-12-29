#ifndef SCARDRIVERASSISTANCEDATA7_H
#define SCARDRIVERASSISTANCEDATA7_H

#include "CHBPayloadStream.h"
#include "ECarDriverAssistanceValue14.h"
#include "ECarDriverAssistanceValue15.h"

struct SCarDriverAssistanceData7 {
    ECarDriverAssistanceValue14 m_0;
    int m_4;
    ECarDriverAssistanceValue14 m_8;
    int m_12;
    ECarDriverAssistanceValue15 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData7 &value);

#endif
