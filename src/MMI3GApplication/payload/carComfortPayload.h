#ifndef CARCOMFORTPAYLOAD_H
#define CARCOMFORTPAYLOAD_H

#include "CHBPayloadStream.h"
#include "SCarClimateData1.h"
#include "SCarClimateData10.h"
#include "SCarClimateData11.h"
#include "SCarClimateData12.h"
#include "SCarClimateData13.h"
#include "SCarClimateData2.h"
#include "SCarClimateData4.h"
#include "SCarClimateData5.h"
#include "SCarClimateData6.h"
#include "SCarClimateData7.h"
#include "SCarClimateData8.h"
#include "SCarClimateData9.h"

enum ECarComfortValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarComfortValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarComfortValue1 &value);

enum ECarComfortValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarComfortValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarComfortValue2 &value);

enum ECarComfortValue3 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarComfortValue3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarComfortValue3 &value);

enum ECarComfortValue4 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ECarComfortValue4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ECarComfortValue4 &value);

struct CSPHCarComfortResponse {
    SCarClimateData1 m_0;
    ECarComfortValue1 m_32;
    unsigned m_36;
    unsigned m_40;
    unsigned m_44;
    unsigned m_48;
    unsigned m_52;
    unsigned m_56;
    unsigned m_60;
    ECarComfortValue2 m_64;
    ECarComfortValue3 m_68;
    unsigned m_72;
    unsigned m_76;
    SCarClimateData2 m_80;
    SCarClimateData4 m_112;
    SCarClimateData5 m_152;
    SCarClimateData6 m_176;
    SCarClimateData7 m_200;
    SCarClimateData9 m_224;
    SCarClimateData8 m_244;
    unsigned m_264;
    SCarClimateData10 m_268;
    unsigned m_324;
    unsigned m_328;
    unsigned m_332;
    unsigned m_336;
    SCarClimateData11 m_340;
    unsigned m_356;
    unsigned m_360;
    SCarClimateData12 m_364;
    SCarClimateData13 m_372;
    unsigned m_396;
    unsigned m_400;
    unsigned m_404;
    unsigned m_408;
    unsigned m_412;
    ECarComfortValue4 m_416;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarComfortResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarComfortResponse &value);

struct CSPHCarComfortRequest {
    ECarComfortValue1 m_0;
    unsigned m_4;
    ECarComfortValue2 m_8;
    ECarComfortValue3 m_12;
    unsigned m_16;
    SCarClimateData11 m_20;
    SCarClimateData12 m_36;
    unsigned m_44;
    unsigned m_48;
    unsigned m_52;
    unsigned m_56;
    unsigned m_60;
    ECarComfortValue4 m_64;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarComfortRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSPHCarComfortRequest &value);

#endif
