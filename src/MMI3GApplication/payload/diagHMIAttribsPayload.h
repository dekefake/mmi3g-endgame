#ifndef DIAGHMIATTRIBSPAYLOAD_H
#define DIAGHMIATTRIBSPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

enum EDiagHMIAttribsValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue1 &value);

enum EDiagHMIAttribsValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue2 &value);

enum EDiagHMIAttribsValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue3 &value);

enum EDiagHMIAttribsValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue4 &value);

enum EDiagHMIAttribsValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue5 &value);

enum EDiagHMIAttribsValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue6 &value);

enum EDiagHMIAttribsValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue7 &value);

enum EDiagHMIAttribsValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue8 &value);

enum EDiagHMIAttribsValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue9 &value);

enum EDiagHMIAttribsValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue10 &value);

enum EDiagHMIAttribsValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue11 &value);

enum EDiagHMIAttribsValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue12 &value);

enum EDiagHMIAttribsValue13 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue13 &value);

enum EDiagHMIAttribsValue14 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDiagHMIAttribsValue14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDiagHMIAttribsValue14 &value);

struct SDiagHMIAttribsData1 {
    EDiagHMIAttribsValue8 m_0;
    EDiagHMIAttribsValue9 m_4;
    EDiagHMIAttribsValue10 m_8;
    EDiagHMIAttribsValue11 m_12;
    EDiagHMIAttribsValue12 m_16;
    EDiagHMIAttribsValue13 m_20;
    EDiagHMIAttribsValue14 m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDiagHMIAttribsData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDiagHMIAttribsData1 &value);

struct CSPHDiagHMIAttribsResponse {
    EMOSTServiceBrokerValue1 m_0;
    EDiagHMIAttribsValue1 m_4;
    EDiagHMIAttribsValue6 m_8;
    EDiagHMIAttribsValue5 m_12;
    EDiagHMIAttribsValue7 m_16;
    EDiagHMIAttribsValue3 m_20;
    int m_24;
    EDiagHMIAttribsValue2 m_28;
    SDiagHMIAttribsData1 m_32;
    bool m_60;
    EDiagHMIAttribsValue4 m_64;
    unsigned m_68;
    unsigned m_72;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDiagHMIAttribsResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHDiagHMIAttribsResponse &value);

#endif
