#ifndef AUDIOMANAGEMENTPAYLOAD_H
#define AUDIOMANAGEMENTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EAudioManagementClientValue1.h"
#include "EAudioManagementClientValue2.h"
#include "EAudioManagementValue7.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ETmcOnRouteValue7.h"
#include "SMapviewerData1.h"
#include "STmcData1.h"

struct SAudioManagementData1 {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementData1 &value);

enum EAudioManagementValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAudioManagementValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAudioManagementValue1 &value);

struct CSGAudioManagementRequest {
    CHBString m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    bool m_12;
    bool m_13;
    bool m_14;
    bool m_15;
    EAudioManagementClientValue2 m_16;
    bool m_20;
    bool m_21;
    EAudioManagementValue1 m_24;
    STmcData1 m_28;
    EAudioManagementClientValue1 m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGAudioManagementRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGAudioManagementRequest &value);

enum EAudioManagementValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAudioManagementValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAudioManagementValue2 &value);

enum EAudioManagementValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAudioManagementValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAudioManagementValue3 &value);

enum EAudioManagementValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAudioManagementValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAudioManagementValue4 &value);

enum EAudioManagementValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAudioManagementValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAudioManagementValue5 &value);

struct SAudioManagementData2 {
    EAudioManagementValue3 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementData2 &value);

struct SAudioManagementData3 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EAudioManagementValue2 m_8;
    SMapviewerData1 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementData3 &value);

struct SAudioManagementData4 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    SMapviewerData1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementData4 &value);

struct SAudioManagementData5 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    unsigned m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementData5 &value);

struct SAudioManagementData6 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EAudioManagementValue4 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementData6 &value);

struct SAudioManagementData7 {
    EAudioManagementValue5 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementData7 &value);

struct SAudioManagementData8 {
    SMapviewerData1 m_0;
    SMapviewerData1 m_2;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementData8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementData8 &value);

struct SAudioManagementData9 {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    unsigned m_16;
    unsigned m_20;
    unsigned m_24;
    unsigned m_28;
    unsigned m_32;
    unsigned m_36;
    unsigned m_40;
    unsigned m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementData9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementData9 &value);

enum EAudioManagementValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAudioManagementValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAudioManagementValue6 &value);

struct CSGSoundPayload {
    SAudioManagementData3 m_0;
    SAudioManagementData2 m_16;
    SAudioManagementData7 m_20;
    SAudioManagementData8 m_24;
    SAudioManagementData8 m_28;
    SAudioManagementData8 m_32;
    SAudioManagementData8 m_36;
    SAudioManagementData8 m_40;
    SAudioManagementData8 m_44;
    SAudioManagementData8 m_48;
    SAudioManagementData8 m_52;
    SAudioManagementData8 m_56;
    SAudioManagementData9 m_60;
    EAudioManagementValue6 m_108;
    SAudioManagementData4 m_112;
    SAudioManagementData5 m_124;
    SAudioManagementData6 m_136;
    SAudioManagementData4 m_148;
    SAudioManagementData5 m_160;
    SAudioManagementData4 m_172;
    SAudioManagementData4 m_184;
    SAudioManagementData5 m_196;
    CHBString m_208;
    CHBString m_212;
    CHBString m_216;
    CHBString m_220;
    CHBString m_224;
    EMOSTServiceBrokerValue1 m_228;
    EMOSTServiceBrokerValue1 m_232;
    SAudioManagementData8 m_236;
    SAudioManagementData8 m_240;
    SAudioManagementData8 m_244;
    SAudioManagementData8 m_248;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGSoundPayload &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGSoundPayload &value);

struct CSPAudioManagementRequest {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EAudioManagementValue2 m_8;
    SMapviewerData1 m_12;
    bool m_14;
    unsigned m_16;
    EAudioManagementValue4 m_20;
    bool m_24;
    SMapviewerData1 m_26;
    EAudioManagementValue5 m_28;
    EAudioManagementValue6 m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPAudioManagementRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPAudioManagementRequest &value);

enum EAudioManagementValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAudioManagementValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAudioManagementValue8 &value);

enum EAudioManagementValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAudioManagementValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAudioManagementValue9 &value);

struct CSPHAudioManagementResponse {
    unsigned m_0;
    EAudioManagementValue7 m_4;
    EAudioManagementValue9 m_8;
    EAudioManagementValue8 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAudioManagementResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHAudioManagementResponse &value);

struct CSPHAudioManagementRequest {
    EAudioManagementValue7 m_0;
    EAudioManagementValue8 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAudioManagementRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHAudioManagementRequest &value);

enum EAudioManagementValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAudioManagementValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAudioManagementValue10 &value);

enum EAudioManagementValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EAudioManagementValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EAudioManagementValue11 &value);

struct SAudioManagementData10 {
    EAudioManagementValue10 m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementData10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementData10 &value);

struct SAudioManagementData11 {
    EAudioManagementValue11 m_0;
    CHBString m_4;
    CHBString m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementData11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementData11 &value);

struct SAudioManagementData12 {
    CHBString m_0;
    CHBString m_4;
    ETmcOnRouteValue7 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementData12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementData12 &value);

struct SAudioManagementData13 {
    CHBString m_0;
    CHBString m_4;
    unsigned m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SAudioManagementData13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SAudioManagementData13 &value);

#endif
