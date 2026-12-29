#ifndef MOSTCONTROLPAYLOAD_H
#define MOSTCONTROLPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "EMOSTServiceBrokerValue2.h"
#include "SMOSTControlData1.h"
#include "SMOSTControlData2.h"
#include "SMOSTControlData6.h"

struct CHBMOSTControlResponse {
    bool m_0;
    EMOSTServiceBrokerValue2 m_4;
    unsigned m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTControlResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBMOSTControlResponse &value);

struct CHBMOSTControlRequest {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMOSTControlRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBMOSTControlRequest &value);

enum EMOSTControlValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTControlValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMOSTControlValue1 &value);

enum EMOSTControlValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EMOSTControlValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EMOSTControlValue2 &value);

struct SMOSTControlData8 {
    int m_data[3];
};

CHBInputStream &operator>>(CHBInputStream &stream, SMOSTControlData8 &value);

struct SMOSTControlData7 {
    SMOSTControlData8 m_0;
    CHBByteBuffer m_12;
    EMOSTControlValue1 m_36;
    EMOSTControlValue2 m_40;
};

CHBInputStream &operator>>(CHBInputStream &stream, SMOSTControlData7 &value);

#endif
