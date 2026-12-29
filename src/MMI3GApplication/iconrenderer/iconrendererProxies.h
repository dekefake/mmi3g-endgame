#ifndef ICONRENDERERPROXIES_H
#define ICONRENDERERPROXIES_H

#pragma interface
#include "../object/CHBClient.h"

class CRoadIconRendering {
public:
    CRoadIconRendering();
    ~CRoadIconRendering();

    int m_0;
};

class CSPHIconrendererProxy : public CHBClient {
public:
    CSPHIconrendererProxy();
    virtual ~CSPHIconrendererProxy();

    int m_100[3];
    CRoadIconRendering m_roadIconRendering;
};

#endif
