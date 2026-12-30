#ifndef TELEPHONYPROXIES_H
#define TELEPHONYPROXIES_H

#pragma interface
#include "../object/CChannelList.h"
#include "CHBProxyBase.h"
#include "../object/CHBSqlStringList.h"
#include "CHBString.h"
#include "../object/CNameResolveRequest.h"
#include "../object/COpItemb5.h"
#include "../object/CPersistenceIntArray.h"
#include "../object/CSGTelephonyDevicePhoneAttribute1.h"
#include "../object/CStorageList.h"
#include "../object/CTelCallWaitingStatus.h"
#include "../object/CTelNameVersion.h"
#include "../object/CTelServiceStates.h"
#include "../object/CTelSuppServiceState.h"
#include "../object/CTmcIdList.h"
#include "../object/CallInfo.h"
#include "../object/SCallCaps.h"
#include "../object/SDialUpMode.h"

class CSGTelephonyProxy : public CHBProxyBase {
public:
    CSGTelephonyProxy();
    virtual ~CSGTelephonyProxy();

    CChannelList m_channelList;
    int m_116[8];
    CHBString m_string1;
    int m_152[3];
    CNameResolveRequest m_nameResolveRequest1;
    CNameResolveRequest m_nameResolveRequest2;
    CNameResolveRequest m_nameResolveRequest3;
    CNameResolveRequest m_nameResolveRequest4;
    CNameResolveRequest m_nameResolveRequest5;
    CNameResolveRequest m_nameResolveRequest6;
    CTmcIdList m_tmcIdList1;
    CTmcIdList m_tmcIdList2;
    CTelSuppServiceState m_telSuppServiceState;
    CTelServiceStates m_telServiceStates;
    CTelCallWaitingStatus m_telCallWaitingStatus;
    CHBString m_string2;
    int m_516[3];
    CHBString m_string3;
    int m_532[7];
    CHBString m_string4;
    CHBString m_string5;
    CHBString m_string6;
};

class CSGNameResolveClientProxy : public CHBProxyBase {
public:
    CSGNameResolveClientProxy();
    virtual ~CSGNameResolveClientProxy();

    int m_100[5];
    CNameResolveRequest m_nameResolveRequest;
};

class COpListb5 {
public:
    COpListb5();
    ~COpListb5();

    int m_0[10];
};

class CSGTelephonyDevicePhoneProxy : public CHBProxyBase {
public:
    CSGTelephonyDevicePhoneProxy();
    virtual ~CSGTelephonyDevicePhoneProxy();

    int m_100;
    CSGTelephonyDevicePhoneAttribute1 m_sgTelephonyDevicePhoneAttribute1;
    COpItemb5 m_opItemb5;
    CTelNameVersion m_telNameVersion1;
    CallInfo m_callInfo;
    int m_316;
    SCallCaps m_sCallCaps;
    COpListb5 m_opListb5;
    CTelNameVersion m_telNameVersion2;
    int m_640[4];
    CHBSqlStringList m_sqlStringList;
    int m_672[5];
    CHBString m_string1;
    int m_696[2];
    CHBString m_string2;
    int m_708[2];
    CHBString m_string3;
    int m_720[2];
    CHBString m_string4;
    CHBString m_string5;
};

class CGPRSContextList {
public:
    CGPRSContextList();
    ~CGPRSContextList();

    int m_0;
};

class CSGTelephonyDeviceDialUpProxy : public CHBProxyBase {
public:
    CSGTelephonyDeviceDialUpProxy();
    virtual ~CSGTelephonyDeviceDialUpProxy();

    SDialUpMode m_sDialUpMode;
    CGPRSContextList m_prsContextList;
};

class CSGVCardProxy : public CHBProxyBase {
public:
    CSGVCardProxy();
    virtual ~CSGVCardProxy();
};

class CSGTelephonyDeviceSMSAttribute4 {
public:
    CSGTelephonyDeviceSMSAttribute4();
    ~CSGTelephonyDeviceSMSAttribute4();

    int m_0[4];
};

class CSGTelephonyDeviceSMSAttribute7 {
public:
    CSGTelephonyDeviceSMSAttribute7();
    ~CSGTelephonyDeviceSMSAttribute7();

    int m_0[12];
};

class CSGTelephonyDeviceSMSProxy : public CHBProxyBase {
public:
    CSGTelephonyDeviceSMSProxy();
    virtual ~CSGTelephonyDeviceSMSProxy();

    int m_100[29];
    CStorageList m_storageList;
    CPersistenceIntArray m_persistenceIntArray1;
    CPersistenceIntArray m_persistenceIntArray2;
    CSGTelephonyDeviceSMSAttribute4 m_sgTelephonyDeviceSMSAttribute4;
    CPersistenceIntArray m_persistenceIntArray3;
    CPersistenceIntArray m_persistenceIntArray4;
    CSGTelephonyDeviceSMSAttribute7 m_sgTelephonyDeviceSMSAttribute7;
    CHBString m_string;
};

#endif
