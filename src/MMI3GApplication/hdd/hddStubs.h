#ifndef HDDSTUBS_H
#define HDDSTUBS_H

#pragma interface
#include "../object/CHBStubBase.h"
#include "../object/CHddDiagnostics.h"
#include "../object/CHddModes.h"
#include "../object/CHddOperation.h"
#include "../object/CHddTemperature.h"

class CHddMgrDebugIntBase : public CHBStubBase {
public:
    CHddMgrDebugIntBase();
    virtual ~CHddMgrDebugIntBase();
};

class CHddMgrIntBase : public CHBStubBase {
public:
    CHddMgrIntBase();
    virtual ~CHddMgrIntBase();

    int m_108[2];
    CHddOperation m_hddOperation;
    CHddTemperature m_hddTemperature;
    CHddDiagnostics m_hddDiagnostics;
    CHddModes m_hddModes;
};

#endif
