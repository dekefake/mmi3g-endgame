#ifndef SWDLLOGGINGPAYLOAD_H
#define SWDLLOGGINGPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"

struct CSPHSwdlLoggingRequest {
    CHBString m_0;
    unsigned short m_4;
    unsigned short m_6;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSwdlLoggingRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHSwdlLoggingRequest &value);

struct SSwdlLoggingData1 {
    bool m_0;
    bool m_1;
    bool m_2;
    bool m_3;
    bool m_4;
    bool m_5;
    bool m_6;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSwdlLoggingData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSwdlLoggingData1 &value);

#endif
