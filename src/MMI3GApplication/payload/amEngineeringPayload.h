#ifndef AMENGINEERINGPAYLOAD_H
#define AMENGINEERINGPAYLOAD_H

#include "CHBPayloadStream.h"

enum EAMEngineeringValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue1 &value);

enum EAMEngineeringValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue2 &value);

enum EAMEngineeringValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue3 &value);

enum EAMEngineeringValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue4 &value);

enum EAMEngineeringValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue5 &value);

enum EAMEngineeringValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue6 &value);

enum EAMEngineeringValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue7 &value);

enum EAMEngineeringValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMEngineeringValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMEngineeringValue8 &value);

struct CSPHAMEngineeringResponse {
    bool m_0;
    EAMEngineeringValue7 m_4;
    unsigned m_8;
    unsigned short m_12;
    unsigned m_16;
    unsigned m_20;
    unsigned m_24;
    unsigned m_28;
    EAMEngineeringValue8 m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAMEngineeringResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHAMEngineeringResponse &value);

struct CSPHAMEngineeringRequest {
    EAMEngineeringValue7 m_0;
    unsigned m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAMEngineeringRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHAMEngineeringRequest &value);

#endif
