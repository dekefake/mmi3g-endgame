#ifndef MOSTSTUBS_H
#define MOSTSTUBS_H

#pragma interface
#include "../object/CHBMOSTServiceBrokerAttribute3.h"
#include "../object/CHBMOSTServiceBrokerAttribute7.h"
#include "../object/CHBMOSTServiceBrokerAttribute8.h"
#include "../object/CHBString.h"
#include "../object/CHBStubBase.h"
#include "../object/CMostAddressSet.h"
#include "../object/CRegistryChange.h"

class CHBServiceBrokerStub : public CHBStubBase {
public:
    CHBServiceBrokerStub();
    virtual ~CHBServiceBrokerStub();

    CMostAddressSet m_mostAddressSet1;
    CRegistryChange m_registryChange;
    CHBMOSTServiceBrokerAttribute3 m_mostServiceBrokerAttribute31;
    CHBMOSTServiceBrokerAttribute3 m_mostServiceBrokerAttribute32;
    CMostAddressSet m_mostAddressSet2;
    CMostAddressSet m_mostAddressSet3;
    CHBMOSTServiceBrokerAttribute7 m_mostServiceBrokerAttribute7;
    CHBMOSTServiceBrokerAttribute8 m_mostServiceBrokerAttribute8;
};

class CSGSpeechIOStub : public CHBStubBase {
public:
    CSGSpeechIOStub();
    virtual ~CSGSpeechIOStub();
};

class CSGSpeechHMIDeviceStub : public CHBStubBase {
public:
    CSGSpeechHMIDeviceStub();
    virtual ~CSGSpeechHMIDeviceStub();
};

class CtemicbluetoothdiagnoseserviceStub : public CHBStubBase {
public:
    CtemicbluetoothdiagnoseserviceStub();
    virtual ~CtemicbluetoothdiagnoseserviceStub();

    CHBString m_string;
};

class CtemicbluetoothserviceStub : public CHBStubBase {
public:
    CtemicbluetoothserviceStub();
    virtual ~CtemicbluetoothserviceStub();
};

class CscpobjectpushserviceStub : public CHBStubBase {
public:
    CscpobjectpushserviceStub();
    virtual ~CscpobjectpushserviceStub();
};

class CtemicphonebookserviceStub : public CHBStubBase {
public:
    CtemicphonebookserviceStub();
    virtual ~CtemicphonebookserviceStub();
};

class CtemicphoneserviceStub : public CHBStubBase {
public:
    CtemicphoneserviceStub();
    virtual ~CtemicphoneserviceStub();
};

class CtemicscpSACStub : public CHBStubBase {
public:
    CtemicscpSACStub();
    virtual ~CtemicscpSACStub();

    CHBString m_string;
};

class CSGBluetoothVariantCodingProviderStub : public CHBStubBase {
public:
    CSGBluetoothVariantCodingProviderStub();
    virtual ~CSGBluetoothVariantCodingProviderStub();
};

#endif
