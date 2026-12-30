#ifndef DSIPROXIES_H
#define DSIPROXIES_H

#pragma interface
#include "CHBProxyBase.h"
#include "CHBMemoryStream.h"

class CDSIShellProxy : public CHBProxyBase {
public:
    CDSIShellProxy();
    virtual ~CDSIShellProxy();
};

class CSPPersistenceEngineeringProxy : public CHBProxyBase {
public:
    CSPPersistenceEngineeringProxy();
    virtual ~CSPPersistenceEngineeringProxy();

    int m_100[3];
    CHBMemoryStream m_mostPayload;
};

#endif
