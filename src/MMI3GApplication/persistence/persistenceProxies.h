#ifndef PERSISTENCEPROXIES_H
#define PERSISTENCEPROXIES_H

#pragma interface
#include "../object/CDriveInformation.h"
#include "../object/CHBClient.h"
#include "../object/CLoaderState.h"
#include "../object/CPickupInfo.h"
#include "../object/CSlotNameList.h"
#include "../object/CSlotStatusList.h"
#include "../object/SDriveStatus.h"

class CSGDriveProxy : public CHBClient {
public:
    CSGDriveProxy();
    virtual ~CSGDriveProxy();

    CDriveInformation m_driveInformation;
    CPickupInfo m_pickupInfo;
    CSlotStatusList m_slotStatusList;
    SDriveStatus m_sDriveStatus;
    CLoaderState m_loaderState;
    CSlotNameList m_slotNameList;
};

class CSGDTCPParamLoaderProxy : public CHBClient {
public:
    CSGDTCPParamLoaderProxy();
    virtual ~CSGDTCPParamLoaderProxy();
};

class CSGErrorMemoryCtrlClientProxy : public CHBClient {
public:
    CSGErrorMemoryCtrlClientProxy();
    virtual ~CSGErrorMemoryCtrlClientProxy();
};

#endif
