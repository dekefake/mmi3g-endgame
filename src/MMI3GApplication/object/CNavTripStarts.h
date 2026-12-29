#ifndef CNAVTRIPSTARTS_H
#define CNAVTRIPSTARTS_H

#pragma interface
#include "CNavDataBuffer.h"
#include "CNavTripStart.h"

class CNavTripStarts {
public:
    CNavTripStarts();
    virtual ~CNavTripStarts();

    int m_4[2];
    CNavTripStart m_navTripStart;
    CNavDataBuffer m_navDataBuffer;
};

#endif
