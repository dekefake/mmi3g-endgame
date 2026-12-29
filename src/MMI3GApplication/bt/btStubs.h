#ifndef BTSTUBS_H
#define BTSTUBS_H

#pragma interface
#include "../object/CBTClassOfDevice.h"
#include "../object/CBTDevice.h"
#include "../object/CBTDiscoveredDevice.h"
#include "../object/CBTIncomingServiceRequest.h"
#include "../object/CBTLinkPolicy.h"
#include "../object/CBTPairingRequest.h"
#include "../object/CBTPasskeyStatus.h"
#include "../object/CBTStrings3.h"
#include "../object/CCarSubStatus.h"
#include "../object/CChannelList.h"
#include "../object/CDDPowerStatus.h"
#include "../object/CHBSqlStringList.h"
#include "../object/CHBString.h"
#include "../object/CHBStubBase.h"
#include "../object/CNadTemperature.h"
#include "../object/COpItemb5.h"
#include "../object/CSGBluetoothAttribute7.h"
#include "../object/CSGMicrophoneLevel.h"
#include "../object/CSGTelephonyDevicePhoneAttribute1.h"
#include "../object/CSPHBluetoothAttribute2.h"
#include "../object/CSPHBluetoothAttribute3.h"
#include "../object/CSPHBluetoothAttribute5.h"
#include "../object/CSPHBluetoothAttribute8.h"
#include "../object/CSPHBluetoothPrioManagementAttribute2.h"
#include "../object/CSPHCarServiceAttribute4.h"
#include "../object/CSPHCarServiceAttribute5.h"
#include "../object/CSuppServiceInfo.h"
#include "../object/CTelDeviceInfo.h"
#include "../object/CTelNameVersion.h"
#include "../object/CTelPhoneIdentity.h"
#include "../object/CTelephonyLock.h"
#include "../object/CallInfo.h"
#include "../object/SCallCaps.h"
#include "../object/SCallList.h"
#include "../object/SDialResp.h"
#include "../object/SDialUpMode.h"
#include "../object/SDurationList.h"
#include "../object/SNetworkOperator.h"
#include "../object/STelephonyRegisterState.h"

class CSGBluetoothDeviceStub : public CHBStubBase {
public:
    CSGBluetoothDeviceStub();
    virtual ~CSGBluetoothDeviceStub();
};

class CSGTextToSpeechDeviceStub : public CHBStubBase {
public:
    CSGTextToSpeechDeviceStub();
    virtual ~CSGTextToSpeechDeviceStub();
};

class CSGTelephonyDeviceDialUpStub : public CHBStubBase {
public:
    CSGTelephonyDeviceDialUpStub();
    virtual ~CSGTelephonyDeviceDialUpStub();

    SDialUpMode m_sDialUpMode;
};

class CSGVCardStub : public CHBStubBase {
public:
    CSGVCardStub();
    virtual ~CSGVCardStub();
};

class CSGDeviceDataStub : public CHBStubBase {
public:
    CSGDeviceDataStub();
    virtual ~CSGDeviceDataStub();
};

class CSGTelephonyDeviceSMSStub : public CHBStubBase {
public:
    CSGTelephonyDeviceSMSStub();
    virtual ~CSGTelephonyDeviceSMSStub();
};

class CSGTelephonyDevicePhoneStub : public CHBStubBase {
public:
    CSGTelephonyDevicePhoneStub();
    virtual ~CSGTelephonyDevicePhoneStub();

    int m_108;
    CSGTelephonyDevicePhoneAttribute1 m_sgTelephonyDevicePhoneAttribute1;
    COpItemb5 m_opItemb5;
    CTelNameVersion m_telNameVersion;
    CallInfo m_callInfo;
    int m_324;
    SCallCaps m_sCallCaps;
};

class CSGTelephonyDeviceSWUpdateStub : public CHBStubBase {
public:
    CSGTelephonyDeviceSWUpdateStub();
    virtual ~CSGTelephonyDeviceSWUpdateStub();
};

class CSGBluetoothStub : public CHBStubBase {
public:
    CSGBluetoothStub();
    virtual ~CSGBluetoothStub();

    int m_108;
    CBTDevice m_btDevice;
    int m_132;
    CHBString m_string;
    CBTClassOfDevice m_btClassOfDevice;
    CBTLinkPolicy m_btLinkPolicy1;
    CBTLinkPolicy m_btLinkPolicy2;
    int m_184;
    CBTStrings3 m_btStrings3;
    CSGBluetoothAttribute7 m_sgBluetoothAttribute7;
    CBTPasskeyStatus m_btPasskeyStatus;
};

class CSGMicrophoneStub : public CHBStubBase {
public:
    CSGMicrophoneStub();
    virtual ~CSGMicrophoneStub();

    int m_108[4];
    CSGMicrophoneLevel m_sgMicrophoneLevel;
};

class CSGVideoManagementClientStub : public CHBStubBase {
public:
    CSGVideoManagementClientStub();
    virtual ~CSGVideoManagementClientStub();
};

class CSPHBluetoothStub : public CHBStubBase {
public:
    CSPHBluetoothStub();
    virtual ~CSPHBluetoothStub();

    int m_108[2];
    CBTDiscoveredDevice m_btDiscoveredDevice;
    CSPHBluetoothAttribute2 m_sphBluetoothAttribute2;
    CSPHBluetoothAttribute3 m_sphBluetoothAttribute3;
    CBTPairingRequest m_btPairingRequest;
    CSPHBluetoothAttribute5 m_sphBluetoothAttribute5;
    CHBString m_string;
    int m_244;
    CBTIncomingServiceRequest m_btIncomingServiceRequest;
    CSPHBluetoothAttribute8 m_sphBluetoothAttribute8;
};

class CSPHBtPresCtrlStub : public CHBStubBase {
public:
    CSPHBtPresCtrlStub();
    virtual ~CSPHBtPresCtrlStub();

    int m_108;
    CHBString m_string;
};

class CSPHBluetoothPrioManagementStub : public CHBStubBase {
public:
    CSPHBluetoothPrioManagementStub();
    virtual ~CSPHBluetoothPrioManagementStub();

    int m_108;
    CHBString m_string;
    int m_116;
    CSPHBluetoothPrioManagementAttribute2 m_sphBluetoothPrioManagementAttribute2;
};

class CSPHCarServiceStub : public CHBStubBase {
public:
    CSPHCarServiceStub();
    virtual ~CSPHCarServiceStub();

    int m_108[2];
    CChannelList m_channelList;
    CCarSubStatus m_carSubStatus;
    CDDPowerStatus m_ddPowerStatus;
    CSPHCarServiceAttribute4 m_sphCarServiceAttribute4;
    CSPHCarServiceAttribute5 m_sphCarServiceAttribute5;
};

class CPhoneBase : public CHBStubBase {
public:
    CPhoneBase();
    virtual ~CPhoneBase();

    CTelDeviceInfo m_telDeviceInfo;
    CNadTemperature m_nadTemperature;
    CTelephonyLock m_telephonyLock;
    STelephonyRegisterState m_sTelephonyRegisterState;
    SNetworkOperator m_sNetworkOperator;
    CTelPhoneIdentity m_telPhoneIdentity;
    SCallList m_sCallList;
    SDurationList m_sDurationList;
    SDialResp m_sDialResp;
    CSuppServiceInfo m_suppServiceInfo;
    CHBSqlStringList m_sqlStringList;
};

#endif
