#ifndef SCARDRIVERASSISTANCEDATA6_H
#define SCARDRIVERASSISTANCEDATA6_H

#include "CHBPayloadStream.h"
#include "ECarDriverAssistanceValue14.h"
#include "ECarDriverAssistanceValue15.h"

struct SCarDriverAssistanceData6 {
    ECarDriverAssistanceValue14 m_0;
    ECarDriverAssistanceValue15 m_4;
    int m_8;
    ECarDriverAssistanceValue14 m_12;
    int m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData6 &value);

#endif
