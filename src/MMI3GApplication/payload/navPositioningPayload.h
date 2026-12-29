#ifndef NAVPOSITIONINGPAYLOAD_H
#define NAVPOSITIONINGPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "CNavGpsTime.h"
#include "CNavLocation.h"
#include "CNavSelectionCriteria.h"
#include "CProxyHandle.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SMapviewerData1.h"

enum ENavPositioningValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavPositioningValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavPositioningValue1 &value);

struct SNavPositioningData1 {
    bool m_0;
    bool m_1;
    bool m_2;
    SMapviewerData1 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavPositioningData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavPositioningData1 &value);

struct SNavPositioningData2 {
    unsigned m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    SMapviewerData1 m_12;
    bool m_14;
    EMOSTServiceBrokerValue1 m_16;
    EMOSTServiceBrokerValue1 m_20;
    EMOSTServiceBrokerValue1 m_24;
    EMOSTServiceBrokerValue1 m_28;
    EMOSTServiceBrokerValue1 m_32;
    EMOSTServiceBrokerValue1 m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavPositioningData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavPositioningData2 &value);

struct SNavPositioningData3 {
    unsigned short m_0;
    EMOSTServiceBrokerValue1 m_4;
    EMOSTServiceBrokerValue1 m_8;
    bool m_12;
    SMapviewerData1 m_14;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavPositioningData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavPositioningData3 &value);

struct SNavPositioningData4 {
    bool m_0;
    bool m_1;
    bool m_2;
    bool m_3;
    bool m_4;
    bool m_5;
    CHBByteBuffer m_8;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavPositioningData4 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavPositioningData4 &value);

struct SNavPositioningData5 {
    EMOSTServiceBrokerValue1 m_0;
    EMOSTServiceBrokerValue1 m_4;
    unsigned short m_8;
    int m_12;
    unsigned m_16;
    EMOSTServiceBrokerValue1 m_20;
    EMOSTServiceBrokerValue1 m_24;
    EMOSTServiceBrokerValue1 m_28;
    EMOSTServiceBrokerValue1 m_32;
    CNavLocation m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavPositioningData5 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavPositioningData5 &value);

struct CSNCNavPositioningData {
    CNavGpsTime m_0;
    CHBByteBuffer m_48;
    int m_72[3];
    SNavPositioningData1 m_84;
    bool m_90;
    SNavPositioningData2 m_92;
    EMOSTServiceBrokerValue1 m_132;
    SNavPositioningData4 m_136;
    int m_168[3];
    EMOSTServiceBrokerValue1 m_180;
    SNavPositioningData5 m_184;
    SNavPositioningData3 m_240;
    CProxyHandle m_256;
    CNavSelectionCriteria m_268;
    EMOSTServiceBrokerValue1 m_324;
    EMOSTServiceBrokerValue1 m_328;
    EMOSTServiceBrokerValue1 m_332;
    CHBByteBuffer m_336;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavPositioningData &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavPositioningData &value);

struct CSNCNavPositioningRequest {
    SNavPositioningData3 m_0;
    CProxyHandle m_16;
    CHBByteBuffer m_28;
    EMOSTServiceBrokerValue1 m_52;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavPositioningRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavPositioningRequest &value);

#endif
