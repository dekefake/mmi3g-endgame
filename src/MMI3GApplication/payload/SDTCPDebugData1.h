#ifndef SDTCPDEBUGDATA1_H
#define SDTCPDEBUGDATA1_H

#include "CHBPayloadStream.h"
#include "EDTCPDebugValue2.h"

struct SDTCPDebugData1 {
    int m_0;
    EDTCPDebugValue2 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPDebugData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPDebugData1 &value);

#endif
