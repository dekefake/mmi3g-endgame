#ifndef SDARSTUNERENGINEERINGPAYLOAD_H
#define SDARSTUNERENGINEERINGPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"

enum ESDARSTunerEngineeringValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerEngineeringValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerEngineeringValue1 &value);

enum ESDARSTunerEngineeringValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerEngineeringValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerEngineeringValue2 &value);

struct SSDARSTunerEngineeringData1 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSDARSTunerEngineeringData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSDARSTunerEngineeringData1 &value);

enum ESDARSTunerEngineeringValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESDARSTunerEngineeringValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESDARSTunerEngineeringValue3 &value);

struct CSPHSDARSTunerEngineeringRequest {
    ESDARSTunerEngineeringValue1 m_0;
    bool m_4;
    ESDARSTunerEngineeringValue3 m_8;
    unsigned short m_12;
    unsigned short m_14;
    EMOSTServiceBrokerValue1 m_16;
    EMOSTServiceBrokerValue1 m_20;
    EMOSTServiceBrokerValue1 m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSDARSTunerEngineeringRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHSDARSTunerEngineeringRequest &value);

#endif
