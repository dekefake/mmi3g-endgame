#ifndef ROUTETREEEXTENSIONPAYLOAD_H
#define ROUTETREEEXTENSIONPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CHBString.h"
#include "CNavAdditionalData.h"
#include "CNavLocation.h"
#include "CNavManeuverList.h"
#include "CNavPoint.h"
#include "CNavSegmentId.h"
#include "EMOSTServiceBrokerValue1.h"
#include "ENavValue2.h"
#include "ENavValue3.h"

enum ENavPayloadModeA {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavPayloadModeA &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavPayloadModeA &value);

enum ENavPayloadModeG {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavPayloadModeG &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavPayloadModeG &value);

enum ENavRequestModeF {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavRequestModeF &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavRequestModeF &value);

enum ENavRequestModeD {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavRequestModeD &value);
CHBInputStream &operator>>(CHBInputStream &stream, ENavRequestModeD &value);

struct SRouteTreeExtensionData1 {
    int m_0;
    CHBString m_4;
    EMOSTServiceBrokerValue1 m_8;
    int m_12;
    unsigned m_16;
    unsigned m_20;
    unsigned m_24;
    CNavSegmentId m_28;
    unsigned m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SRouteTreeExtensionData1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SRouteTreeExtensionData1 &value);

enum ERouteTreeExtensionValue1 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ERouteTreeExtensionValue1 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ERouteTreeExtensionValue1 &value);

struct SRouteTreeExtensionData2 {
    int m_0;
    ENavValue3 m_4;
    CHBString m_8;
    CNavPoint m_12;
    EMOSTServiceBrokerValue1 m_20;
    EMOSTServiceBrokerValue1 m_24;
    CNavAdditionalData m_28;
    int m_52;
    CNavManeuverList m_56;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SRouteTreeExtensionData2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, SRouteTreeExtensionData2 &value);

enum ERouteTreeExtensionValue2 {};

CHBOutputStream &operator<<(CHBOutputStream &stream, const ERouteTreeExtensionValue2 &value);
CHBInputStream &operator>>(CHBInputStream &stream, ERouteTreeExtensionValue2 &value);

struct CSGRouteTreeExtensionRequest {
    unsigned m_0;
    unsigned m_4;
    ENavValue2 m_8;
    ENavValue3 m_12;
    CNavLocation m_16;
    EMOSTServiceBrokerValue1 m_36;
    unsigned m_40;
    unsigned m_44;
    unsigned m_48;
    EMOSTServiceBrokerValue1 m_52;
    unsigned m_56;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGRouteTreeExtensionRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGRouteTreeExtensionRequest &value);

#endif
