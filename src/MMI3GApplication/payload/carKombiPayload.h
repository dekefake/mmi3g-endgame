#ifndef CARKOMBIPAYLOAD_H
#define CARKOMBIPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "ECarDriverAssistanceValue15.h"
#include "ECarDriverAssistanceValue16.h"
#include "ECarDriverAssistanceValue17.h"
#include "ECarKombiValue8.h"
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
#include "SCarKombiData1.h"
#include "SCarKombiData2.h"

enum ECarKombiValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue1 &value);

enum ECarKombiValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue2 &value);

enum ECarKombiValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue3 &value);

enum ECarKombiValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue4 &value);

enum ECarKombiValue5 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue5 &value);

enum ECarKombiValue6 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue6 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue6 &value);

enum ECarKombiValue7 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarKombiValue7 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarKombiValue7 &value);

struct CSPHCarKombiResponse {
    SCarDriverAssistanceData6 m_0;
    SCarDriverAssistanceData7 m_20;
    SCarDriverAssistanceData9 m_40;
    SCarDriverAssistanceData10 m_44;
    SCarDriverAssistanceData11 m_52;
    SCarDriverAssistanceData12 m_80;
    SCarDriverAssistanceData14 m_144;
    unsigned m_156;
    ECarKombiValue1 m_160;
    ECarKombiValue2 m_164;
    ECarDriverAssistanceValue15 m_168;
    ECarDriverAssistanceValue17 m_172;
    ECarKombiValue3 m_176;
    ECarKombiValue4 m_180;
    ECarKombiValue7 m_184;
    ECarKombiValue6 m_188;
    ECarKombiValue5 m_192;
    SCarDriverAssistanceData15 m_196;
    SCarDriverAssistanceData16 m_212;
    SCarDriverAssistanceData17 m_236;
    SCarDriverAssistanceData18 m_284;
    CHBString m_348;
    unsigned m_352;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarKombiResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarKombiResponse &value);

struct CSPHCarKombiRequest {
    SCarDriverAssistanceData8 m_0;
    SCarDriverAssistanceData9 m_16;
    SCarDriverAssistanceData10 m_20;
    ECarDriverAssistanceValue16 m_28;
    SCarDriverAssistanceData12 m_32;
    SCarDriverAssistanceData13 m_96;
    SCarDriverAssistanceData14 m_144;
    unsigned m_156;
    ECarKombiValue1 m_160;
    ECarKombiValue3 m_164;
    ECarKombiValue4 m_168;
    ECarKombiValue2 m_172;
    ECarDriverAssistanceValue15 m_176;
    ECarDriverAssistanceValue17 m_180;
    ECarKombiValue7 m_184;
    ECarKombiValue6 m_188;
    ECarKombiValue5 m_192;
    CHBString m_196;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarKombiRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarKombiRequest &value);

#endif
