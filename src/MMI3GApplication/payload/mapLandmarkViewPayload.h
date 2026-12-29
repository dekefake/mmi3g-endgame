#ifndef MAPLANDMARKVIEWPAYLOAD_H
#define MAPLANDMARKVIEWPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CGMap2DHotArea.h"
#include "CGMap2DRect.h"
#include "EMOSTServiceBrokerValue1.h"
#include "EMapViewModeF.h"
#include "SMapviewerData2.h"

struct CGMapScaledArea {
    SMapviewerData2 m_0;
    SMapviewerData2 m_8;
    EMapViewModeF m_16;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapScaledArea &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGMapScaledArea &value);

struct CGMap2DPoint {
    int m_data[2];
};

CHBInputStream &operator>>(CHBInputStream &stream, CGMap2DPoint &value);

struct CGMapLandmarkViewRequest {
    CGMap2DRect m_0;
    unsigned m_16;
    CGMap2DPoint m_20;
    SMapviewerData2 m_28;
    CGMap2DHotArea m_36;
    int m_60;
    EMOSTServiceBrokerValue1 m_64;
};

CHBInputStream &operator>>(CHBInputStream &stream, CGMapLandmarkViewRequest &value);

#endif
