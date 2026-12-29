#ifndef MOSTSERVICEBROKERPAYLOAD_H
#define MOSTSERVICEBROKERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"
#include "EMOSTServiceBrokerValue2.h"
#include "SMOSTControlData1.h"
#include "SMOSTControlData2.h"
#include "SMOSTServiceBrokerData1.h"
#include "SMOSTServiceBrokerData5.h"

struct SMOSTServiceBrokerData2 {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMOSTServiceBrokerData2 &value);

struct SMOSTServiceBrokerData3 {
    SMOSTServiceBrokerData2 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMOSTServiceBrokerData3 &value);

struct SMOSTServiceBrokerData6 {
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMOSTServiceBrokerData6 &value);

struct SMOSTServiceBrokerData7 {
    SMOSTServiceBrokerData6 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SMOSTServiceBrokerData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SMOSTServiceBrokerData7 &value);

struct CHBMOSTServiceBrokerResponse {
    SMOSTServiceBrokerData5 m_0;
    SMOSTControlData2 m_32;
    SMOSTControlData1 m_48;
    SMOSTControlData1 m_140;
    SMOSTServiceBrokerData5 m_232;
    SMOSTServiceBrokerData5 m_264;
    SMOSTServiceBrokerData7 m_296;
    SMOSTServiceBrokerData3 m_320;
    SMOSTServiceBrokerData5 m_344;
    SMOSTServiceBrokerData5 m_376;
    SMOSTServiceBrokerData5 m_408;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTServiceBrokerResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBMOSTServiceBrokerResponse &value);

enum EMOSTServiceBrokerValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTServiceBrokerValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMOSTServiceBrokerValue3 &value);

enum EMOSTServiceBrokerValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTServiceBrokerValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMOSTServiceBrokerValue4 &value);

enum EMOSTServiceBrokerValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTServiceBrokerValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMOSTServiceBrokerValue5 &value);

#endif
