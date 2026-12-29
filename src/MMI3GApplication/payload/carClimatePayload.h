#ifndef CARCLIMATEPAYLOAD_H
#define CARCLIMATEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "ECallListsValue6.h"
#include "ECarClimateValue5.h"
#include "ECarClimateValue6.h"
#include "ECarClimateValue7.h"
#include "ECarClimateValue8.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SCallListsData7.h"
#include "SCarClimateData1.h"
#include "SCarClimateData10.h"
#include "SCarClimateData11.h"
#include "SCarClimateData12.h"
#include "SCarClimateData13.h"
#include "SCarClimateData2.h"
#include "SCarClimateData3.h"
#include "SCarClimateData4.h"
#include "SCarClimateData5.h"
#include "SCarClimateData6.h"
#include "SCarClimateData7.h"
#include "SCarClimateData8.h"
#include "SCarClimateData9.h"

enum ECarClimateValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarClimateValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarClimateValue1 &value);

enum ECarClimateValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarClimateValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarClimateValue2 &value);

enum ECarClimateValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarClimateValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarClimateValue3 &value);

enum ECarClimateValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarClimateValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarClimateValue4 &value);

struct CSPHCarClimateRequest {
    EMOSTServiceBrokerValue1 m_0;
    ECarClimateValue1 m_4;
    ECarClimateValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    unsigned m_16;
    unsigned m_20;
    ECarClimateValue2 m_24;
    EMOSTServiceBrokerValue1 m_28;
    unsigned m_32;
    ECarClimateValue4 m_36;
    EMOSTServiceBrokerValue1 m_40;
    ECarClimateValue3 m_44;
    EMOSTServiceBrokerValue1 m_48;
    SCallListsData7 m_52;
    ECallListsValue6 m_72;
    ECallListsValue6 m_76;
    ECallListsValue6 m_80;
    ECallListsValue6 m_84;
    unsigned m_88;
    unsigned m_92;
    unsigned m_96;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarClimateRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarClimateRequest &value);

#endif
