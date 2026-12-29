#ifndef DEVICES_H
#define DEVICES_H

#pragma interface
#include "../object/CBluetoothFblockAccessibleMode.h"
#include "../object/CBluetoothFblockConnectionRole.h"
#include "../object/CBluetoothFblockHwSwInfo.h"
#include "../object/CBluetoothFblockInquiryMode.h"
#include "../object/CBluetoothFblockPasskeyRequired.h"
#include "../object/CBluetoothFblockSecurityMode.h"
#include "../object/CHBDeviceBase.h"
#include "../object/CMostBTPhoneConnectorStatusFunction.h"
#include "../object/CMostBluetoothAddressFunction.h"
#include "../object/CMostBluetoothStatusFunction.h"
#include "../object/CMostClassOfDeviceFunction.h"
#include "../object/CMostLinkPolicyFunction.h"
#include "../object/CMostMicrophoneFunction113.h"
#include "../object/CMostMicrophoneFunctionC21.h"
#include "../object/CMostPhonebookFunctionD00.h"
#include "../object/CMostRemoteBlock.h"
#include "../object/CMostServiceRequestFunction.h"
#include "../object/CMostUserFriendlyNameFunction.h"
#include "../object/CNetworkMasterFblock.h"
#include "../object/CPhoneViewManager.h"
#include "../object/CRPMJobStateFunction.h"
#include "../object/CSrmView1.h"
#include "../object/CSrmView10.h"
#include "../object/CSrmView12.h"
#include "../object/CSrmView13.h"
#include "../object/CSrmView14.h"
#include "../object/CSrmView15.h"
#include "../object/CSrmView16.h"
#include "../object/CSrmView17.h"
#include "../object/CSrmView18.h"
#include "../object/CSrmView19.h"
#include "../object/CSrmView20.h"
#include "../object/CSrmView21.h"
#include "../object/CSrmView22.h"
#include "../object/CSrmView23.h"
#include "../object/CSrmView24.h"
#include "../object/CSrmView25.h"
#include "../object/CSrmView26.h"
#include "../object/CSrmView27.h"
#include "../object/CSrmView28.h"
#include "../object/CSrmView29.h"
#include "../object/CSrmView30.h"
#include "../object/CSrmView31.h"
#include "../object/CSrmView32.h"
#include "../object/CSrmView33.h"
#include "../object/CSrmView5.h"
#include "../object/CSrmView6.h"
#include "../object/CSrmView7.h"
#include "../object/CSrmView8.h"

class CVoiceResource {
public:
    CVoiceResource();
    ~CVoiceResource();

    int m_0[89];
};

class CNavigationResource {
public:
    CNavigationResource();
    ~CNavigationResource();

    int m_0[89];
};

class CSrmView4 {
public:
    CSrmView4();
    ~CSrmView4();

    int m_0[95];
};

class CPanel1122x {
public:
    CPanel1122x();
    ~CPanel1122x();

    int m_0[119];
};

class CBrowserResource {
public:
    CBrowserResource();
    ~CBrowserResource();

    int m_0[89];
};

class CSrmViewManager : public CHBDeviceBase {
public:
    CSrmViewManager();
    virtual ~CSrmViewManager();

    CSrmView1 m_srmView1;
    CVoiceResource m_voiceResource;
    CNavigationResource m_navigationResource;
    CSrmView4 m_srmView4;
    CSrmView5 m_srmView5;
    CSrmView6 m_srmView6;
    CSrmView7 m_srmView7;
    CSrmView8 m_srmView8;
    CPanel1122x m_panel1122x;
    CSrmView10 m_srmView10;
    CBrowserResource m_browserResource;
    CSrmView12 m_srmView12;
    CSrmView13 m_srmView13;
    CSrmView14 m_srmView14;
    CSrmView15 m_srmView15;
    int m_6064[7];
    CSrmView16 m_srmView16;
    CSrmView17 m_srmView17;
    CSrmView18 m_srmView18;
    CSrmView19 m_srmView19;
    CSrmView20 m_srmView20;
    CSrmView21 m_srmView21;
    CSrmView22 m_srmView22;
    CSrmView23 m_srmView23;
    CSrmView24 m_srmView24;
    CSrmView25 m_srmView25;
    CSrmView26 m_srmView26;
    CSrmView27 m_srmView27;
    CSrmView28 m_srmView28;
    CSrmView29 m_srmView29;
    CSrmView30 m_srmView30;
    CSrmView31 m_srmView31;
    CSrmView32 m_srmView32;
    CSrmView33 m_srmView33;
};

class CMostInquiryFunction {
public:
    CMostInquiryFunction();
    ~CMostInquiryFunction();

    int m_0[119];
};

class CMostPairedDeviceListFunction {
public:
    CMostPairedDeviceListFunction();
    ~CMostPairedDeviceListFunction();

    int m_0[106];
};

class CMostCancelAuthenticationFunction {
public:
    CMostCancelAuthenticationFunction();
    ~CMostCancelAuthenticationFunction();

    int m_0[106];
};

class CMostRemoveAuthenticationFunction {
public:
    CMostRemoveAuthenticationFunction();
    ~CMostRemoveAuthenticationFunction();

    int m_0[118];
};

class CMostSetPasskeyFunction {
public:
    CMostSetPasskeyFunction();
    ~CMostSetPasskeyFunction();

    int m_0[140];
};

class CMostConnectServiceFunction {
public:
    CMostConnectServiceFunction();
    ~CMostConnectServiceFunction();

    int m_0[135];
};

class CMostDisconnectServiceFunction {
public:
    CMostDisconnectServiceFunction();
    ~CMostDisconnectServiceFunction();

    int m_0[101];
};

class CMostConnectionsFunction {
public:
    CMostConnectionsFunction();
    ~CMostConnectionsFunction();

    int m_0[110];
};

class CMostConnectDeviceFunction {
public:
    CMostConnectDeviceFunction();
    ~CMostConnectDeviceFunction();

    int m_0[118];
};

class CMostDisconnectDeviceFunction {
public:
    CMostDisconnectDeviceFunction();
    ~CMostDisconnectDeviceFunction();

    int m_0[118];
};

class CMostServiceResponseFunction {
public:
    CMostServiceResponseFunction();
    ~CMostServiceResponseFunction();

    int m_0[138];
};

class CMostSetBluetoothEnableFunction {
public:
    CMostSetBluetoothEnableFunction();
    ~CMostSetBluetoothEnableFunction();

    int m_0[111];
};

class CMostCheckAntennaStatusFunction {
public:
    CMostCheckAntennaStatusFunction();
    ~CMostCheckAntennaStatusFunction();

    int m_0[95];
};

class CMostSetDeviceNameFunction {
public:
    CMostSetDeviceNameFunction();
    ~CMostSetDeviceNameFunction();

    int m_0[130];
};

class CMostAddDeviceFunction {
public:
    CMostAddDeviceFunction();
    ~CMostAddDeviceFunction();

    int m_0[118];
};

class CMostSetDefaultDeviceFunction {
public:
    CMostSetDefaultDeviceFunction();
    ~CMostSetDefaultDeviceFunction();

    int m_0[124];
};

class CMostKickDefaultDeviceFunction {
public:
    CMostKickDefaultDeviceFunction();
    ~CMostKickDefaultDeviceFunction();

    int m_0[107];
};

class CMostSetDeviceTrustFunction {
public:
    CMostSetDeviceTrustFunction();
    ~CMostSetDeviceTrustFunction();

    int m_0[123];
};

class CMostServiceListGetFunction {
public:
    CMostServiceListGetFunction();
    ~CMostServiceListGetFunction();

    int m_0[123];
};

class CBluetoothFblockConnectionsStatusList {
public:
    CBluetoothFblockConnectionsStatusList();
    ~CBluetoothFblockConnectionsStatusList();

    int m_0[102];
};

class CMostConnectBTPhoneConnectorFunction {
public:
    CMostConnectBTPhoneConnectorFunction();
    ~CMostConnectBTPhoneConnectorFunction();

    int m_0[118];
};

class CMostDisconnectBTPhoneConnectorFunction {
public:
    CMostDisconnectBTPhoneConnectorFunction();
    ~CMostDisconnectBTPhoneConnectorFunction();

    int m_0[101];
};

class CMostBluetoothFblock : public CHBDeviceBase {
public:
    CMostBluetoothFblock();
    virtual ~CMostBluetoothFblock();

    CMostBluetoothStatusFunction m_mostBluetoothStatusFunction;
    CMostBluetoothAddressFunction m_mostBluetoothAddressFunction;
    CMostInquiryFunction m_mostInquiryFunction;
    CMostPairedDeviceListFunction m_mostPairedDeviceListFunction;
    CMostCancelAuthenticationFunction m_mostCancelAuthenticationFunction;
    CMostRemoveAuthenticationFunction m_mostRemoveAuthenticationFunction;
    CMostSetPasskeyFunction m_mostSetPasskeyFunction;
    CMostClassOfDeviceFunction m_mostClassOfDeviceFunction;
    CMostUserFriendlyNameFunction m_mostUserFriendlyNameFunction;
    int m_4112[7];
    CBluetoothFblockPasskeyRequired m_bluetoothFblockPasskeyRequired;
    int m_4628[7];
    CBluetoothFblockAccessibleMode m_bluetoothFblockAccessibleMode;
    CMostConnectServiceFunction m_mostConnectServiceFunction;
    CMostDisconnectServiceFunction m_mostDisconnectServiceFunction;
    CMostConnectionsFunction m_mostConnectionsFunction;
    CMostConnectDeviceFunction m_mostConnectDeviceFunction;
    CMostDisconnectDeviceFunction m_mostDisconnectDeviceFunction;
    CMostServiceRequestFunction m_mostServiceRequestFunction;
    int m_7788[11];
    CMostServiceResponseFunction m_mostServiceResponseFunction;
    CMostSetBluetoothEnableFunction m_mostSetBluetoothEnableFunction;
    CMostCheckAntennaStatusFunction m_mostCheckAntennaStatusFunction;
    CBluetoothFblockSecurityMode m_bluetoothFblockSecurityMode;
    CMostLinkPolicyFunction m_mostLinkPolicyFunction;
    CBluetoothFblockConnectionRole m_bluetoothFblockConnectionRole;
    CMostSetDeviceNameFunction m_mostSetDeviceNameFunction;
    CMostAddDeviceFunction m_mostAddDeviceFunction;
    CMostSetDefaultDeviceFunction m_mostSetDefaultDeviceFunction;
    CMostKickDefaultDeviceFunction m_mostKickDefaultDeviceFunction;
    CMostSetDeviceTrustFunction m_mostSetDeviceTrustFunction;
    CBluetoothFblockInquiryMode m_bluetoothFblockInquiryMode;
    CMostServiceListGetFunction m_mostServiceListGetFunction;
    CBluetoothFblockHwSwInfo m_bluetoothFblockHwSwInfo;
    int m_13972[7];
    CBluetoothFblockConnectionsStatusList m_bluetoothFblockConnectionsStatusList;
    CMostConnectBTPhoneConnectorFunction m_mostConnectBTPhoneConnectorFunction;
    CMostDisconnectBTPhoneConnectorFunction m_mostDisconnectBTPhoneConnectorFunction;
    CMostBTPhoneConnectorStatusFunction m_mostBTPhoneConnectorStatusFunction;
};

class CMostMicrophoneFunctionC00 {
public:
    CMostMicrophoneFunctionC00();
    ~CMostMicrophoneFunctionC00();

    int m_0[95];
};

class CMicrophoneFblock : public CHBDeviceBase {
public:
    CMicrophoneFblock();
    virtual ~CMicrophoneFblock();

    CMostMicrophoneFunction113 m_mostMicrophoneFunction113;
    CMostMicrophoneFunctionC00 m_mostMicrophoneFunctionC00;
    CMostMicrophoneFunctionC21 m_mostMicrophoneFunctionC21;
};

class CMostPhonebookFunction93 {
public:
    CMostPhonebookFunction93();
    ~CMostPhonebookFunction93();

    int m_0[119];
};

class CPhonebookFunction204 {
public:
    CPhonebookFunction204();
    ~CPhonebookFunction204();

    int m_0[110];
};

class CPhonebookFunction205 {
public:
    CPhonebookFunction205();
    ~CPhonebookFunction205();

    int m_0[98];
};

class CPhonebookFunction400 {
public:
    CPhonebookFunction400();
    ~CPhonebookFunction400();

    int m_0[154];
};

class CPhonebookFunction410 {
public:
    CPhonebookFunction410();
    ~CPhonebookFunction410();

    int m_0[154];
};

class CPhonebookFunction420 {
public:
    CPhonebookFunction420();
    ~CPhonebookFunction420();

    int m_0[154];
};

class CPhonebookFunction430 {
public:
    CPhonebookFunction430();
    ~CPhonebookFunction430();

    int m_0[154];
};

class CPhonebookFunction500 {
public:
    CPhonebookFunction500();
    ~CPhonebookFunction500();

    int m_0[154];
};

class CPhonebookFunction600 {
public:
    CPhonebookFunction600();
    ~CPhonebookFunction600();

    int m_0[154];
};

class CPhonebookFunction700 {
public:
    CPhonebookFunction700();
    ~CPhonebookFunction700();

    int m_0[154];
};

class CHBFunctionDynArrayIns {
public:
    CHBFunctionDynArrayIns();
    ~CHBFunctionDynArrayIns();

    int m_0[130];
};

class CHBFunctionDynArrayDel {
public:
    CHBFunctionDynArrayDel();
    ~CHBFunctionDynArrayDel();

    int m_0[113];
};

class CHBFunctionCreateArrayWindow {
public:
    CHBFunctionCreateArrayWindow();
    ~CHBFunctionCreateArrayWindow();

    int m_0[119];
};

class CHBFunctionDestroyArrayWindow {
public:
    CHBFunctionDestroyArrayWindow();
    ~CHBFunctionDestroyArrayWindow();

    int m_0[101];
};

class CHBFunctionMoveArrayWindow {
public:
    CHBFunctionMoveArrayWindow();
    ~CHBFunctionMoveArrayWindow();

    int m_0[119];
};

class CHBFunctionPropUShortTriples {
public:
    CHBFunctionPropUShortTriples();
    ~CHBFunctionPropUShortTriples();

    int m_0[98];
};

class CStringRecordArrayProperty {
public:
    CStringRecordArrayProperty();
    ~CStringRecordArrayProperty();

    int m_0;
};

class CPhonebookDeviceBlock : public CHBDeviceBase {
public:
    CPhonebookDeviceBlock();
    virtual ~CPhonebookDeviceBlock();

    CMostPhonebookFunction93 m_mostPhonebookFunction93;
    CPhonebookFunction204 m_phonebookFunction204;
    CPhonebookFunction205 m_phonebookFunction205;
    CPhonebookFunction400 m_phonebookFunction400;
    CPhonebookFunction410 m_phonebookFunction410;
    CPhonebookFunction420 m_phonebookFunction420;
    CPhonebookFunction430 m_phonebookFunction430;
    CPhonebookFunction500 m_phonebookFunction500;
    CPhonebookFunction600 m_phonebookFunction600;
    CPhonebookFunction700 m_phonebookFunction700;
    CMostPhonebookFunctionD00 m_mostPhonebookFunctionD00;
    CHBFunctionDynArrayIns m_functionDynArrayIns;
    CHBFunctionDynArrayDel m_functionDynArrayDel;
    CHBFunctionCreateArrayWindow m_functionCreateArrayWindow;
    CHBFunctionDestroyArrayWindow m_functionDestroyArrayWindow;
    CHBFunctionMoveArrayWindow m_functionMoveArrayWindow;
    CHBFunctionPropUShortTriples m_functionPropUShortTriples;
    CStringRecordArrayProperty m_stringRecordArrayProperty;
};

class CRPMRequestFunction {
public:
    CRPMRequestFunction();
    ~CRPMRequestFunction();

    int m_0[129];
};

class CRPMReleaseFunction {
public:
    CRPMReleaseFunction();
    ~CRPMReleaseFunction();

    int m_0[100];
};

class CRPMReleaseAllFunction {
public:
    CRPMReleaseAllFunction();
    ~CRPMReleaseAllFunction();

    int m_0[95];
};

class CRPMQueryAllocationFunction {
public:
    CRPMQueryAllocationFunction();
    ~CRPMQueryAllocationFunction();

    int m_0;
};

class CResourceManagerMostDev : public CHBDeviceBase {
public:
    CResourceManagerMostDev();
    virtual ~CResourceManagerMostDev();

    CRPMRequestFunction m_rpmRequestFunction;
    CRPMReleaseFunction m_rpmReleaseFunction;
    CRPMJobStateFunction m_rpmJobStateFunction;
    CRPMReleaseAllFunction m_rpmReleaseAllFunction;
    CRPMQueryAllocationFunction m_rpmQueryAllocationFunction;
};

#endif
