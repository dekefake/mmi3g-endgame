#ifndef SMSPAYLOAD_H
#define SMSPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ESMSValue4.h"
#include "ESMSValue5.h"
#include "ESMSValue6.h"
#include "ESelfDiagnosisTriggerValue2.h"
#include "ESelfDiagnosisTriggerValue3.h"
#include "ESmsForBthsValue1.h"
#include "ESmsForBthsValue2.h"
#include "ESmsValue1.h"
#include "ESmsValue2.h"
#include "ESmsValue3.h"
#include "SSMSData1.h"
#include "SSMSData10.h"
#include "SSMSData11.h"
#include "SSMSData12.h"
#include "SSMSData13.h"
#include "SSMSData14.h"
#include "SSMSData15.h"
#include "SSMSData2.h"
#include "SSMSData3.h"
#include "SSMSData4.h"
#include "SSMSData5.h"
#include "SSMSData6.h"
#include "SSMSData7.h"
#include "SSMSData8.h"
#include "SSMSData9.h"

struct SSmsData1 {
    ESmsForBthsValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    ESmsForBthsValue2 m_8;
    CHBString m_12;
    CHBString m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SSmsData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SSmsData1 &value);

enum ESMSValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESMSValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESMSValue1 &value);

enum ESMSValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESMSValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESMSValue2 &value);

enum ESMSValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESMSValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESMSValue3 &value);

struct CSPHSMSRequest {
    int m_0;
    CHBString m_4;
    CHBString m_8;
    ESMSValue3 m_12;
    ESmsForBthsValue1 m_16;
    ESmsForBthsValue2 m_20;
    CHBString m_24;
    bool m_28;
    ESelfDiagnosisTriggerValue2 m_32;
    ESelfDiagnosisTriggerValue3 m_36;
    int m_40;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSMSRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHSMSRequest &value);

#endif
