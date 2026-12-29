#ifndef CSYNCDEVICECONFIG_H
#define CSYNCDEVICECONFIG_H

#pragma interface
#include "CSyncFblockFactory.h"
#include "CSyncSourceMap.h"

class CSyncDeviceConfig : public CSyncFblockFactory {
public:
    CSyncDeviceConfig();
    virtual ~CSyncDeviceConfig();

    CSyncSourceMap m_syncSourceMap;
};

#endif
