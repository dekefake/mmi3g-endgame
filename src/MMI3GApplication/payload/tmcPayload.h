#ifndef TMCPAYLOAD_H
#define TMCPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"
#include "STmcData1.h"

struct STmcData2 {
    int m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData2 &value);

enum ETmcValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcValue1 &value);

enum ETmcValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcValue2 &value);

struct STmcData3 {
    unsigned short m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData3 &value);

struct STmcData4 {
    int m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    unsigned m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData4 &value);

enum ETmcValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcValue3 &value);

struct STmcData5 {
    int m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData5 &value);

struct STmcData6 {
    bool m_0;
    bool m_1;
    bool m_2;
    bool m_3;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData6 &value);

struct STmcData7 {
    STmcData2 m_0;
    STmcData5 m_4;
    STmcData6 m_8;
    bool m_12;
    bool m_13;
    bool m_14;
    bool m_15;
    bool m_16;
    bool m_17;
    CHBString m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData7 &value);

struct STmcData8 {
    STmcData1 m_0;
    STmcData1 m_1;
    unsigned short m_2;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData8 &value);

struct STmcData9 {
    int m_0;
    int m_4;
    bool m_8;
    bool m_9;
    bool m_10;
    bool m_11;
    bool m_12;
    bool m_13;
    bool m_14;
    CHBString m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData9 &value);

struct STmcData10 {
    STmcData1 m_0;
    STmcData1 m_1;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData10 &value);

struct STmcData11 {
    unsigned short m_0;
    bool m_2;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData11 &value);

struct STmcData12 {
    unsigned short m_0;
    unsigned short m_2;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData12 &value);

struct STmcData13 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData13 &value);

struct STmcData14 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData14 &value);

struct STmcData15 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData15 &value);

enum ETmcValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ETmcValue4 &value);

struct STmcData18 {
    int m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcData18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STmcData18 &value);

#endif
