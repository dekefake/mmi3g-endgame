#ifndef NAVMAPPAYLOAD_H
#define NAVMAPPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "CProxyHandle.h"
#include "EMOSTServiceBrokerValue1.h"
#include "SNavData46.h"
#include "SNavMapData1.h"

struct CDisplayedSegments {
    CHBByteBuffer m_0;
    int m_24[3];
    CProxyHandle m_36;
    CHBByteBuffer m_48;
    int m_72[3];
    EMOSTServiceBrokerValue1 m_84;
    EMOSTServiceBrokerValue1 m_88;
    EMOSTServiceBrokerValue1 m_92;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDisplayedSegments &value);
CHBInputStream &operator>>(CHBInputStream &stream, CDisplayedSegments &value);

struct SNavMapData2 {
    unsigned short m_0;
    int m_4;
    unsigned short m_8;
    int m_12;
    bool m_16;
    bool m_17;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavMapData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavMapData2 &value);

struct SNavMapData3 {
    SNavData46 m_0;
    SNavData46 m_12;
    SNavData46 m_24;
    SNavData46 m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavMapData3 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SNavMapData3 &value);

struct CZoomImage {
    CHBByteBuffer m_0;
    SNavMapData2 m_24;
    CProxyHandle m_44;
    unsigned short m_56;
    int m_60;
    EMOSTServiceBrokerValue1 m_64;
    EMOSTServiceBrokerValue1 m_68;
    CHBByteBuffer m_72;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CZoomImage &value);
CHBInputStream &operator>>(CHBInputStream &stream, CZoomImage &value);

struct CSNCNavMapRequest {
    CProxyHandle m_0;
    unsigned short m_12;
    bool m_14;
    bool m_15;
    int m_16;
    SNavMapData3 m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavMapRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavMapRequest &value);

#endif
