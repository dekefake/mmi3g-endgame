#ifndef NAMERESOLVECLIENTPAYLOAD_H
#define NAMERESOLVECLIENTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ENameResolveClientValue2.h"
#include "ENameResolveClientValue28.h"
#include "ENameResolveClientValue29.h"
#include "ENameResolveClientValue31.h"
#include "ENameResolveClientValue32.h"
#include "SNameResolveClientData4.h"
#include "SNameResolveClientData7.h"
#include "SNameResolveClientData8.h"

enum ENameResolveClientValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue1 &value);

enum ENameResolveClientValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue3 &value);

enum ENameResolveClientValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue4 &value);

enum ENameResolveClientValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue5 &value);

enum ENameResolveClientValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue6 &value);

enum ENameResolveClientValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue7 &value);

enum ENameResolveClientValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue8 &value);

enum ENameResolveClientValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue9 &value);

enum ENameResolveClientValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue10 &value);

enum ENameResolveClientValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue11 &value);

enum ENameResolveClientValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue12 &value);

struct SNameResolveClientData1 {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNameResolveClientData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNameResolveClientData1 &value);

struct SNameResolveClientData2 {
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNameResolveClientData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNameResolveClientData2 &value);

enum ENameResolveClientValue13 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue13 &value);

enum ENameResolveClientValue14 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue14 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue14 &value);

enum ENameResolveClientValue15 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue15 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue15 &value);

enum ENameResolveClientValue16 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue16 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue16 &value);

enum ENameResolveClientValue17 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue17 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue17 &value);

enum ENameResolveClientValue18 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue18 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue18 &value);

enum ENameResolveClientValue19 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue19 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue19 &value);

enum ENameResolveClientValue20 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue20 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue20 &value);

enum ENameResolveClientValue21 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue21 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue21 &value);

enum ENameResolveClientValue22 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue22 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue22 &value);

enum ENameResolveClientValue23 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue23 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue23 &value);

enum ENameResolveClientValue24 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue24 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue24 &value);

enum ENameResolveClientValue25 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue25 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue25 &value);

struct CTelephonyNetworkInfo {
    bool m_0;
    CHBString m_4;
    ENameResolveClientValue13 m_8;
    ENameResolveClientValue14 m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    EMOSTServiceBrokerValue1 m_40;
    CHBString m_44;
    unsigned short m_48;
    ENameResolveClientValue7 m_52;
    ENameResolveClientValue6 m_56;
    ENameResolveClientValue16 m_60;
    ENameResolveClientValue15 m_64;
    bool m_68;
    CHBString m_72;
    ENameResolveClientValue17 m_76;
    ENameResolveClientValue18 m_80;
    ENameResolveClientValue19 m_84;
    ENameResolveClientValue23 m_88;
    ENameResolveClientValue24 m_92;
    ENameResolveClientValue25 m_96;
    bool m_100;
    ENameResolveClientValue22 m_104;
    ENameResolveClientValue20 m_108;
    ENameResolveClientValue21 m_112;
    CHBString m_116;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CTelephonyNetworkInfo &value);
CHBInputStream &operator>>(CHBInputStream &stream, CTelephonyNetworkInfo &value);

enum ENameResolveClientValue26 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue26 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue26 &value);

enum ENameResolveClientValue27 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue27 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue27 &value);

struct STelephonyData2 {
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const STelephonyData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, STelephonyData2 &value);

struct CSGNameResolveClientResponse {
    ENameResolveClientValue27 m_0;
    ENameResolveClientValue26 m_4;
    STelephonyData2 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNameResolveClientResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGNameResolveClientResponse &value);

struct CSGNameResolveClientRequest {
    STelephonyData2 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGNameResolveClientRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGNameResolveClientRequest &value);

struct SNameResolveClientData3 {
    char m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNameResolveClientData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNameResolveClientData3 &value);

enum ENameResolveClientValue30 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue30 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue30 &value);

enum ENameResolveClientValue33 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue33 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue33 &value);

enum ENameResolveClientValue34 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENameResolveClientValue34 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENameResolveClientValue34 &value);

struct CTVEpgEvent {
    CHBString m_0;
    SNameResolveClientData3 m_4;
    SNameResolveClientData3 m_7;
    bool m_10;
    bool m_11;
    bool m_12;
    bool m_13;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CTVEpgEvent &value);
CHBInputStream &operator>>(CHBInputStream &stream, CTVEpgEvent &value);

struct CTVFlags {
    bool m_0;
    bool m_1;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CTVFlags &value);
CHBInputStream &operator>>(CHBInputStream &stream, CTVFlags &value);

struct CTVServiceIds {
    unsigned m_0;
    unsigned m_4;
    unsigned m_8;
    unsigned m_12;
    unsigned m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CTVServiceIds &value);
CHBInputStream &operator>>(CHBInputStream &stream, CTVServiceIds &value);

struct SNameResolveClientData5 {
    CHBString m_0;
    SNameResolveClientData3 m_4;
    SNameResolveClientData3 m_7;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNameResolveClientData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNameResolveClientData5 &value);

struct SNameResolveClientData6 {
    CHBString m_0;
    SNameResolveClientData3 m_4;
    SNameResolveClientData3 m_7;
    bool m_10;
    bool m_11;
    bool m_12;
    bool m_13;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNameResolveClientData6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNameResolveClientData6 &value);

struct SNameResolveClientData9 {
    CHBString m_0;
    unsigned short m_4;
    CHBString m_8;
    CHBString m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNameResolveClientData9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNameResolveClientData9 &value);

#endif
