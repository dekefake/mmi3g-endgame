#ifndef CGMAP2DHOTAREA_H
#define CGMAP2DHOTAREA_H

#include "CHBPayloadStream.h"
#include "EMapViewModeF.h"

struct CGMap2DHotArea {
    EMapViewModeF m_0;
    EMapViewModeF m_4;
    EMapViewModeF m_8;
    EMapViewModeF m_12;
    EMapViewModeF m_16;
    EMapViewModeF m_20;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMap2DHotArea &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGMap2DHotArea &value);

#endif
