#ifndef NAVSTATUSCONTROLPAYLOAD_H
#define NAVSTATUSCONTROLPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "CHBString.h"
#include "CNavCharacterSetList.h"
#include "CNavDateTime.h"
#include "CNavLanguageCode.h"
#include "CNavLanguageList.h"
#include "CNavMetricSystemList.h"
#include "CNavTripSegment.h"
#include "CProxyHandle.h"
#include "EMOSTServiceBrokerValue1.h"

struct SNavStatusControlData1 {
    bool m_0;
    bool m_1;
    bool m_2;
    bool m_3;
    bool m_4;
    CNavTripSegment m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavStatusControlData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavStatusControlData1 &value);

struct SNavStatusControlData2 {
    bool m_0;
    bool m_1;
    bool m_2;
    bool m_3;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavStatusControlData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavStatusControlData2 &value);

struct SNavStatusControlData3 {
    unsigned short m_0;
    unsigned m_4;
    bool m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavStatusControlData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavStatusControlData3 &value);

struct CSNCNavStatusControlData {
    bool m_0;
    SNavStatusControlData1 m_4;
    CNavLanguageList m_32;
    CNavLanguageList m_80;
    CNavCharacterSetList m_128;
    CNavMetricSystemList m_152;
    SNavStatusControlData2 m_176;
    bool m_180;
    bool m_181;
    CNavDateTime m_184;
    SNavStatusControlData3 m_204;
    CProxyHandle m_216;
    bool m_228;
    CNavLanguageCode m_232;
    bool m_240;
    bool m_241;
    bool m_242;
    bool m_243;
    CHBByteBuffer m_244;
    int m_268[3];
    CHBString m_280;
    EMOSTServiceBrokerValue1 m_284;
    EMOSTServiceBrokerValue1 m_288;
    EMOSTServiceBrokerValue1 m_292;
    CHBByteBuffer m_296;
    int m_320[3];
    unsigned short m_332;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavStatusControlData &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavStatusControlData &value);

struct CSNCNavStatusControlRequest {
    CProxyHandle m_0;
    bool m_12;
    CNavLanguageCode m_16;
    bool m_24;
    bool m_25;
    bool m_26;
    CHBString m_28;
    CNavDateTime m_32;
    CHBString m_52;
    unsigned short m_56;
    unsigned short m_58;
    CHBString m_60;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavStatusControlRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavStatusControlRequest &value);

#endif
