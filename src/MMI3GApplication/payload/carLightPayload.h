#ifndef CARLIGHTPAYLOAD_H
#define CARLIGHTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "ECarLightValue3.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SCarKombiData1.h"
#include "SCarKombiData2.h"
#include "SCarLightData1.h"
#include "SCarLightData2.h"
#include "SCarLightData3.h"
#include "SCarLightData4.h"

enum ECarLightValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarLightValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarLightValue1 &value);

enum ECarLightValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarLightValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarLightValue2 &value);

struct CSPHCarLightResponse {
    SCarKombiData2 m_0;
    ECarLightValue2 m_32;
    EMOSTServiceBrokerValue1 m_36;
    EMOSTServiceBrokerValue1 m_40;
    EMOSTServiceBrokerValue1 m_44;
    EMOSTServiceBrokerValue1 m_48;
    EMOSTServiceBrokerValue1 m_52;
    EMOSTServiceBrokerValue1 m_56;
    EMOSTServiceBrokerValue1 m_60;
    SCarKombiData1 m_64;
    EMOSTServiceBrokerValue1 m_88;
    unsigned m_92;
    ECarLightValue1 m_96;
    unsigned m_100;
    unsigned m_104;
    unsigned m_108;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarLightResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarLightResponse &value);

struct CSPHCarLightRequest {
    EMOSTServiceBrokerValue1 m_0;
    unsigned m_4;
    ECarLightValue1 m_8;
    ECarLightValue2 m_12;
    EMOSTServiceBrokerValue1 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarLightRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarLightRequest &value);

#endif
