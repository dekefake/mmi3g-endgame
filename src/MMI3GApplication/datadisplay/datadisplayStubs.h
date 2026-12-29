#ifndef DATADISPLAYSTUBS_H
#define DATADISPLAYSTUBS_H

#pragma interface
#include "../object/CCombiVersion.h"
#include "../object/CDDVisibilities.h"
#include "../object/CHBStubBase.h"

class CSPHDataDisplayStub : public CHBStubBase {
public:
    CSPHDataDisplayStub();
    virtual ~CSPHDataDisplayStub();

    int m_108;
    CCombiVersion m_combiVersion;
    CDDVisibilities m_ddVisibilities1;
    CDDVisibilities m_ddVisibilities2;
    CDDVisibilities m_ddVisibilities3;
};

#endif
