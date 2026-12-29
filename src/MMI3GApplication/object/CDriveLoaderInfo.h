#ifndef CDRIVELOADERINFO_H
#define CDRIVELOADERINFO_H

#pragma interface
#include "CSlotNameList.h"
#include "CSlotStatusList.h"

class CDriveLoaderInfo {
public:
    CDriveLoaderInfo();
    virtual ~CDriveLoaderInfo();

    int m_4;
    CSlotStatusList m_slotStatusList;
    CSlotNameList m_slotNameList;
};

#endif
