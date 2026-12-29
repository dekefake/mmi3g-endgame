#ifndef BROWSERLISTENERPAYLOAD_H
#define BROWSERLISTENERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "CHBString.h"
#include "EAMFMTunerEngineeringValue3.h"
#include "EBrowserListenerValue27.h"
#include "EBrowserListenerValue28.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SBrowserListenerData10.h"
#include "SBrowserListenerData8.h"
#include "SSwdlData3.h"

struct CSGBrowserListenerResponse {
    unsigned m_0;
    unsigned m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    unsigned m_28;
    unsigned m_32;
    unsigned m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBrowserListenerResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGBrowserListenerResponse &value);

enum EBrowserListenerValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue1 &value);

enum EBrowserListenerValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue2 &value);

enum EBrowserListenerValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue3 &value);

enum EBrowserListenerValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue4 &value);

enum EBrowserListenerValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue5 &value);

enum EBrowserListenerValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue6 &value);

enum EBrowserListenerValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue7 &value);

enum EBrowserListenerValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue8 &value);

struct CSGBrowserListenerPayload {
    CHBString m_0;
    CHBString m_4;
    EMOSTServiceBrokerValue1 m_8;
    EMOSTServiceBrokerValue1 m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    unsigned m_28;
    EMOSTServiceBrokerValue1 m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    EBrowserListenerValue6 m_52;
    int m_56;
    CHBString m_60;
    CHBString m_64;
    CHBString m_68;
    EBrowserListenerValue1 m_72;
    EMOSTServiceBrokerValue1 m_76;
    EBrowserListenerValue2 m_80;
    unsigned m_84;
    unsigned m_88;
    unsigned m_92;
    unsigned m_96;
    unsigned m_100;
    CHBString m_104;
    EBrowserListenerValue5 m_108;
    unsigned m_112;
    unsigned m_116;
    EBrowserListenerValue3 m_120;
    EBrowserListenerValue4 m_124;
    EMOSTServiceBrokerValue1 m_128;
    EMOSTServiceBrokerValue1 m_132;
    EMOSTServiceBrokerValue1 m_136;
    EBrowserListenerValue7 m_140;
    EBrowserListenerValue8 m_144;
    CHBString m_148;
    EMOSTServiceBrokerValue1 m_152;
    EMOSTServiceBrokerValue1 m_156;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBrowserListenerPayload &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGBrowserListenerPayload &value);

enum EBrowserListenerValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue9 &value);

enum EBrowserListenerValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue10 &value);

enum EBrowserListenerValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue11 &value);

enum EBrowserListenerValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue12 &value);

enum CBrowserEnumC {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CBrowserEnumC &value);
CHBInputStream &operator>>(CHBInputStream &stream, CBrowserEnumC &value);

enum CBrowserEnumA {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CBrowserEnumA &value);
CHBInputStream &operator>>(CHBInputStream &stream, CBrowserEnumA &value);

enum EBrowserListenerValue13 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue13 &value);

enum CBrowserEnumB {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CBrowserEnumB &value);
CHBInputStream &operator>>(CHBInputStream &stream, CBrowserEnumB &value);

enum CBrowserEnumD {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CBrowserEnumD &value);
CHBInputStream &operator>>(CHBInputStream &stream, CBrowserEnumD &value);

enum EBrowserListenerValue14 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue14 &value);

struct CBrowserCounters {
    int m_0;
    int m_4;
    int m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CBrowserCounters &value);
CHBInputStream &operator>>(CHBInputStream &stream, CBrowserCounters &value);

struct CBrowserStateBase {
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
    unsigned m_48;
    unsigned m_52;
    unsigned m_56;
    unsigned m_60;
    unsigned m_64;
    unsigned m_68;
    unsigned m_72;
    unsigned m_76;
    unsigned m_80;
    unsigned m_84;
    unsigned m_88;
    unsigned m_92;
    unsigned m_96;
    unsigned m_100;
    unsigned m_104;
    unsigned m_108;
    unsigned m_112;
    unsigned m_116;
    unsigned m_120;
    unsigned m_124;
    unsigned m_128;
    unsigned m_132;
    unsigned m_136;
    unsigned m_140;
    unsigned m_144;
    unsigned m_148;
    unsigned m_152;
    unsigned m_156;
    unsigned m_160;
    unsigned m_164;
    unsigned m_168;
    unsigned m_172;
    unsigned m_176;
    unsigned m_180;
    unsigned m_184;
    unsigned m_188;
    unsigned m_192;
    unsigned m_196;
    unsigned m_200;
    unsigned m_204;
    unsigned m_208;
    unsigned m_212;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CBrowserStateBase &value);
CHBInputStream &operator>>(CHBInputStream &stream, CBrowserStateBase &value);

struct SBrowserListenerData1 {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    unsigned m_16;
    unsigned m_20;
    unsigned m_24;
    unsigned m_28;
    unsigned m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserListenerData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBrowserListenerData1 &value);

struct SBrowserListenerData2 {
    SBrowserListenerData1 m_0;
    EMOSTServiceBrokerValue1 m_36;
    EMOSTServiceBrokerValue1 m_40;
    unsigned m_44;
    EBrowserListenerValue9 m_48;
    EBrowserListenerValue10 m_52;
    EBrowserListenerValue13 m_56;
    unsigned m_60;
    unsigned m_64;
    EBrowserListenerValue14 m_68;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserListenerData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBrowserListenerData2 &value);

struct SBrowserListenerData3 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserListenerData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBrowserListenerData3 &value);

struct SBrowserListenerData4 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    EBrowserListenerValue12 m_52;
    CHBString m_56;
    CHBString m_60;
    SBrowserListenerData3 m_64;
    SBrowserListenerData3 m_80;
    SBrowserListenerData3 m_96;
    SBrowserListenerData3 m_112;
    unsigned m_128;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserListenerData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBrowserListenerData4 &value);

struct SBrowserListenerData5 {
    SBrowserListenerData4 m_0;
    SBrowserListenerData4 m_132;
    int m_264;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserListenerData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBrowserListenerData5 &value);

struct SBrowserListenerData6 {
    EMOSTServiceBrokerValue1 m_0;
    EBrowserListenerValue11 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserListenerData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBrowserListenerData6 &value);

struct SBrowserListenerData7 {
    EMOSTServiceBrokerValue1 m_0;
    int m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserListenerData7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBrowserListenerData7 &value);

enum EBrowserListenerValue15 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue15 &value);

enum EBrowserListenerValue16 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue16 &value);

enum EBrowserListenerValue17 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue17 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue17 &value);

enum EBrowserListenerValue18 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue18 &value);

enum EBrowserListenerValue19 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue19 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue19 &value);

struct CSGBrowserPage {
    SBrowserListenerData6 m_0;
    SBrowserListenerData7 m_8;
    EBrowserListenerValue18 m_16;
    EBrowserListenerValue17 m_20;
    unsigned m_24;
    unsigned m_28;
    EBrowserListenerValue19 m_32;
    int m_36;
    CHBString m_40;
    CHBString m_44;
    EBrowserListenerValue16 m_48;
    unsigned m_52;
    EMOSTServiceBrokerValue1 m_56;
    EMOSTServiceBrokerValue1 m_60;
    unsigned m_64;
    EBrowserListenerValue15 m_68;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBrowserPage &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGBrowserPage &value);

enum EBrowserListenerValue20 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue20 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue20 &value);

enum EBrowserListenerValue21 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue21 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue21 &value);

enum EBrowserListenerValue22 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue22 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue22 &value);

enum EBrowserListenerValue23 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue23 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue23 &value);

enum EBrowserListenerValue24 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue24 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue24 &value);

enum EBrowserListenerValue25 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue25 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue25 &value);

enum EBrowserListenerValue26 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const EBrowserListenerValue26 &value);
CHBInputStream &operator>>(CHBInputStream &stream, EBrowserListenerValue26 &value);

struct CBrowserState {
    int m_data[117];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CBrowserState &value);
CHBInputStream &operator>>(CHBInputStream &stream, CBrowserState &value);

struct SBrowserData1 {
    int m_data[12];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBrowserData1 &value);

struct CSGBrowserPayload {
    SSwdlData3 m_0;
    CHBString m_4;
    EBrowserListenerValue23 m_8;
    int m_12;
    CHBString m_16;
    CHBString m_20;
    EMOSTServiceBrokerValue1 m_24;
    CHBString m_28;
    EBrowserListenerValue21 m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    EMOSTServiceBrokerValue1 m_48;
    EMOSTServiceBrokerValue1 m_52;
    EMOSTServiceBrokerValue1 m_56;
    EMOSTServiceBrokerValue1 m_60;
    int m_64;
    EMOSTServiceBrokerValue1 m_68;
    EMOSTServiceBrokerValue1 m_72;
    EMOSTServiceBrokerValue1 m_76;
    CBrowserState m_80;
    SBrowserData1 m_548;
    SBrowserListenerData5 m_596;
    EMOSTServiceBrokerValue1 m_864;
    EBrowserListenerValue22 m_868;
    EMOSTServiceBrokerValue1 m_872;
    EBrowserListenerValue25 m_876;
    EMOSTServiceBrokerValue1 m_880;
    EMOSTServiceBrokerValue1 m_884;
    CHBString m_888;
    CHBString m_892;
    CHBString m_896;
    CHBString m_900;
    CHBString m_904;
    CHBString m_908;
    CHBString m_912;
    CHBString m_916;
    EMOSTServiceBrokerValue1 m_920;
    EMOSTServiceBrokerValue1 m_924;
    SBrowserListenerData2 m_928;
    EBrowserListenerValue20 m_1000;
    EMOSTServiceBrokerValue1 m_1004;
    EMOSTServiceBrokerValue1 m_1008;
    EMOSTServiceBrokerValue1 m_1012;
    EMOSTServiceBrokerValue1 m_1016;
    CHBString m_1020;
    int m_1024;
    EBrowserListenerValue24 m_1028;
    unsigned m_1032;
    EMOSTServiceBrokerValue1 m_1036;
    EMOSTServiceBrokerValue1 m_1040;
    EBrowserListenerValue26 m_1044;
    EBrowserListenerValue26 m_1048;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBrowserPayload &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGBrowserPayload &value);

struct SBrowserListenerData9 {
    EAMFMTunerEngineeringValue3 m_0;
    bool m_4;
    CHBByteBuffer m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserListenerData9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBrowserListenerData9 &value);

struct SBrowserListenerData11 {
    CHBString m_0;
    CHBString m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SBrowserListenerData11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SBrowserListenerData11 &value);

enum CBTDeviceStatus {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CBTDeviceStatus &value);
CHBInputStream &operator>>(CHBInputStream &stream, CBTDeviceStatus &value);

enum CBTDeviceConnection {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CBTDeviceConnection &value);
CHBInputStream &operator>>(CHBInputStream &stream, CBTDeviceConnection &value);

#endif
