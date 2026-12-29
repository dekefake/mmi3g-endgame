#ifndef CARPARKINGSYSTEMPAYLOAD_H
#define CARPARKINGSYSTEMPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SCarLightData1.h"
#include "SCarLightData2.h"
#include "SCarLightData3.h"
#include "SCarLightData4.h"

enum ECarParkingSystemValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarParkingSystemValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarParkingSystemValue1 &value);

enum ECarParkingSystemValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarParkingSystemValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarParkingSystemValue2 &value);

enum ECarParkingSystemValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarParkingSystemValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarParkingSystemValue3 &value);

enum ECarParkingSystemValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarParkingSystemValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarParkingSystemValue4 &value);

enum ECarParkingSystemValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarParkingSystemValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarParkingSystemValue5 &value);

enum ECarParkingSystemValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarParkingSystemValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarParkingSystemValue6 &value);

struct CSPHCarParkingSystemResponse {
    SCarLightData1 m_0;
    ECarParkingSystemValue2 m_28;
    EMOSTServiceBrokerValue1 m_32;
    EMOSTServiceBrokerValue1 m_36;
    EMOSTServiceBrokerValue1 m_40;
    EMOSTServiceBrokerValue1 m_44;
    unsigned m_48;
    SCarLightData2 m_52;
    SCarLightData3 m_68;
    unsigned m_84;
    ECarParkingSystemValue3 m_88;
    ECarParkingSystemValue4 m_92;
    SCarLightData4 m_96;
    ECarParkingSystemValue1 m_108;
    ECarParkingSystemValue5 m_112;
    ECarParkingSystemValue6 m_116;
    ECarParkingSystemValue1 m_120;
    ECarParkingSystemValue5 m_124;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarParkingSystemResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarParkingSystemResponse &value);

struct CSPHCarParkingSystemRequest {
    ECarParkingSystemValue2 m_0;
    unsigned m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    ECarParkingSystemValue4 m_16;
    unsigned m_20;
    ECarParkingSystemValue1 m_24;
    unsigned m_28;
    ECarParkingSystemValue5 m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarParkingSystemRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarParkingSystemRequest &value);

enum ECarParkingSystemValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarParkingSystemValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarParkingSystemValue7 &value);

struct SCarParkingSystemData1 {
    bool m_0;
    bool m_1;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    unsigned m_16;
    unsigned m_20;
    unsigned m_24;
    unsigned m_28;
    unsigned m_32;
    unsigned m_36;
    unsigned m_40;
    unsigned m_44;
    unsigned m_48;
    unsigned m_52;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarParkingSystemData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarParkingSystemData1 &value);

struct SCarParkingSystemData2 {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarParkingSystemData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarParkingSystemData2 &value);

struct SCarParkingSystemData3 {
    bool m_0;
    bool m_1;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarParkingSystemData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarParkingSystemData3 &value);

struct SCarParkingSystemData4 {
    ECarParkingSystemValue7 m_0;
    ECarParkingSystemValue7 m_4;
    ECarParkingSystemValue7 m_8;
    ECarParkingSystemValue7 m_12;
    ECarParkingSystemValue7 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarParkingSystemData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarParkingSystemData4 &value);

#endif
