#ifndef TELEPHONYSTUBS_H
#define TELEPHONYSTUBS_H

#pragma interface
#include "../object/CChannelList.h"
#include "../object/CHBSqlStringList.h"
#include "../object/CHBString.h"
#include "../object/CHBStubBase.h"
#include "../object/CNameResolveRequest.h"
#include "../object/CTelCallWaitingStatus.h"
#include "../object/CTelServiceStates.h"
#include "../object/CTelSuppServiceState.h"
#include "../object/CTmcIdList.h"

class CSGBTTelephonyStub : public CHBStubBase {
public:
    CSGBTTelephonyStub();
    virtual ~CSGBTTelephonyStub();

    int m_108[3];
    CHBSqlStringList m_sqlStringList;
};

class CSGTelephonyStub : public CHBStubBase {
public:
    CSGTelephonyStub();
    virtual ~CSGTelephonyStub();

    CChannelList m_channelList;
    int m_124[8];
    CHBString m_string1;
    int m_160[3];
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
    int m_524[3];
    CHBString m_string3;
    int m_540[7];
    CHBString m_string4;
    CHBString m_string5;
    CHBString m_string6;
};

#endif
