#ifndef SYNCROUTINGPAYLOAD_H
#define SYNCROUTINGPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBByteBuffer.h"
#include "CHBString.h"
#include "ESyncRoutingValue2.h"
#include "SSyncRoutingData1.h"
#include "SSyncRoutingData2.h"

enum ESyncRoutingValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ESyncRoutingValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ESyncRoutingValue1 &value);

struct CHBSyncRoutingData {
    bool m_0;
    bool m_1;
    CHBString m_4;
    CHBString m_8;
    ESyncRoutingValue1 m_12;
    CHBByteBuffer m_16;
    CHBByteBuffer m_40;
    bool m_64;
    CHBByteBuffer m_68;
    bool m_92;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBSyncRoutingData &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBSyncRoutingData &value);

struct CHBSyncRoutingRequest {
    CHBString m_0;
    CHBByteBuffer m_4;
    CHBByteBuffer m_28;
    bool m_52;
    bool m_53;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBSyncRoutingRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CHBSyncRoutingRequest &value);

#endif
