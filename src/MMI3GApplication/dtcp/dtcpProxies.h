#ifndef DTCPPROXIES_H
#define DTCPPROXIES_H

#pragma interface
#include "../object/CDTCPJobStatus.h"
#include "../object/CHBClient.h"
#include "../object/CMostPayload.h"
#include "../object/Ctemicscpapi.h"

class CGDTCPDebugProxy : public CHBClient {
public:
    CGDTCPDebugProxy();
    virtual ~CGDTCPDebugProxy();
};

class CGDTCPProxy : public CHBClient {
public:
    CGDTCPProxy();
    virtual ~CGDTCPProxy();

    CDTCPJobStatus m_dtcpJobStatus;
    CMostPayload m_mostPayload;
};

class CSGDTCPSetupProxy : public CHBClient {
public:
    CSGDTCPSetupProxy();
    virtual ~CSGDTCPSetupProxy();

    int m_100[2];
    CMostPayload m_mostPayload1;
    CMostPayload m_mostPayload2;
};

class CSGTelephonyDeviceSWUpdateProxy : public CHBClient {
public:
    CSGTelephonyDeviceSWUpdateProxy();
    virtual ~CSGTelephonyDeviceSWUpdateProxy();
};

class CtemicmicrophoneserviceProxy : public Ctemicscpapi {
public:
    CtemicmicrophoneserviceProxy();
    virtual ~CtemicmicrophoneserviceProxy();
};

#endif
