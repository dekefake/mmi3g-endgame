#ifndef CNAVMETRICSYSTEMS_H
#define CNAVMETRICSYSTEMS_H

#pragma interface
#include "CChannelList.h"

class CNavMetricSystems {
public:
    CNavMetricSystems();
    virtual ~CNavMetricSystems();

    int m_4;
    CChannelList m_channelList;
};

#endif
