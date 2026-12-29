#ifndef DABTUNERENGINEERINGPAYLOAD_H
#define DABTUNERENGINEERINGPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EDABTunerEngineeringValue10.h"
#include "EDABTunerEngineeringValue11.h"
#include "EDABTunerEngineeringValue5.h"
#include "EDABTunerEngineeringValue6.h"
#include "EDABTunerEngineeringValue7.h"
#include "EDABTunerEngineeringValue8.h"
#include "EDABTunerEngineeringValue9.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SDABTunerEngineeringData8.h"
#include "SDABTunerEngineeringData9.h"

enum EDABTunerEngineeringValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue1 &value);

enum EDABTunerEngineeringValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue2 &value);

enum EDABTunerEngineeringValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue3 &value);

struct SDABTunerEngineeringData1 {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData1 &value);

struct SDABTunerEngineeringData2 {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData2 &value);

struct SDABTunerEngineeringData3 {
    char m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData3 &value);

struct SDABTunerEngineeringData4 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData4 &value);

struct SDABTunerEngineeringData5 {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData5 &value);

struct SDABTunerEngineeringData6 {
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData6 &value);

struct SDABTunerEngineeringData7 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDABTunerEngineeringData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDABTunerEngineeringData7 &value);

enum EDABTunerEngineeringValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDABTunerEngineeringValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDABTunerEngineeringValue4 &value);

struct CSPHDABTunerEngineeringRequest {
    EDABTunerEngineeringValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    unsigned m_16;
    bool m_20;
    int m_24;
    EDABTunerEngineeringValue2 m_28;
    EDABTunerEngineeringValue4 m_32;
    bool m_36;
    unsigned short m_38;
    unsigned short m_40;
    unsigned short m_42;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDABTunerEngineeringRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHDABTunerEngineeringRequest &value);

#endif
