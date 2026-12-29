#ifndef SCARDRIVERASSISTANCEDATA9_H
#define SCARDRIVERASSISTANCEDATA9_H

#include "CHBPayloadStream.h"

struct SCarDriverAssistanceData9 {
    bool m_0;
    bool m_1;
    bool m_2;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData9 &value);

#endif
