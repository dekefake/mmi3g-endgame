#ifndef CALLLISTSPAYLOAD_H
#define CALLLISTSPAYLOAD_H

#include "CHBPayloadStream.h"
#include "ECallListsValue6.h"
#include "EMOSTServiceBrokerValue1.h"
#include "EMapViewModeF.h"
#include "SCallListsData7.h"

enum ECallListsValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECallListsValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECallListsValue1 &value);

enum ECallListsValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECallListsValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECallListsValue2 &value);

enum ECallListsValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECallListsValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECallListsValue3 &value);

struct CSPHCallListsRequest {
    ECallListsValue3 m_0;
    ECallListsValue3 m_4;
    int m_8;
    unsigned m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCallListsRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHCallListsRequest &value);

enum ECallListsValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECallListsValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECallListsValue4 &value);

enum ECallListsValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECallListsValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECallListsValue5 &value);

enum ECallListsValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECallListsValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECallListsValue7 &value);

struct SCallListsData1 {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    unsigned m_16;
    unsigned m_20;
    unsigned m_24;
    unsigned m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData1 &value);

struct SCallListsData2 {
    ECallListsValue5 m_0;
    ECallListsValue5 m_4;
    ECallListsValue5 m_8;
    ECallListsValue5 m_12;
    ECallListsValue5 m_16;
    ECallListsValue5 m_20;
    ECallListsValue5 m_24;
    ECallListsValue5 m_28;
    SCallListsData1 m_32;
    SCallListsData1 m_64;
    ECallListsValue5 m_96;
    ECallListsValue5 m_100;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData2 &value);

struct SCallListsData3 {
    ECallListsValue7 m_0;
    EMOSTServiceBrokerValue1 m_4;
    unsigned m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData3 &value);

struct SCallListsData4 {
    ECallListsValue4 m_0;
    EMapViewModeF m_4;
    EMapViewModeF m_8;
    EMOSTServiceBrokerValue1 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData4 &value);

struct SCallListsData5 {
    EMOSTServiceBrokerValue1 m_0;
    unsigned m_4;
    EMOSTServiceBrokerValue1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData5 &value);

struct SCallListsData6 {
    ECallListsValue5 m_0;
    ECallListsValue5 m_4;
    ECallListsValue5 m_8;
    ECallListsValue5 m_12;
    ECallListsValue5 m_16;
    ECallListsValue5 m_20;
    ECallListsValue5 m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData6 &value);

struct SCallListsData8 {
    ECallListsValue5 m_0;
    ECallListsValue5 m_4;
    ECallListsValue5 m_8;
    ECallListsValue5 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData8 &value);

struct SCallListsData9 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    unsigned m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData9 &value);

struct SCallListsData10 {
    ECallListsValue6 m_0;
    ECallListsValue6 m_4;
    ECallListsValue6 m_8;
    ECallListsValue6 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCallListsData10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCallListsData10 &value);

#endif
