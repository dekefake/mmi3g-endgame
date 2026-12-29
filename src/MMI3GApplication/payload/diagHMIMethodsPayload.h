#ifndef DIAGHMIMETHODSPAYLOAD_H
#define DIAGHMIMETHODSPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"
#include "STmcData1.h"

enum EDiagHMIMethodsValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIMethodsValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIMethodsValue1 &value);

enum EDiagHMIMethodsValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIMethodsValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIMethodsValue2 &value);

enum EDiagHMIMethodsValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIMethodsValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIMethodsValue3 &value);

struct CSPHDiagHMIMethodsResponse {
    STmcData1 m_0;
    EDiagHMIMethodsValue2 m_4;
    EDiagHMIMethodsValue1 m_8;
    int m_12;
    EDiagHMIMethodsValue3 m_16;
    bool m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDiagHMIMethodsResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHDiagHMIMethodsResponse &value);

enum EDiagHMIMethodsValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIMethodsValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIMethodsValue4 &value);

enum EDiagHMIMethodsValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIMethodsValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIMethodsValue5 &value);

enum EDiagHMIMethodsValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIMethodsValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIMethodsValue6 &value);

enum EDiagHMIMethodsValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIMethodsValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIMethodsValue7 &value);

struct CSPHDiagHMIMethodsRequest {
    EMOSTServiceBrokerValue1 m_0;
    EDiagHMIMethodsValue4 m_4;
    EDiagHMIMethodsValue7 m_8;
    EDiagHMIMethodsValue5 m_12;
    EDiagHMIMethodsValue6 m_16;
    bool m_20;
    EDiagHMIMethodsValue2 m_24;
    EDiagHMIMethodsValue1 m_28;
    int m_32;
    EDiagHMIMethodsValue3 m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDiagHMIMethodsRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHDiagHMIMethodsRequest &value);

#endif
