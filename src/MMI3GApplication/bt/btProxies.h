#ifndef BTPROXIES_H
#define BTPROXIES_H

#pragma interface
#include "../object/CBTClassOfDevice.h"
#include "../object/CBTDevice.h"
#include "../object/CBTLinkPolicy.h"
#include "../object/CBTPasskeyStatus.h"
#include "../object/CBTStrings3.h"
#include "../object/CGTmcEventCodeList.h"
#include "CHBProxyBase.h"
#include "../object/CHBDmsTableChange.h"
#include "../object/CHBSqlSerializedRecordset.h"
#include "../object/CHBSqlStringList.h"
#include "CHBString.h"
#include "../object/CNadTemperature.h"
#include "../object/CPersistenceIntArray.h"
#include "../object/CSGBluetoothAttribute7.h"
#include "../object/CSGMicrophoneLevel.h"
#include "../object/CSGVideoManagementAttribute1.h"
#include "../object/CSPHTTSAttribute1.h"
#include "../object/CSuppServiceInfo.h"
#include "../object/CSvcList12.h"
#include "../object/CTelDeviceInfo.h"
#include "../object/CTelPhoneIdentity.h"
#include "../object/CTelephonyLock.h"
#include "../object/SCallList.h"
#include "../object/SDialResp.h"
#include "../object/SDurationList.h"
#include "../object/SNetworkOperator.h"
#include "../object/STelephonyRegisterState.h"

class CSGVideoManagementProxy : public CHBProxyBase {
public:
    CSGVideoManagementProxy();
    virtual ~CSGVideoManagementProxy();

    int m_100;
    CSGVideoManagementAttribute1 m_sgVideoManagementAttribute1;
};

class CHistList0 {
public:
    CHistList0();
    ~CHistList0();

    int m_0[9];
};

class CProfList08 {
public:
    CProfList08();
    ~CProfList08();

    int m_0[4];
};

class CSGBluetoothDeviceProxy : public CHBProxyBase {
public:
    CSGBluetoothDeviceProxy();
    virtual ~CSGBluetoothDeviceProxy();

    int m_100[12];
    CHistList0 m_histList0;
    CProfList08 m_profList08;
    CGTmcEventCodeList m_tmcEventCodeList;
    CBTDevice m_btDevice;
    int m_236;
    CSvcList12 m_svcList12;
    CHBString m_string;
};

class CNavUpdateJobPaths {
public:
    CNavUpdateJobPaths();
    ~CNavUpdateJobPaths();

    int m_0;
};

class CSGObjectAccessDeviceProxy : public CHBProxyBase {
public:
    CSGObjectAccessDeviceProxy();
    virtual ~CSGObjectAccessDeviceProxy();

    int m_100[36];
    CPersistenceIntArray m_persistenceIntArray1;
    CHBString m_string1;
    int m_264[2];
    CPersistenceIntArray m_persistenceIntArray2;
    CHBString m_string2;
    CHBString m_string3;
    int m_296[2];
    CPersistenceIntArray m_persistenceIntArray3;
    CHBString m_string4;
    CHBString m_string5;
    int m_328[2];
    CPersistenceIntArray m_persistenceIntArray4;
    CHBString m_string6;
    int m_356[2];
    CPersistenceIntArray m_persistenceIntArray5;
    int m_380[3];
    CPersistenceIntArray m_persistenceIntArray6;
    CHBSqlStringList m_sqlStringList1;
    CHBSqlStringList m_sqlStringList2;
    int m_440;
    CPersistenceIntArray m_persistenceIntArray7;
    CHBSqlStringList m_sqlStringList3;
    int m_476;
    CNavUpdateJobPaths m_navUpdateJobPaths;
};

class StorageList {
public:
    StorageList();
    ~StorageList();

    int m_0[4];
};

class DDIntList1 {
public:
    DDIntList1();
    ~DDIntList1();

    int m_0[4];
};

class DDIntList2 {
public:
    DDIntList2();
    ~DDIntList2();

    int m_0[4];
};

class CSGDeviceDataAttribute5 {
public:
    CSGDeviceDataAttribute5();
    ~CSGDeviceDataAttribute5();

    int m_0[4];
};

class CSGDeviceDataAttribute6 {
public:
    CSGDeviceDataAttribute6();
    ~CSGDeviceDataAttribute6();

    int m_0[4];
};

class CSGDeviceDataProxy : public CHBProxyBase {
public:
    CSGDeviceDataProxy();
    virtual ~CSGDeviceDataProxy();

    int m_100[21];
    StorageList m_storageList;
    CPersistenceIntArray m_persistenceIntArray1;
    DDIntList1 m_ddIntList1;
    DDIntList2 m_ddIntList2;
    CSGDeviceDataAttribute5 m_sgDeviceDataAttribute5;
    CSGDeviceDataAttribute6 m_sgDeviceDataAttribute6;
    CPersistenceIntArray m_persistenceIntArray2;
    CPersistenceIntArray m_persistenceIntArray3;
};

class CNetworkProviderList {
public:
    CNetworkProviderList();
    ~CNetworkProviderList();

    int m_0[6];
};

class S20Obj {
public:
    S20Obj();
    ~S20Obj();

    int m_0[5];
};

class SCFList {
public:
    SCFList();
    ~SCFList();

    int m_0[7];
};

class SFBList {
public:
    SFBList();
    ~SFBList();

    int m_0[8];
};

class CPDeviceProxy : public CHBProxyBase {
public:
    CPDeviceProxy();
    virtual ~CPDeviceProxy();

    CTelDeviceInfo m_telDeviceInfo;
    CNadTemperature m_nadTemperature;
    CTelephonyLock m_telephonyLock;
    STelephonyRegisterState m_sTelephonyRegisterState;
    SNetworkOperator m_sNetworkOperator;
    CTelPhoneIdentity m_telPhoneIdentity;
    SCallList m_sCallList;
    SDurationList m_sDurationList;
    SDialResp m_sDialResp1;
    CSuppServiceInfo m_suppServiceInfo;
    CHBSqlStringList m_sqlStringList1;
    int m_416[33];
    CNetworkProviderList m_networkProviderList;
    SDialResp m_sDialResp2;
    int m_660;
    S20Obj m_s20Obj;
    SCFList m_scfList;
    SFBList m_sfbList;
    CHBSqlStringList m_sqlStringList2;
};

class CSPHTTSProxy : public CHBProxyBase {
public:
    CSPHTTSProxy();
    virtual ~CSPHTTSProxy();

    CSPHTTSAttribute1 m_sphttsAttribute1;
    CHBString m_string1;
    CHBString m_string2;
    int m_116[3];
    CHBSqlStringList m_sqlStringList1;
    CHBSqlStringList m_sqlStringList2;
};

class CHBDmsSqlProxy : public CHBProxyBase {
public:
    CHBDmsSqlProxy();
    virtual ~CHBDmsSqlProxy();

    CHBDmsTableChange m_dmsTableChange;
    CHBSqlSerializedRecordset m_sqlSerializedRecordset;
    CPersistenceIntArray m_persistenceIntArray;
};

class CSGAMFMTunerAttribute1 {
public:
    CSGAMFMTunerAttribute1();
    ~CSGAMFMTunerAttribute1();

    int m_0[15];
};

class CSGAMFMTunerAttribute2 {
public:
    CSGAMFMTunerAttribute2();
    ~CSGAMFMTunerAttribute2();

    int m_0[15];
};

class CSGAMFMTunerAttribute6 {
public:
    CSGAMFMTunerAttribute6();
    ~CSGAMFMTunerAttribute6();

    int m_0[7];
};

class CTunerRegionValues {
public:
    CTunerRegionValues();
    ~CTunerRegionValues();

    int m_0[21];
};

class CSGAMFMTunerAttribute8 {
public:
    CSGAMFMTunerAttribute8();
    ~CSGAMFMTunerAttribute8();

    int m_0[6];
};

class CAMFMTunerStation {
public:
    CAMFMTunerStation();
    ~CAMFMTunerStation();

    int m_0[35];
};

class CSGAMFMTunerProxy : public CHBProxyBase {
public:
    CSGAMFMTunerProxy();
    virtual ~CSGAMFMTunerProxy();

    CSGAMFMTunerAttribute1 m_sgamfmTunerAttribute1;
    CSGAMFMTunerAttribute2 m_sgamfmTunerAttribute21;
    int m_220[2];
    CHBString m_string;
    CSGAMFMTunerAttribute2 m_sgamfmTunerAttribute22;
    CSGAMFMTunerAttribute2 m_sgamfmTunerAttribute23;
    int m_352;
    CSGAMFMTunerAttribute6 m_sgamfmTunerAttribute6;
    CTunerRegionValues m_tunerRegionValues;
    CSGAMFMTunerAttribute8 m_sgamfmTunerAttribute8;
    CAMFMTunerStation m_amfmTunerStation;
};

class CBTDeviceList {
public:
    CBTDeviceList();
    ~CBTDeviceList();

    int m_0[23];
};

class CBTDeviceRecord {
public:
    CBTDeviceRecord();
    ~CBTDeviceRecord();

    int m_0[21];
};

class CSGBluetoothProxy : public CHBProxyBase {
public:
    CSGBluetoothProxy();
    virtual ~CSGBluetoothProxy();

    int m_100;
    CBTDevice m_btDevice1;
    int m_124;
    CHBString m_string;
    CBTClassOfDevice m_btClassOfDevice;
    CBTLinkPolicy m_btLinkPolicy1;
    CBTLinkPolicy m_btLinkPolicy2;
    int m_176;
    CBTStrings3 m_btStrings3;
    CSGBluetoothAttribute7 m_sgBluetoothAttribute71;
    CBTPasskeyStatus m_btPasskeyStatus;
    CBTDeviceList m_btDeviceList;
    CBTDeviceRecord m_btDeviceRecord;
    CBTDevice m_btDevice2;
    int m_644[5];
    CSGBluetoothAttribute7 m_sgBluetoothAttribute72;
};

class CSGMicrophoneProxy : public CHBProxyBase {
public:
    CSGMicrophoneProxy();
    virtual ~CSGMicrophoneProxy();

    int m_100[4];
    CSGMicrophoneLevel m_sgMicrophoneLevel;
};

#endif
