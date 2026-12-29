#ifndef DTCPPAYLOAD_H
#define DTCPPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "SDTCPDebugData1.h"

enum EDTCPValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPValue1 &value);

struct CGDTCPResponse {
    SDTCPDebugData1 m_0;
    int m_8;
    bool m_12;
    bool m_13;
    bool m_14;
    bool m_15;
    bool m_16;
    CHBByteBuffer m_20;
    bool m_44;
    bool m_45;
    EDTCPValue1 m_48;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGDTCPResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGDTCPResponse &value);

enum EDTCPValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPValue2 &value);

enum EDTCPValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPValue3 &value);

#endif
