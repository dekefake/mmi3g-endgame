#ifndef BTOBJECTS_H
#define BTOBJECTS_H

#pragma interface
#include "../object/CBTDevice.h"
#include "../object/CGTelStartupHandler.h"
#include "../object/CSmsShutdownClient.h"
#include "../object/CSmsTextPdu.h"

class CPBTTelStartupHandler : public CGTelStartupHandler {
public:
    CPBTTelStartupHandler();
    virtual ~CPBTTelStartupHandler();
};

class CPBTPhoneEventBase {
public:
    CPBTPhoneEventBase();
    virtual ~CPBTPhoneEventBase();
};

class CPBTPhoneEvent : public CPBTPhoneEventBase {
public:
    CPBTPhoneEvent();
    virtual ~CPBTPhoneEvent();
};

class CSGBluetoothDeviceNotificationListener {
public:
    CSGBluetoothDeviceNotificationListener();
    virtual ~CSGBluetoothDeviceNotificationListener();
};

class CGBluetoothDeviceCbListener : public CSGBluetoothDeviceNotificationListener {
public:
    CGBluetoothDeviceCbListener();
    virtual ~CGBluetoothDeviceCbListener();
};

class CTTSRequestBase {
public:
    CTTSRequestBase();
    virtual ~CTTSRequestBase();

    int m_4;
};

class CTTSRequest : public CTTSRequestBase {
public:
    CTTSRequest();
    virtual ~CTTSRequest();
};

class CTelRequestBase {
public:
    CTelRequestBase();
    virtual ~CTelRequestBase();
};

class CReq24A : public CTelRequestBase {
public:
    CReq24A();
    virtual ~CReq24A();
};

class CReq28B : public CTelRequestBase {
public:
    CReq28B();
    virtual ~CReq28B();
};

class CReq28A : public CTelRequestBase {
public:
    CReq28A();
    virtual ~CReq28A();
};

class CReq24B : public CTelRequestBase {
public:
    CReq24B();
    virtual ~CReq24B();
};

class CTelDevInt : public CTTSRequestBase {
public:
    CTelDevInt();
    virtual ~CTelDevInt();
};

class CTelDevFlag : public CTTSRequestBase {
public:
    CTelDevFlag();
    virtual ~CTelDevFlag();
};

class CSGTelephonyDevicePhoneNotificationListener {
public:
    CSGTelephonyDevicePhoneNotificationListener();
    virtual ~CSGTelephonyDevicePhoneNotificationListener();
};

class CHandl2f : public CSGTelephonyDevicePhoneNotificationListener {
public:
    CHandl2f();
    virtual ~CHandl2f();
};

class CSGDeviceDataNotificationListener {
public:
    CSGDeviceDataNotificationListener();
    virtual ~CSGDeviceDataNotificationListener();
};

class DDNotificationConsumer : public CSGDeviceDataNotificationListener {
public:
    DDNotificationConsumer();
    virtual ~DDNotificationConsumer();
};

class CGAMFMTunerConfig {
public:
    CGAMFMTunerConfig();
    virtual ~CGAMFMTunerConfig();
};

class CPBluetoothServices : public CGAMFMTunerConfig {
public:
    CPBluetoothServices();
    virtual ~CPBluetoothServices();
};

class CPBluetoothDevicesBase {
public:
    CPBluetoothDevicesBase();
    virtual ~CPBluetoothDevicesBase();
};

class CPBluetoothDevices : public CPBluetoothDevicesBase {
public:
    CPBluetoothDevices();
    virtual ~CPBluetoothDevices();
};

class CPBluetoothComponentBase {
public:
    CPBluetoothComponentBase();
    virtual ~CPBluetoothComponentBase();
};

class CPBluetoothComponent : public CPBluetoothComponentBase {
public:
    CPBluetoothComponent();
    virtual ~CPBluetoothComponent();
};

class CHBDmsSqlClientListener {
public:
    CHBDmsSqlClientListener();
    virtual ~CHBDmsSqlClientListener();

    int m_4;
};

class CPdcDmsClient : public CHBDmsSqlClientListener {
public:
    CPdcDmsClient();
    virtual ~CPdcDmsClient();
};

class CPhonePart18 : public CSmsShutdownClient {
public:
    CPhonePart18();
    virtual ~CPhonePart18();
};

class CPhonePart15Base {
public:
    CPhonePart15Base();
    virtual ~CPhonePart15Base();
};

class CPhonePart15 : public CPhonePart15Base {
public:
    CPhonePart15();
    virtual ~CPhonePart15();
};

class CPhonePart14Base {
public:
    CPhonePart14Base();
    virtual ~CPhonePart14Base();
};

class CPhonePart14 : public CPhonePart14Base {
public:
    CPhonePart14();
    virtual ~CPhonePart14();
};

class CPhonePart12Base {
public:
    CPhonePart12Base();
    virtual ~CPhonePart12Base();
};

class CPhonePart12 : public CPhonePart12Base {
public:
    CPhonePart12();
    virtual ~CPhonePart12();
};

class CSGBluetoothNotificationListener {
public:
    CSGBluetoothNotificationListener();
    virtual ~CSGBluetoothNotificationListener();
};

class CGBluetoothDevCtrlTestListener : public CSGBluetoothNotificationListener {
public:
    CGBluetoothDevCtrlTestListener();
    virtual ~CGBluetoothDevCtrlTestListener();
};

#endif
