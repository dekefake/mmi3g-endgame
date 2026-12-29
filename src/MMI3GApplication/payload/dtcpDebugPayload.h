#ifndef DTCPDEBUGPAYLOAD_H
#define DTCPDEBUGPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EDTCPDebugValue2.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SDTCPDebugData1.h"

enum EDTCPDebugValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPDebugValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPDebugValue1 &value);

struct CGDTCPDebugRequest {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EDTCPDebugValue1 m_8;
    bool m_12;
    unsigned short m_14;
    unsigned short m_16;
    unsigned short m_18;
    bool m_20;
    unsigned short m_22;
    bool m_24;
    int m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGDTCPDebugRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGDTCPDebugRequest &value);

#endif
