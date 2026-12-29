#ifndef DIAGDVDTESTPAYLOAD_H
#define DIAGDVDTESTPAYLOAD_H

#include "CHBPayloadStream.h"

struct CSPDiagDVDTestResponse {
    unsigned short m_0;
    int m_4;
    int m_8;
    int m_12;
    unsigned short m_16;
    unsigned short m_18;
    int m_20;
    unsigned short m_24;
    unsigned m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPDiagDVDTestResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPDiagDVDTestResponse &value);

struct CSPDiagDVDTestRequest {
    unsigned short m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPDiagDVDTestRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPDiagDVDTestRequest &value);

#endif
