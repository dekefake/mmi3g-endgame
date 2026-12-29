#ifndef AMFMTUNERENGINEERINGPAYLOAD_H
#define AMFMTUNERENGINEERINGPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "CHBString.h"
#include "EAMFMTunerEngineeringValue2.h"
#include "EAMFMTunerEngineeringValue3.h"
#include "EAMFMTunerEngineeringValue4.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SAMFMTunerEngineeringData5.h"
#include "SBrowserListenerData10.h"
#include "STmcOnRouteData4.h"

enum EAMFMTunerEngineeringValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerEngineeringValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerEngineeringValue1 &value);

struct SAMFMTunerEngineeringData1 {
    char m_data[9];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData1 &value);

struct CSGAMFMTunerEngineeringRequest {
    unsigned m_0;
    EAMFMTunerEngineeringValue3 m_4;
    bool m_8;
    bool m_9;
    EAMFMTunerEngineeringValue2 m_12;
    bool m_16;
    int m_20;
    EAMFMTunerEngineeringValue4 m_24;
    EAMFMTunerEngineeringValue1 m_28;
    bool m_32;
    bool m_33;
    SAMFMTunerEngineeringData1 m_34;
    unsigned m_44;
    bool m_48;
    CHBByteBuffer m_52;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGAMFMTunerEngineeringRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGAMFMTunerEngineeringRequest &value);

struct SAMFMTunerEngineeringData2 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    CHBString m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData2 &value);

struct SAMFMTunerEngineeringData3 {
    SAMFMTunerEngineeringData2 m_0;
    SAMFMTunerEngineeringData2 m_16;
    SAMFMTunerEngineeringData2 m_32;
    SAMFMTunerEngineeringData2 m_48;
    SAMFMTunerEngineeringData2 m_64;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData3 &value);

struct SAMFMTunerEngineeringData4 {
    EAMFMTunerEngineeringValue4 m_0;
    SBrowserListenerData10 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData4 &value);

struct SAMFMTunerEngineeringData6 {
    SAMFMTunerEngineeringData5 m_0;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    EMOSTServiceBrokerValue1 m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData6 &value);

enum EAMFMTunerEngineeringValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerEngineeringValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerEngineeringValue5 &value);

enum EAMFMTunerEngineeringValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerEngineeringValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerEngineeringValue6 &value);

enum EAMFMTunerEngineeringValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerEngineeringValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerEngineeringValue7 &value);

enum EAMFMTunerEngineeringValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAMFMTunerEngineeringValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAMFMTunerEngineeringValue8 &value);

struct SAMFMTunerEngineeringData7 {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData7 &value);

struct SAMFMTunerEngineeringData8 {
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData8 &value);

struct SAMFMTunerEngineeringData9 {
    short m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData9 &value);

struct SAMFMTunerEngineeringData10 {
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData10 &value);

struct SAMFMTunerEngineeringData11 {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData11 &value);

struct SAMFMTunerEngineeringData12 {
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData12 &value);

struct SAMFMTunerEngineeringData13 {
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData13 &value);

struct SAMFMTunerEngineeringData14 {
    int m_data[7];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData14 &value);

struct SAMFMTunerEngineeringData15 {
    int m_data[10];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData15 &value);

struct SAMFMTunerEngineeringData16 {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAMFMTunerEngineeringData16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAMFMTunerEngineeringData16 &value);

struct CSPHAMFMTunerEngineeringAttributes {
    EAMFMTunerEngineeringValue5 m_0;
    SAMFMTunerEngineeringData11 m_4;
    SAMFMTunerEngineeringData12 m_16;
    SAMFMTunerEngineeringData13 m_60;
    SAMFMTunerEngineeringData14 m_72;
    SAMFMTunerEngineeringData15 m_100;
    STmcOnRouteData4 m_140;
    EAMFMTunerEngineeringValue6 m_156;
    SAMFMTunerEngineeringData16 m_160;
    EAMFMTunerEngineeringValue7 m_176;
    EAMFMTunerEngineeringValue8 m_180;
    CHBString m_184;
    bool m_188;
    unsigned m_192;
    unsigned m_196;
    SAMFMTunerEngineeringData7 m_200;
    bool m_216;
    SAMFMTunerEngineeringData8 m_220;
    CHBString m_248;
    SAMFMTunerEngineeringData10 m_252;
    SAMFMTunerEngineeringData9 m_292;
    unsigned m_304;
    unsigned m_308;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAMFMTunerEngineeringAttributes &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHAMFMTunerEngineeringAttributes &value);

struct CSPHAMFMTunerEngineeringRequest {
    EAMFMTunerEngineeringValue5 m_0;
    bool m_4;
    EAMFMTunerEngineeringValue6 m_8;
    int m_12;
    bool m_16;
    EAMFMTunerEngineeringValue7 m_20;
    EMOSTServiceBrokerValue1 m_24;
    EMOSTServiceBrokerValue1 m_28;
    EMOSTServiceBrokerValue1 m_32;
    EAMFMTunerEngineeringValue8 m_36;
    bool m_40;
    SAMFMTunerEngineeringData7 m_44;
    unsigned m_60;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAMFMTunerEngineeringRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHAMFMTunerEngineeringRequest &value);

#endif
