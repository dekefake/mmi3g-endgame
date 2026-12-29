#ifndef DTCPCOMMUNICATIONMANAGERPAYLOAD_H
#define DTCPCOMMUNICATIONMANAGERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EDTCPCommunicationManagerValue2.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ESmsForBthsValue1.h"
#include "ESmsForBthsValue2.h"
#include "ETTSValue1.h"
#include "SDTCPCommunicationManagerData8.h"
#include "STmcData1.h"

struct SDTCPCommunicationManagerData1 {
    int m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData1 &value);

struct SDTCPCommunicationManagerData2 {
    int m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData2 &value);

struct SDTCPCommunicationManagerData3 {
    int m_0;
    int m_4;
    int m_8;
    CHBString m_12;
    unsigned m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData3 &value);

enum EDTCPCommunicationManagerValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue1 &value);

struct SDTCPCommunicationManagerData4 {
    bool m_0;
    bool m_1;
    CHBString m_4;
    CHBString m_8;
    EDTCPCommunicationManagerValue1 m_12;
    bool m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData4 &value);

struct SDTCPCommunicationManagerData5 {
    bool m_0;
    CHBString m_4;
    CHBString m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData5 &value);

struct SDTCPCommunicationManagerData6 {
    bool m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData6 &value);

struct SDTCPCommunicationManagerData7 {
    bool m_0;
    bool m_1;
    bool m_2;
    bool m_3;
    bool m_4;
    CHBString m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData7 &value);

struct SDTCPCommunicationManagerData9 {
    ESmsForBthsValue1 m_0;
    unsigned short m_4;
    unsigned short m_6;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData9 &value);

struct SDTCPCommunicationManagerData10 {
    int m_0;
    ESmsForBthsValue1 m_4;
    CHBString m_8;
    CHBString m_12;
    EDTCPCommunicationManagerValue2 m_16;
    ESmsForBthsValue2 m_20;
    SDTCPCommunicationManagerData8 m_24;
    bool m_32;
    bool m_33;
    bool m_34;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData10 &value);

struct SDTCPCommunicationManagerData11 {
    CHBString m_0;
    STmcData1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData11 &value);

struct SDTCPCommunicationManagerData12 {
    CHBString m_0;
    unsigned short m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData12 &value);

enum EDTCPCommunicationManagerValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue3 &value);

enum EDTCPCommunicationManagerValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue4 &value);

enum EDTCPCommunicationManagerValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue5 &value);

enum EDTCPCommunicationManagerValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue6 &value);

enum EDTCPCommunicationManagerValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue7 &value);

enum EDTCPCommunicationManagerValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue8 &value);

enum EDTCPCommunicationManagerValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue9 &value);

enum EDTCPCommunicationManagerValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue10 &value);

enum EDTCPCommunicationManagerValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue11 &value);

enum EDTCPCommunicationManagerValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue12 &value);

enum EDTCPCommunicationManagerValue13 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue13 &value);

struct SDTCPCommunicationManagerData13 {
    bool m_0;
    EDTCPCommunicationManagerValue3 m_4;
    EDTCPCommunicationManagerValue4 m_8;
    CHBString m_12;
    CHBString m_16;
    bool m_20;
    ETTSValue1 m_24;
    EDTCPCommunicationManagerValue13 m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData13 &value);

struct SDTCPCommunicationManagerData14 {
    CHBString m_0;
    CHBString m_4;
    EDTCPCommunicationManagerValue5 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData14 &value);

struct SDTCPCommunicationManagerData15 {
    bool m_0;
    EMOSTServiceBrokerValue1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData15 &value);

struct SDTCPCommunicationManagerData16 {
    EDTCPCommunicationManagerValue6 m_0;
    bool m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData16 &value);

struct SDTCPCommunicationManagerData17 {
    EDTCPCommunicationManagerValue7 m_0;
    EDTCPCommunicationManagerValue8 m_4;
    CHBString m_8;
    bool m_12;
    bool m_13;
    bool m_14;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData17 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData17 &value);

struct SDTCPCommunicationManagerData18 {
    EDTCPCommunicationManagerValue9 m_0;
    EDTCPCommunicationManagerValue8 m_4;
    CHBString m_8;
    bool m_12;
    bool m_13;
    bool m_14;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData18 &value);

struct SDTCPCommunicationManagerData19 {
    EDTCPCommunicationManagerValue11 m_0;
    EDTCPCommunicationManagerValue10 m_4;
    CHBString m_8;
    bool m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData19 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData19 &value);

struct SDTCPCommunicationManagerData20 {
    EDTCPCommunicationManagerValue12 m_0;
    EDTCPCommunicationManagerValue10 m_4;
    bool m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData20 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData20 &value);

struct SDTCPCommunicationManagerData21 {
    CHBString m_0;
    bool m_4;
    bool m_5;
    bool m_6;
    bool m_7;
    bool m_8;
    bool m_9;
    bool m_10;
    bool m_11;
    unsigned short m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData21 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData21 &value);

enum EDTCPCommunicationManagerValue14 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue14 &value);

enum EDTCPCommunicationManagerValue15 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue15 &value);

enum EDTCPCommunicationManagerValue16 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue16 &value);

enum EDTCPCommunicationManagerValue17 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue17 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue17 &value);

enum EDTCPCommunicationManagerValue18 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue18 &value);

enum EDTCPCommunicationManagerValue19 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue19 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue19 &value);

enum EDTCPCommunicationManagerValue20 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue20 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue20 &value);

enum EDTCPCommunicationManagerValue21 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue21 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue21 &value);

struct SDTCPCommunicationManagerData22 {
    short m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData22 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData22 &value);

struct SDTCPCommunicationManagerData23 {
    char m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData23 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData23 &value);

enum EDTCPCommunicationManagerValue22 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue22 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue22 &value);

enum EDTCPCommunicationManagerValue23 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue23 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue23 &value);

enum EDTCPCommunicationManagerValue24 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EDTCPCommunicationManagerValue24 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EDTCPCommunicationManagerValue24 &value);

struct SDTCPCommunicationManagerData24 {
    CHBString m_0;
    int m_4;
    EDTCPCommunicationManagerValue15 m_8;
    EDTCPCommunicationManagerValue16 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData24 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData24 &value);

struct SDTCPCommunicationManagerData25 {
    SDTCPCommunicationManagerData24 m_0;
    CHBString m_16;
    EDTCPCommunicationManagerValue17 m_20;
    bool m_24;
    EDTCPCommunicationManagerValue18 m_28;
    EDTCPCommunicationManagerValue14 m_32;
    EDTCPCommunicationManagerValue14 m_36;
    EDTCPCommunicationManagerValue14 m_40;
    EDTCPCommunicationManagerValue14 m_44;
    EDTCPCommunicationManagerValue14 m_48;
    EDTCPCommunicationManagerValue21 m_52;
    EDTCPCommunicationManagerValue19 m_56;
    EDTCPCommunicationManagerValue20 m_60;
    EDTCPCommunicationManagerValue24 m_64;
    bool m_68;
    bool m_69;
    SDTCPCommunicationManagerData22 m_70;
    SDTCPCommunicationManagerData22 m_72;
    CHBString m_76;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData25 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData25 &value);

struct SDTCPCommunicationManagerData26 {
    CHBString m_0;
    SDTCPCommunicationManagerData22 m_4;
    SDTCPCommunicationManagerData22 m_6;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData26 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData26 &value);

struct SDTCPCommunicationManagerData27 {
    int m_0;
    EDTCPCommunicationManagerValue15 m_4;
    CHBString m_8;
    SDTCPCommunicationManagerData26 m_12;
    SDTCPCommunicationManagerData26 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData27 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData27 &value);

struct SDTCPCommunicationManagerData28 {
    SDTCPCommunicationManagerData26 m_0;
    EDTCPCommunicationManagerValue24 m_8;
    bool m_12;
    bool m_13;
    EDTCPCommunicationManagerValue19 m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData28 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData28 &value);

struct SDTCPCommunicationManagerData29 {
    int m_0;
    EDTCPCommunicationManagerValue15 m_4;
    SDTCPCommunicationManagerData28 m_8;
    SDTCPCommunicationManagerData28 m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDTCPCommunicationManagerData29 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SDTCPCommunicationManagerData29 &value);

struct CDTCPCommunicationManagerResponse {
    unsigned m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDTCPCommunicationManagerResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CDTCPCommunicationManagerResponse &value);

#endif
