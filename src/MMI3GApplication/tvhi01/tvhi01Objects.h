#ifndef TVHI01OBJECTS_H
#define TVHI01OBJECTS_H

#pragma interface
#include "../object/CGTelStartupHandler.h"

class CPNADGeneralHandlerBase {
public:
    CPNADGeneralHandlerBase();
    virtual ~CPNADGeneralHandlerBase();
};

class CPNADGeneralHandler : public CPNADGeneralHandlerBase {
public:
    CPNADGeneralHandler();
    virtual ~CPNADGeneralHandler();
};

class CPNADTelStartupHandler : public CGTelStartupHandler {
public:
    CPNADTelStartupHandler();
    virtual ~CPNADTelStartupHandler();
};

class CGTelLogDevListener {
public:
    CGTelLogDevListener();
    virtual ~CGTelLogDevListener();
};

class CPNADTelLogDevListener : public CGTelLogDevListener {
public:
    CPNADTelLogDevListener();
    virtual ~CPNADTelLogDevListener();
};

class CTVHI01Adapter {
public:
    CTVHI01Adapter();
    virtual ~CTVHI01Adapter();
};

class CTunerInfoAdapter : public CTVHI01Adapter {
public:
    CTunerInfoAdapter();
    virtual ~CTunerInfoAdapter();
};

#endif
