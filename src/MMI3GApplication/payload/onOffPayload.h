#ifndef ONOFFPAYLOAD_H
#define ONOFFPAYLOAD_H

#include "CHBPayloadStream.h"
#include "EMOSTServiceBrokerValue1.h"
#include "EOnOffValue1.h"
#include "SSwdlData4.h"

enum EOnOffValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue2 &value);

struct CSPHOnOffRequest {
    EOnOffValue1 m_0;
    EOnOffValue2 m_4;
    unsigned m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
    EMOSTServiceBrokerValue1 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHOnOffRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHOnOffRequest &value);

enum EOnOffValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue3 &value);

enum EOnOffValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue4 &value);

enum EOnOffValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue5 &value);

enum EOnOffValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue6 &value);

enum EOnOffValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue7 &value);

enum EOnOffValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue8 &value);

struct CPlayStatus {
    int m_0;
    int m_4;
    EOnOffValue3 m_8;
    int m_12;
    EOnOffValue5 m_16;
    EOnOffValue4 m_20;
    bool m_24;
    bool m_25;
    unsigned m_28;
    EOnOffValue6 m_32;
    EOnOffValue7 m_36;
    EOnOffValue8 m_40;
    unsigned m_44;
    unsigned m_48;
    bool m_52;
    bool m_53;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CPlayStatus &value);
CHBInputStream &operator>>(CHBInputStream &stream, CPlayStatus &value);

enum EOnOffValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue9 &value);

enum EOnOffValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EOnOffValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EOnOffValue10 &value);

struct CSGOnOffRequest {
    EOnOffValue9 m_0;
    unsigned m_4;
    EOnOffValue5 m_8;
    EOnOffValue4 m_12;
    unsigned m_16;
    EOnOffValue8 m_20;
    unsigned m_24;
    unsigned m_28;
    unsigned m_32;
    unsigned m_36;
    unsigned m_40;
    unsigned m_44;
    unsigned m_48;
    bool m_52;
    EOnOffValue7 m_56;
    EOnOffValue10 m_60;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGOnOffRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGOnOffRequest &value);

struct SOnOffData1 {
    int m_0;
    int m_4;
    SSwdlData4 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SOnOffData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SOnOffData1 &value);

#endif
