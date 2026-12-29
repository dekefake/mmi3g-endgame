#ifndef CSGDRIVECONTROLSTUB1_H
#define CSGDRIVECONTROLSTUB1_H

#pragma interface
#include "CDriveInformation.h"
#include "CHBStubBase.h"
#include "CLoaderState.h"
#include "CPickupInfo.h"
#include "CSlotNameList.h"
#include "CSlotStatusList.h"
#include "SDriveStatus.h"

class CSGDriveControlStub1 : public CHBStubBase {
public:
    CSGDriveControlStub1();
    virtual ~CSGDriveControlStub1();

    CDriveInformation m_driveInformation;
    CPickupInfo m_pickupInfo;
    CSlotStatusList m_slotStatusList;
    SDriveStatus m_sDriveStatus;
    CLoaderState m_loaderState;
    CSlotNameList m_slotNameList;
};

#endif
