#ifndef HDDPROXIES_H
#define HDDPROXIES_H

#pragma interface
#include "../object/CHBClient.h"
#include "../object/CHddDiagnostics.h"
#include "../object/CHddModes.h"
#include "../object/CHddOperation.h"
#include "../object/CHddTemperature.h"

class CHddPartitionList {
public:
    CHddPartitionList();
    ~CHddPartitionList();

    int m_0[13];
};

class CHddDriveIdentity {
public:
    CHddDriveIdentity();
    ~CHddDriveIdentity();

    int m_0[4];
};

class CHddTimingSettings {
public:
    CHddTimingSettings();
    ~CHddTimingSettings();

    int m_0[10];
};

class CHddSmartLog {
public:
    CHddSmartLog();
    ~CHddSmartLog();

    int m_0[7];
};

class CHddPartitionDetails {
public:
    CHddPartitionDetails();
    ~CHddPartitionDetails();

    int m_0;
};

class CHddMgrIntProxy : public CHBClient {
public:
    CHddMgrIntProxy();
    virtual ~CHddMgrIntProxy();

    int m_100[2];
    CHddOperation m_hddOperation;
    CHddTemperature m_hddTemperature;
    CHddDiagnostics m_hddDiagnostics;
    CHddModes m_hddModes;
    CHddPartitionList m_hddPartitionList;
    CHddDriveIdentity m_hddDriveIdentity;
    CHddTimingSettings m_hddTimingSettings;
    CHddSmartLog m_hddSmartLog1;
    CHddSmartLog m_hddSmartLog2;
    CHddSmartLog m_hddSmartLog3;
    int m_748[4];
    CHddPartitionDetails m_hddPartitionDetails;
};

class CHddMgrDebugIntProxy : public CHBClient {
public:
    CHddMgrDebugIntProxy();
    virtual ~CHddMgrDebugIntProxy();
};

#endif
