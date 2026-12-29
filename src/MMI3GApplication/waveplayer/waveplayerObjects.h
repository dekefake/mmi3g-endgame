#ifndef WAVEPLAYEROBJECTS_H
#define WAVEPLAYEROBJECTS_H

#pragma interface
#include "../object/CSyncDeviceConfig.h"
#include "../object/T.h"

class CMOSTWaveDevice : public CSyncDeviceConfig {
public:
    CMOSTWaveDevice();
    virtual ~CMOSTWaveDevice();
};

#endif
