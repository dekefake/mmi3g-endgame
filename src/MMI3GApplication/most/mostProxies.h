#ifndef MOSTPROXIES_H
#define MOSTPROXIES_H

#pragma interface
#include "../object/CChannelList.h"
#include "../object/CHBClient.h"
#include "../object/CHBMOSTServiceBrokerAttribute3.h"
#include "../object/CHBMOSTServiceBrokerAttribute7.h"
#include "../object/CHBMOSTServiceBrokerAttribute8.h"
#include "../object/CHBSqlStringList.h"
#include "../object/CHBString.h"
#include "../object/CMostAddressSet.h"
#include "../object/CMostPayload.h"
#include "../object/CPersistenceIntArray.h"
#include "../object/CRegistryChange.h"

class CHBMOSTControlProxy : public CHBClient {
public:
    CHBMOSTControlProxy();
    virtual ~CHBMOSTControlProxy();
};

class CHBMOSTServiceBrokerProxy : public CHBClient {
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

class CPBrowseProxy : public CHBClient {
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

class CSGSpeechIOProxy : public CHBClient {
public:
    CSGSpeechIOProxy();
    virtual ~CSGSpeechIOProxy();
};

class CSGSpeechHMIDeviceProxy : public CHBClient {
public:
    CSGSpeechHMIDeviceProxy();
    virtual ~CSGSpeechHMIDeviceProxy();

    int m_100[3];
    CHBString m_string;
};

class CtemicscpSACProxy : public CHBClient {
public:
    CtemicscpSACProxy();
    virtual ~CtemicscpSACProxy();

    CHBString m_string1;
    int m_104[7];
    CHBString m_string2;
};

class CHBSyncRoutingProxy : public CHBClient {
public:
    CHBSyncRoutingProxy();
    virtual ~CHBSyncRoutingProxy();

    int m_100[11];
    CHBString m_string1;
    CHBString m_string2;
    int m_152;
    CMostPayload m_mostPayload1;
    CMostPayload m_mostPayload2;
    int m_204;
    CMostPayload m_mostPayload3;
};

class CInterfaceVersion {
public:
    CInterfaceVersion();
    ~CInterfaceVersion();

    short m_0[3];
};

class CSGPersistencyAdminProxy : public CHBClient {
public:
    CSGPersistencyAdminProxy();
    virtual ~CSGPersistencyAdminProxy();

    int m_100[15];
    CHBString m_string;
    short m_164;
    CInterfaceVersion m_interfaceVersion;
    CMostPayload m_mostPayload;
};

class CSGBluetoothVariantCodingProviderProxy : public CHBClient {
public:
    CSGBluetoothVariantCodingProviderProxy();
    virtual ~CSGBluetoothVariantCodingProviderProxy();

    int m_100;
    CHBString m_string;
};

class CtemicbluetoothdiagnoseserviceProxy : public CHBClient {
public:
    CtemicbluetoothdiagnoseserviceProxy();
    virtual ~CtemicbluetoothdiagnoseserviceProxy();

    CHBString m_string;
    int m_104[7];
    CHBSqlStringList m_sqlStringList1;
    CHBSqlStringList m_sqlStringList2;
};

#endif
