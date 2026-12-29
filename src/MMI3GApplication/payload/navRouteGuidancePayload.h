#ifndef NAVROUTEGUIDANCEPAYLOAD_H
#define NAVROUTEGUIDANCEPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "CHBString.h"
#include "CNavLocation.h"
#include "CNavSignPostList.h"
#include "CProxyHandle.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SNavSpeechOutputData1.h"
#include "SNavSpeechOutputData10.h"
#include "SNavSpeechOutputData2.h"
#include "SNavSpeechOutputData3.h"
#include "SNavSpeechOutputData4.h"
#include "SNavSpeechOutputData5.h"
#include "SNavSpeechOutputData6.h"
#include "SNavSpeechOutputData7.h"
#include "SNavSpeechOutputData8.h"
#include "SNavSpeechOutputData9.h"

struct CSNCNavRouteGuidanceData {
    SNavSpeechOutputData1 m_0;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBByteBuffer m_28;
    CHBByteBuffer m_52;
    SNavSpeechOutputData9 m_76;
    SNavSpeechOutputData2 m_104;
    CNavSignPostList m_108;
    SNavSpeechOutputData4 m_196;
    unsigned short m_248;
    bool m_250;
    unsigned m_252;
    bool m_256;
    SNavSpeechOutputData6 m_258;
    SNavSpeechOutputData7 m_264;
    SNavSpeechOutputData8 m_276;
    CHBString m_304;
    SNavSpeechOutputData10 m_308;
    CHBByteBuffer m_324;
    CProxyHandle m_348;
    unsigned short m_360;
    SNavSpeechOutputData3 m_362;
    bool m_370;
    EMOSTServiceBrokerValue1 m_372;
    EMOSTServiceBrokerValue1 m_376;
    EMOSTServiceBrokerValue1 m_380;
    SNavSpeechOutputData5 m_384;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavRouteGuidanceData &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavRouteGuidanceData &value);

struct CSNCNavRouteGuidanceRequest {
    CProxyHandle m_0;
    unsigned short m_12;
    bool m_14;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavRouteGuidanceRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavRouteGuidanceRequest &value);

struct SNavRouteGuidanceData1 {
    bool m_0;
    int m_4;
    bool m_8;
    int m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavRouteGuidanceData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavRouteGuidanceData1 &value);

struct SNavRouteGuidanceData2 {
    CNavLocation m_0;
    bool m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavRouteGuidanceData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavRouteGuidanceData2 &value);

struct SNavRouteGuidanceData3 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavRouteGuidanceData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavRouteGuidanceData3 &value);

struct SNavRouteGuidanceData4 {
    unsigned short m_0;
    bool m_2;
    unsigned short m_4;
    SNavRouteGuidanceData3 m_8;
    SNavRouteGuidanceData3 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavRouteGuidanceData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavRouteGuidanceData4 &value);

#endif
