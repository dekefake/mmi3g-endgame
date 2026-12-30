#ifndef DTCPPROXIES_H
#define DTCPPROXIES_H

#pragma interface
#include "../object/CDTCPJobStatus.h"
#include "CHBProxyBase.h"
#include "CHBMemoryStream.h"
#include "../object/Ctemicscpapi.h"

class CGDTCPDebugProxy : public CHBProxyBase {
public:
    CGDTCPDebugProxy();
    virtual ~CGDTCPDebugProxy();
};

class CGDTCPProxy : public CHBProxyBase {
public:
    CGDTCPProxy();
    virtual ~CGDTCPProxy();

    CDTCPJobStatus m_dtcpJobStatus;
    CHBMemoryStream m_mostPayload;
};

class CSGDTCPSetupProxy : public CHBProxyBase {
public:
    CSGDTCPSetupProxy();
    virtual ~CSGDTCPSetupProxy();

    int m_100[2];
    CHBMemoryStream m_mostPayload1;
    CHBMemoryStream m_mostPayload2;
};

class CSGTelephonyDeviceSWUpdateProxy : public CHBProxyBase {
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
