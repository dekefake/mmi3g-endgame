#ifndef DSIPROXIES_H
#define DSIPROXIES_H

#pragma interface
#include "../object/CHBClient.h"
#include "CHBMemoryStream.h"

class CDSIShellProxy : public CHBClient {
public:
    CDSIShellProxy();
    virtual ~CDSIShellProxy();
};

class CSPPersistenceEngineeringProxy : public CHBClient {
public:
    CSPPersistenceEngineeringProxy();
    virtual ~CSPPersistenceEngineeringProxy();

    int m_100[3];
    CHBMemoryStream m_mostPayload;
};

#endif
