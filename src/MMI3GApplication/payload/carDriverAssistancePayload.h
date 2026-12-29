#ifndef CARDRIVERASSISTANCEPAYLOAD_H
#define CARDRIVERASSISTANCEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "ECarDriverAssistanceValue14.h"
#include "ECarDriverAssistanceValue15.h"
#include "ECarDriverAssistanceValue16.h"
#include "ECarDriverAssistanceValue17.h"
#include "ECarDriverAssistanceValue18.h"
#include "SCarDriverAssistanceData10.h"
#include "SCarDriverAssistanceData11.h"
#include "SCarDriverAssistanceData12.h"
#include "SCarDriverAssistanceData13.h"
#include "SCarDriverAssistanceData14.h"
#include "SCarDriverAssistanceData15.h"
#include "SCarDriverAssistanceData16.h"
#include "SCarDriverAssistanceData17.h"
#include "SCarDriverAssistanceData18.h"
#include "SCarDriverAssistanceData6.h"
#include "SCarDriverAssistanceData7.h"
#include "SCarDriverAssistanceData8.h"
#include "SCarDriverAssistanceData9.h"

enum ECarDriverAssistanceValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue1 &value);

enum ECarDriverAssistanceValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue2 &value);

enum ECarDriverAssistanceValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue3 &value);

enum ECarDriverAssistanceValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue4 &value);

enum ECarDriverAssistanceValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue5 &value);

enum ECarDriverAssistanceValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue6 &value);

enum ECarDriverAssistanceValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue7 &value);

enum ECarDriverAssistanceValue8 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue8 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue8 &value);

enum ECarDriverAssistanceValue9 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue9 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue9 &value);

enum ECarDriverAssistanceValue10 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue10 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue10 &value);

enum ECarDriverAssistanceValue11 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue11 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue11 &value);

enum ECarDriverAssistanceValue12 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue12 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue12 &value);

struct SCarDriverAssistanceData1 {
    ECarDriverAssistanceValue12 m_0;
    ECarDriverAssistanceValue12 m_4;
    ECarDriverAssistanceValue12 m_8;
    ECarDriverAssistanceValue12 m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData1 &value);

enum ECarDriverAssistanceValue13 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarDriverAssistanceValue13 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarDriverAssistanceValue13 &value);

struct SCarDriverAssistanceData2 {
    ECarDriverAssistanceValue12 m_0;
    ECarDriverAssistanceValue12 m_4;
    ECarDriverAssistanceValue12 m_8;
    ECarDriverAssistanceValue12 m_12;
    ECarDriverAssistanceValue12 m_16;
    ECarDriverAssistanceValue13 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData2 &value);

struct SCarDriverAssistanceData3 {
    ECarDriverAssistanceValue12 m_0;
    ECarDriverAssistanceValue12 m_4;
    ECarDriverAssistanceValue12 m_8;
    unsigned m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData3 &value);

struct SCarDriverAssistanceData4 {
    ECarDriverAssistanceValue12 m_0;
    ECarDriverAssistanceValue12 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData4 &value);

struct SCarDriverAssistanceData5 {
    ECarDriverAssistanceValue12 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SCarDriverAssistanceData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SCarDriverAssistanceData5 &value);

struct CSPHCarDriverAssistanceResponse {
    SCarDriverAssistanceData2 m_0;
    ECarDriverAssistanceValue6 m_24;
    ECarDriverAssistanceValue7 m_28;
    ECarDriverAssistanceValue1 m_32;
    SCarDriverAssistanceData1 m_36;
    ECarDriverAssistanceValue1 m_52;
    ECarDriverAssistanceValue9 m_56;
    ECarDriverAssistanceValue8 m_60;
    ECarDriverAssistanceValue10 m_64;
    SCarDriverAssistanceData3 m_68;
    ECarDriverAssistanceValue2 m_84;
    ECarDriverAssistanceValue3 m_88;
    ECarDriverAssistanceValue4 m_92;
    SCarDriverAssistanceData4 m_96;
    ECarDriverAssistanceValue1 m_104;
    ECarDriverAssistanceValue5 m_108;
    unsigned m_112;
    ECarDriverAssistanceValue11 m_116;
    SCarDriverAssistanceData5 m_120;
    unsigned m_124;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarDriverAssistanceResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarDriverAssistanceResponse &value);

struct CSPHCarDriverAssistanceRequest {
    ECarDriverAssistanceValue1 m_0;
    ECarDriverAssistanceValue6 m_4;
    ECarDriverAssistanceValue7 m_8;
    unsigned m_12;
    ECarDriverAssistanceValue11 m_16;
    ECarDriverAssistanceValue8 m_20;
    ECarDriverAssistanceValue9 m_24;
    ECarDriverAssistanceValue10 m_28;
    ECarDriverAssistanceValue2 m_32;
    ECarDriverAssistanceValue3 m_36;
    ECarDriverAssistanceValue4 m_40;
    ECarDriverAssistanceValue1 m_44;
    ECarDriverAssistanceValue5 m_48;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarDriverAssistanceRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarDriverAssistanceRequest &value);

#endif
