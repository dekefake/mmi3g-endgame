#ifndef MOSTPROXIES_H
#define MOSTPROXIES_H

#pragma interface
#include "../object/CChannelList.h"
#include "CHBProxyBase.h"
#include "../object/CHBMOSTServiceBrokerAttribute3.h"
#include "../object/CHBMOSTServiceBrokerAttribute7.h"
#include "../object/CHBMOSTServiceBrokerAttribute8.h"
#include "../object/CHBSqlStringList.h"
#include "CHBString.h"
#include "../object/CMostAddressSet.h"
#include "CHBMemoryStream.h"
#include "../object/CPersistenceIntArray.h"
#include "../object/CRegistryChange.h"
#include "CInterfaceVersion.h"

class CHBMOSTControlProxy : public CHBProxyBase {
public:
    CHBMOSTControlProxy();
    virtual ~CHBMOSTControlProxy();
};

class CHBMOSTServiceBrokerProxy : public CHBProxyBase {
public:
    CHBMOSTServiceBrokerProxy();
    virtual ~CHBMOSTServiceBrokerProxy();

    CMostAddressSet m_mostAddressSet1;
    CRegistryChange m_registryChange;
    CHBMOSTServiceBrokerAttribute3 m_mostServiceBrokerAttribute31;
    CHBMOSTServiceBrokerAttribute3 m_mostServiceBrokerAttribute32;
    CMostAddressSet m_mostAddressSet2;
    CMostAddressSet m_mostAddressSet3;
    CHBMOSTServiceBrokerAttribute7 m_mostServiceBrokerAttribute7;
    CHBMOSTServiceBrokerAttribute8 m_mostServiceBrokerAttribute8;
    CMostAddressSet m_mostAddressSet4;
    CMostAddressSet m_mostAddressSet5;
    CMostAddressSet m_mostAddressSet6;
};

class CSwdlVersionInfoList {
public:
    CSwdlVersionInfoList();
    ~CSwdlVersionInfoList();

    int m_0[5];
};

class CPBrowseAttribute4 {
public:
    CPBrowseAttribute4();
    ~CPBrowseAttribute4();

    int m_0[9];
};

class CPBrowseProxy : public CHBProxyBase {
public:
    CPBrowseProxy();
    virtual ~CPBrowseProxy();

    CSwdlVersionInfoList m_swdlVersionInfoList;
    CPersistenceIntArray m_persistenceIntArray1;
    CPersistenceIntArray m_persistenceIntArray2;
    int m_152[6];
    CPBrowseAttribute4 m_browseAttribute41;
    CHBString m_string1;
    CPBrowseAttribute4 m_browseAttribute42;
    int m_252[42];
    CPersistenceIntArray m_persistenceIntArray3;
    CHBString m_string2;
    int m_440;
    CHBString m_string3;
    CHBSqlStringList m_sqlStringList1;
    int m_464[3];
    CHBSqlStringList m_sqlStringList2;
    CHBSqlStringList m_sqlStringList3;
    int m_508[2];
    CHBString m_string4;
    int m_520[2];
    CHBString m_string5;
    CChannelList m_channelList;
    int m_548[5];
    CHBString m_string6;
};

class CSGSpeechIOProxy : public CHBProxyBase {
public:
    CSGSpeechIOProxy();
    virtual ~CSGSpeechIOProxy();
};

class CSGSpeechHMIDeviceProxy : public CHBProxyBase {
public:
    CSGSpeechHMIDeviceProxy();
    virtual ~CSGSpeechHMIDeviceProxy();

    int m_100[3];
    CHBString m_string;
};

class CtemicscpSACProxy : public CHBProxyBase {
public:
    CtemicscpSACProxy();
    virtual ~CtemicscpSACProxy();

    CHBString m_string1;
    int m_104[7];
    CHBString m_string2;
};

class CHBSyncRoutingProxy : public CHBProxyBase {
public:
    CHBSyncRoutingProxy();
    virtual ~CHBSyncRoutingProxy();

    int m_100[11];
    CHBString m_string1;
    CHBString m_string2;
    int m_152;
    CHBMemoryStream m_mostPayload1;
    CHBMemoryStream m_mostPayload2;
    int m_204;
    CHBMemoryStream m_mostPayload3;
};

class CSGPersistencyAdminProxy : public CHBProxyBase {
public:
    CSGPersistencyAdminProxy();
    virtual ~CSGPersistencyAdminProxy();

    int m_100[15];
    CHBString m_string;
    short m_164;
    CInterfaceVersion m_interfaceVersion;
    CHBMemoryStream m_mostPayload;
};

class CSGBluetoothVariantCodingProviderProxy : public CHBProxyBase {
public:
    CSGBluetoothVariantCodingProviderProxy();
    virtual ~CSGBluetoothVariantCodingProviderProxy();

    int m_100;
    CHBString m_string;
};

class CtemicbluetoothdiagnoseserviceProxy : public CHBProxyBase {
public:
    CtemicbluetoothdiagnoseserviceProxy();
    virtual ~CtemicbluetoothdiagnoseserviceProxy();

    CHBString m_string;
    int m_104[7];
    CHBSqlStringList m_sqlStringList1;
    CHBSqlStringList m_sqlStringList2;
};

#endif
