#ifndef DATADISPLAYPROXIES_H
#define DATADISPLAYPROXIES_H

#pragma interface
#include "../object/CCombiVersion.h"
#include "../object/CDDVisibilities.h"
#include "../object/CHBClient.h"

class CSPHDataDisplayProxy : public CHBClient {
public:
    CSPHDataDisplayProxy();
    virtual ~CSPHDataDisplayProxy();

    int m_100;
    CCombiVersion m_combiVersion;
    CDDVisibilities m_ddVisibilities1;
    CDDVisibilities m_ddVisibilities2;
    CDDVisibilities m_ddVisibilities3;
};

#endif
