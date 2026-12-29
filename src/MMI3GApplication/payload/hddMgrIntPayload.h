#ifndef HDDMGRINTPAYLOAD_H
#define HDDMGRINTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EHddMgrIntValue1.h"
#include "EHddMgrIntValue2.h"
#include "EHddMgrIntValue3.h"
#include "EHddMgrIntValue6.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ESwdlDevCtrlResult.h"

enum EHddMgrIntValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue4 &value);

enum EHddMgrIntValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue5 &value);

enum EHddMgrIntValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue7 &value);

enum EHddMgrIntValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EHddMgrIntValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EHddMgrIntValue8 &value);

struct CHddMgrIntRequest {
    CHBString m_0;
    CHBString m_4;
    EHddMgrIntValue4 m_8;
    CHBString m_12;
    CHBString m_16;
    EHddMgrIntValue8 m_20;
    int m_24;
    unsigned m_28;
    unsigned m_32;
    EHddMgrIntValue7 m_36;
    EMOSTServiceBrokerValue1 m_40;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHddMgrIntRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHddMgrIntRequest &value);

#endif
