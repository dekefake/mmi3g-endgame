#ifndef MAPRGSPAYLOAD_H
#define MAPRGSPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CGMap2DRect.h"
#include "CHBString.h"
#include "CNavManeuverList.h"
#include "EMOSTServiceBrokerValue1.h"
#include "EMapViewModeA.h"

struct CGMapRGSResponse {
    unsigned m_0;
    unsigned m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapRGSResponse &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGMapRGSResponse &value);

struct CGMapRGSRequest {
    unsigned m_0;
    int m_4;
    int m_8;
    CGMap2DRect m_12;
    CNavManeuverList m_28;
    EMOSTServiceBrokerValue1 m_52;
    EMOSTServiceBrokerValue1 m_56;
    bool m_60;
    unsigned m_64;
    EMOSTServiceBrokerValue1 m_68;
    EMapViewModeA m_72;
    int m_76;
    int m_80;
    EMOSTServiceBrokerValue1 m_84;
    int m_88;
    CHBString m_92;
    int m_96;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapRGSRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGMapRGSRequest &value);

#endif
