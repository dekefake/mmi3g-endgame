#ifndef MAPWINDOWMANAGERPAYLOAD_H
#define MAPWINDOWMANAGERPAYLOAD_H

#include "CHBPayloadStream.h"
#include "CGMap2DRect.h"
#include "CSGMapWindowId.h"
#include "EMOSTServiceBrokerValue1.h"

struct CSGMapExtent {
    int m_data[2];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMapExtent &value);
CHBInputStream &operator>>(CHBInputStream &stream, CSGMapExtent &value);

struct CGMapWindowManagerRequest {
    EMOSTServiceBrokerValue1 m_0;
    unsigned m_4;
    CSGMapExtent m_8;
    CSGMapWindowId m_16;
    CGMap2DRect m_20;
    unsigned m_36;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapWindowManagerRequest &value);
CHBInputStream &operator>>(CHBInputStream &stream, CGMapWindowManagerRequest &value);

#endif
