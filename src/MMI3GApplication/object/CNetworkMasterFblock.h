#ifndef CNETWORKMASTERFBLOCK_H
#define CNETWORKMASTERFBLOCK_H

#pragma interface
#include "CHBDeviceBase.h"
#include "CNetworkMasterCentralRegistry.h"
#include "CNetworkMasterConfiguration.h"
#include "CNetworkMasterProperty.h"
#include "CNetworkMasterStartMethod.h"

class CNetworkMasterFblock : public CHBDeviceBase {
public:
    CNetworkMasterFblock();
    virtual ~CNetworkMasterFblock();

    CNetworkMasterConfiguration m_networkMasterConfiguration;
    CNetworkMasterCentralRegistry m_networkMasterCentralRegistry;
    CNetworkMasterStartMethod m_networkMasterStartMethod;
    CNetworkMasterProperty m_networkMasterProperty;
};

#endif
