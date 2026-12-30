#ifndef TUNERPROXIES_H
#define TUNERPROXIES_H

#pragma interface
#include "../object/AudioPilotInfo.h"
#include "../object/BalanceInfo.h"
#include "../object/BassInfo.h"
#include "../object/CBTDiscoveredDevice.h"
#include "../object/CBTIncomingServiceRequest.h"
#include "../object/CBTPairingRequest.h"
#include "../object/CBrowserPresCtrlAttribute3.h"
#include "../object/CCarSubStatus.h"
#include "../object/CChannelList.h"
#include "../object/CDABEnsemble.h"
#include "../object/CDABService.h"
#include "../object/CDDPowerStatus.h"
#include "../object/CDeviceEntryList.h"
#include "../object/CDmsOrder.h"
#include "../object/CGTmcEventCodeList.h"
#include "CHBProxyBase.h"
#include "../object/CHBSqlStringList.h"
#include "CHBString.h"
#include "../object/CMediaTypeList.h"
#include "../object/CMlDeviceInfoAttribute1.h"
#include "../object/CMlDeviceList.h"
#include "CHBMemoryStream.h"
#include "../object/CPersistenceData.h"
#include "../object/CPlaylistEntryList.h"
#include "../object/CProfileNames.h"
#include "../object/CRecorderJob.h"
#include "../object/CSDARSRadioText.h"
#include "../object/CSDARSStation.h"
#include "../object/CSPHAMFMTunerAttribute2.h"
#include "../object/CSPHAMFMTunerAttribute5.h"
#include "../object/CSPHAMFMTunerAttribute8.h"
#include "../object/CSPHBluetoothAttribute2.h"
#include "../object/CSPHBluetoothAttribute3.h"
#include "../object/CSPHBluetoothAttribute5.h"
#include "../object/CSPHBluetoothAttribute8.h"
#include "../object/CSPHBluetoothPrioManagementAttribute2.h"
#include "../object/CSPHCallListsAttribute1.h"
#include "../object/CSPHCarDriverAssistanceAttribute1.h"
#include "../object/CSPHCarDriverAssistanceAttribute2.h"
#include "../object/CSPHCarDriverAssistanceAttribute3.h"
#include "../object/CSPHCarDriverAssistanceAttribute4.h"
#include "../object/CSPHCarDriverAssistanceAttribute5.h"
#include "../object/CSPHCarServiceAttribute4.h"
#include "../object/CSPHCarServiceAttribute5.h"
#include "../object/CSPHCarSuspensionControlAttribute1.h"
#include "../object/CSPHCarSuspensionControlAttribute2.h"
#include "../object/CSPHDABTunerAttribute5.h"
#include "../object/CSPHDABTunerAttribute6.h"
#include "../object/CSPHDABTunerAttribute7.h"
#include "../object/CSPHDABTunerAttribute8.h"
#include "../object/CSPHDABTunerAttribute9.h"
#include "../object/CSPHDABTunerEngineeringAttribute1.h"
#include "../object/CSPHDABTunerEngineeringAttribute2.h"
#include "../object/CSPHDABTunerEngineeringAttribute3.h"
#include "../object/CSPHDABTunerEngineeringAttribute4.h"
#include "../object/CSPHMediaRecorderAttribute8.h"
#include "../object/CSPHSDARSTunerAttribute4.h"
#include "../object/CSPHSDARSTunerAttribute5.h"
#include "../object/CSPHSDARSTunerEngineeringAttribute1.h"
#include "../object/CSPHTIMTunerAttribute1.h"
#include "../object/CSPHTIMTunerAttribute2.h"
#include "../object/CSPHTIMTunerEngineeringAttribute1.h"
#include "../object/CSmsEntryList.h"
#include "../object/CSmsFolderMap.h"
#include "../object/CSoundPosition.h"
#include "../object/CTmcEventList.h"
#include "../object/CTmcIdList.h"
#include "../object/DoorLockingCapabilities.h"
#include "../object/DoorLockingComfort.h"
#include "../object/DoorLockingFunctionality.h"
#include "../object/FaderInfo.h"
#include "../object/InputGainOffsetInfo.h"
#include "../object/LowerInfo.h"
#include "../object/RDKCapabilities.h"
#include "../object/RDKCurrentPressures.h"
#include "../object/RDKCurrentTemperatures.h"
#include "../object/RDKSensorStatus.h"
#include "../object/RDKTargetPressures.h"
#include "../object/RDKTireStatus.h"
#include "../object/RangeInfo.h"
#include "../object/S3040Data.h"
#include "../object/SABEntry.h"
#include "../object/SAIdList.h"
#include "../object/SAdditionalStationInfoHD.h"
#include "../object/SDeviceInfo.h"
#include "../object/SRecorderMedia.h"
#include "../object/SRecorderMessage.h"
#include "../object/SRecorderProgress.h"
#include "../object/SRecorderVolumeInfo.h"
#include "../object/SeatMemory.h"
#include "../object/SeatmemoryCapabilities.h"
#include "../object/SinkInfo.h"
#include "../object/SoundSetInfo.h"
#include "../object/SoundSetListInfo.h"
#include "../object/SubwooferInfo.h"
#include "../object/SurroundLevelInfo.h"
#include "../object/TrebleInfo.h"
#include "../object/VolumeInfo.h"
#include "../object/WiperCapabilities.h"

class CTVStation {
public:
    CTVStation();
    ~CTVStation();

    int m_0[23];
};

class TVList {
public:
    TVList();
    ~TVList();

    int m_0[7];
};

class CTVEpgList {
public:
    CTVEpgList();
    ~CTVEpgList();

    int m_0[12];
};

class CTVEpgInfo {
public:
    CTVEpgInfo();
    ~CTVEpgInfo();

    int m_0[24];
};

class CTVTunerInfo {
public:
    CTVTunerInfo();
    ~CTVTunerInfo();

    int m_0[4];
};

class CTVEwsList {
public:
    CTVEwsList();
    ~CTVEwsList();

    int m_0;
};

class CSGTVHI01Proxy : public CHBProxyBase {
public:
    CSGTVHI01Proxy();
    virtual ~CSGTVHI01Proxy();

    CTVStation m_tvStation;
    TVList m_tvList;
    int m_220;
    CHBMemoryStream m_mostPayload1;
    int m_248;
    CHBMemoryStream m_mostPayload2;
    int m_276[8];
    CTVEpgList m_tvEpgList;
    CTVEpgInfo m_tvEpgInfo;
    CTVTunerInfo m_tvTunerInfo;
    CTVEwsList m_tvEwsList;
};

class CSGPersistencyClientProxy : public CHBProxyBase {
public:
    CSGPersistencyClientProxy();
    virtual ~CSGPersistencyClientProxy();

    int m_100;
    CHBString m_string;
};

class CSGPersistencyProxy : public CHBProxyBase {
public:
    CSGPersistencyProxy();
    virtual ~CSGPersistencyProxy();

    int m_100[5];
    CHBString m_string;
};

class CSGDTCPParamsProviderProxy : public CHBProxyBase {
public:
    CSGDTCPParamsProviderProxy();
    virtual ~CSGDTCPParamsProviderProxy();

    int m_100[5];
    CHBMemoryStream m_mostPayload1;
    CHBMemoryStream m_mostPayload2;
    CHBMemoryStream m_mostPayload3;
};

class CSPHSDARSTunerProxy : public CHBProxyBase {
public:
    CSPHSDARSTunerProxy();
    virtual ~CSPHSDARSTunerProxy();

    int m_100;
    CHBString m_string1;
    CHBString m_string2;
    int m_112[23];
    CSDARSStation m_sdarsStation;
    CSPHSDARSTunerAttribute4 m_sphsdarsTunerAttribute4;
    CSPHSDARSTunerAttribute5 m_sphsdarsTunerAttribute5;
    CSDARSRadioText m_sdarsRadioText;
};

class CSGHDTunerEngineeringProxy : public CHBProxyBase {
public:
    CSGHDTunerEngineeringProxy();
    virtual ~CSGHDTunerEngineeringProxy();
};

class CSGHDTunerAttribute1 {
public:
    CSGHDTunerAttribute1();
    ~CSGHDTunerAttribute1();

    int m_0;
};

class CSGHDTunerProxy : public CHBProxyBase {
public:
    CSGHDTunerProxy();
    virtual ~CSGHDTunerProxy();

    int m_100;
    CSGHDTunerAttribute1 m_sghdTunerAttribute1;
};

class CSGAMFMTunerEngineeringProxy : public CHBProxyBase {
public:
    CSGAMFMTunerEngineeringProxy();
    virtual ~CSGAMFMTunerEngineeringProxy();

    int m_100[2];
    CHBMemoryStream m_mostPayload1;
    int m_132[28];
    CPersistenceData m_persistenceData;
    CHBMemoryStream m_mostPayload2;
};

class CSPHTmcWndClientProxy : public CHBProxyBase {
public:
    CSPHTmcWndClientProxy();
    virtual ~CSPHTmcWndClientProxy();

    int m_100[5];
    CTmcEventList m_tmcEventList;
};

class CSPDiagDVDTestProxy : public CHBProxyBase {
public:
    CSPDiagDVDTestProxy();
    virtual ~CSPDiagDVDTestProxy();
};

class CSPDiagHddProxy : public CHBProxyBase {
public:
    CSPDiagHddProxy();
    virtual ~CSPDiagHddProxy();
};

class CUsbDeviceInfo {
public:
    CUsbDeviceInfo();
    ~CUsbDeviceInfo();

    int m_0[9];
};

class CUsbDeviceInfoExtended {
public:
    CUsbDeviceInfoExtended();
    ~CUsbDeviceInfoExtended();

    int m_0[15];
};

class CSdDeviceInfo {
public:
    CSdDeviceInfo();
    ~CSdDeviceInfo();

    int m_0[6];
};

class CSdDeviceInfoExtended {
public:
    CSdDeviceInfoExtended();
    ~CSdDeviceInfoExtended();

    int m_0;
};

class CSPHMlDeviceInfoProxy : public CHBProxyBase {
public:
    CSPHMlDeviceInfoProxy();
    virtual ~CSPHMlDeviceInfoProxy();

    CMlDeviceInfoAttribute1 m_mlDeviceInfoAttribute1;
    CMlDeviceList m_mlDeviceList;
    CUsbDeviceInfo m_usbDeviceInfo;
    CUsbDeviceInfoExtended m_usbDeviceInfoExtended;
    CSdDeviceInfo m_sdDeviceInfo;
    CSdDeviceInfoExtended m_sdDeviceInfoExtended;
};

class CBtAddressList {
public:
    CBtAddressList();
    ~CBtAddressList();

    int m_0[5];
};

class CUsbDeviceDetails {
public:
    CUsbDeviceDetails();
    ~CUsbDeviceDetails();

    int m_0;
};

class CSPHUsbDeviceInfoProxy : public CHBProxyBase {
public:
    CSPHUsbDeviceInfoProxy();
    virtual ~CSPHUsbDeviceInfoProxy();

    int m_100[3];
    CBtAddressList m_btAddressList;
    CUsbDeviceDetails m_usbDeviceDetails;
};

class CDiagnoseSpeechProxy : public CHBProxyBase {
public:
    CDiagnoseSpeechProxy();
    virtual ~CDiagnoseSpeechProxy();

    CHBString m_string1;
    CHBString m_string2;
    int m_108;
    CHBSqlStringList m_sqlStringList1;
    CHBString m_string3;
    CHBString m_string4;
    CHBString m_string5;
    CHBSqlStringList m_sqlStringList2;
    CHBString m_string6;
    CHBSqlStringList m_sqlStringList3;
    int m_176[20];
    CHBString m_string7;
};

class CDiagnoseSpeechServiceProxy : public CHBProxyBase {
public:
    CDiagnoseSpeechServiceProxy();
    virtual ~CDiagnoseSpeechServiceProxy();

    int m_100[10];
    CHBString m_string1;
    int m_144;
    CHBSqlStringList m_sqlStringList1;
    int m_164;
    CHBString m_string2;
    int m_172;
    CHBSqlStringList m_sqlStringList2;
    CHBSqlStringList m_sqlStringList3;
};

class CDSIAccessProxy : public CHBProxyBase {
public:
    CDSIAccessProxy();
    virtual ~CDSIAccessProxy();

    int m_100[2];
    CHBString m_string;
};

class CDSIServiceProxy : public CHBProxyBase {
public:
    CDSIServiceProxy();
    virtual ~CDSIServiceProxy();
};

class CAddressbookListEntries {
public:
    CAddressbookListEntries();
    ~CAddressbookListEntries();

    int m_0[14];
};

class LstX {
public:
    LstX();
    ~LstX();

    int m_0[10];
};

class CAddressbookMemberE {
public:
    CAddressbookMemberE();
    ~CAddressbookMemberE();

    int m_0;
};

class CSPHAddressbookProxy : public CHBProxyBase {
public:
    CSPHAddressbookProxy();
    virtual ~CSPHAddressbookProxy();

    int m_100[25];
    SABEntry m_sabEntry;
    CAddressbookListEntries m_addressbookListEntries;
    CHBString m_string1;
    CHBString m_string2;
    int m_600;
    CTmcIdList m_tmcIdList;
    LstX m_lstX;
    CHBString m_string3;
    int m_664;
    SAIdList m_saIdList;
    CAddressbookMemberE m_addressbookMemberE;
};

class CSPHAMEngineeringProxy : public CHBProxyBase {
public:
    CSPHAMEngineeringProxy();
    virtual ~CSPHAMEngineeringProxy();
};

class CSPHAMFMTunerProxy : public CHBProxyBase {
public:
    CSPHAMFMTunerProxy();
    virtual ~CSPHAMFMTunerProxy();

    CHBString m_string1;
    int m_104[3];
    CSPHAMFMTunerAttribute2 m_sphamfmTunerAttribute2;
    CGTmcEventCodeList m_tmcEventCodeList1;
    CGTmcEventCodeList m_tmcEventCodeList2;
    CSPHAMFMTunerAttribute5 m_sphamfmTunerAttribute5;
    CHBString m_string2;
    int m_216[5];
    SAdditionalStationInfoHD m_sAdditionalStationInfoHD;
    CSPHAMFMTunerAttribute8 m_sphamfmTunerAttribute8;
};

class CSPHAMFMTunerEngineeringProxy : public CHBProxyBase {
public:
    CSPHAMFMTunerEngineeringProxy();
    virtual ~CSPHAMFMTunerEngineeringProxy();

    int m_100[35];
    CHBString m_string1;
    int m_244[10];
    CHBString m_string2;
    int m_288[15];
    CHBString m_string3;
};

class CSPHAudioManagementProxy : public CHBProxyBase {
public:
    CSPHAudioManagementProxy();
    virtual ~CSPHAudioManagementProxy();
};

class CSPHBluetoothProxy : public CHBProxyBase {
public:
    CSPHBluetoothProxy();
    virtual ~CSPHBluetoothProxy();

    int m_100[2];
    CBTDiscoveredDevice m_btDiscoveredDevice;
    CSPHBluetoothAttribute2 m_sphBluetoothAttribute2;
    CSPHBluetoothAttribute3 m_sphBluetoothAttribute3;
    CBTPairingRequest m_btPairingRequest;
    CSPHBluetoothAttribute5 m_sphBluetoothAttribute5;
    CHBString m_string1;
    int m_236;
    CBTIncomingServiceRequest m_btIncomingServiceRequest;
    CSPHBluetoothAttribute8 m_sphBluetoothAttribute8;
    CHBString m_string2;
    CHBString m_string3;
    int m_356[2];
    CTmcIdList m_tmcIdList;
};

class CSPHBtPresCtrlProxy : public CHBProxyBase {
public:
    CSPHBtPresCtrlProxy();
    virtual ~CSPHBtPresCtrlProxy();

    int m_100;
    CHBString m_string1;
    int m_108[15];
    CHBString m_string2;
    CHBString m_string3;
};

class CSPHBluetoothPrioManagementProxy : public CHBProxyBase {
public:
    CSPHBluetoothPrioManagementProxy();
    virtual ~CSPHBluetoothPrioManagementProxy();

    int m_100;
    CHBString m_string;
    int m_108;
    CSPHBluetoothPrioManagementAttribute2 m_sphBluetoothPrioManagementAttribute2;
};

class CSPHBrowserProxy : public CHBProxyBase {
public:
    CSPHBrowserProxy();
    virtual ~CSPHBrowserProxy();

    int m_100;
    CHBString m_string1;
    CHBString m_string2;
    int m_112[2];
    CBrowserPresCtrlAttribute3 m_browserPresCtrlAttribute3;
    CHBString m_string3;
};

class CSPHCallListsProxy : public CHBProxyBase {
public:
    CSPHCallListsProxy();
    virtual ~CSPHCallListsProxy();

    int m_100;
    CSPHCallListsAttribute1 m_sphCallListsAttribute11;
    CSPHCallListsAttribute1 m_sphCallListsAttribute12;
    CSPHCallListsAttribute1 m_sphCallListsAttribute13;
    CSPHCallListsAttribute1 m_sphCallListsAttribute14;
    CSPHCallListsAttribute1 m_sphCallListsAttribute15;
    CSPHCallListsAttribute1 m_sphCallListsAttribute16;
};

class CSPHCarComfortProxy : public CHBProxyBase {
public:
    CSPHCarComfortProxy();
    virtual ~CSPHCarComfortProxy();

    SeatmemoryCapabilities m_seatmemoryCapabilities;
    SeatMemory m_seatMemory;
    RDKCapabilities m_rdkCapabilities;
    RDKCurrentPressures m_rdkCurrentPressures;
    RDKTargetPressures m_rdkTargetPressures;
    RDKCurrentTemperatures m_rdkCurrentTemperatures;
    RDKTireStatus m_rdkTireStatus;
    RDKSensorStatus m_rdkSensorStatus;
    DoorLockingCapabilities m_doorLockingCapabilities;
    DoorLockingFunctionality m_doorLockingFunctionality;
    DoorLockingComfort m_doorLockingComfort;
    WiperCapabilities m_wiperCapabilities;
};

class CSPHCarDriverAssistanceProxy : public CHBProxyBase {
public:
    CSPHCarDriverAssistanceProxy();
    virtual ~CSPHCarDriverAssistanceProxy();

    CSPHCarDriverAssistanceAttribute1 m_sphCarDriverAssistanceAttribute1;
    CSPHCarDriverAssistanceAttribute2 m_sphCarDriverAssistanceAttribute2;
    CSPHCarDriverAssistanceAttribute3 m_sphCarDriverAssistanceAttribute3;
    CSPHCarDriverAssistanceAttribute4 m_sphCarDriverAssistanceAttribute4;
    CSPHCarDriverAssistanceAttribute5 m_sphCarDriverAssistanceAttribute5;
};

class CSPHCarServiceProxy : public CHBProxyBase {
public:
    CSPHCarServiceProxy();
    virtual ~CSPHCarServiceProxy();

    int m_100[2];
    CChannelList m_channelList;
    CCarSubStatus m_carSubStatus;
    CDDPowerStatus m_ddPowerStatus;
    CSPHCarServiceAttribute4 m_sphCarServiceAttribute4;
    CSPHCarServiceAttribute5 m_sphCarServiceAttribute5;
};

class CSPHCarSuspensionControlProxy : public CHBProxyBase {
public:
    CSPHCarSuspensionControlProxy();
    virtual ~CSPHCarSuspensionControlProxy();

    CSPHCarSuspensionControlAttribute1 m_sphCarSuspensionControlAttribute1;
    CSPHCarSuspensionControlAttribute2 m_sphCarSuspensionControlAttribute2;
};

class CSPHConManProxy : public CHBProxyBase {
public:
    CSPHConManProxy();
    virtual ~CSPHConManProxy();
};

class CSPHDABTunerProxy : public CHBProxyBase {
public:
    CSPHDABTunerProxy();
    virtual ~CSPHDABTunerProxy();

    CDABEnsemble m_dabEnsemble1;
    CDABService m_dabService;
    CDABEnsemble m_dabEnsemble2;
    int m_168[4];
    CHBString m_string1;
    CSPHDABTunerAttribute5 m_sphdabTunerAttribute5;
    CSPHDABTunerAttribute6 m_sphdabTunerAttribute6;
    CSPHDABTunerAttribute7 m_sphdabTunerAttribute7;
    CSPHDABTunerAttribute8 m_sphdabTunerAttribute8;
    CSPHDABTunerAttribute9 m_sphdabTunerAttribute9;
    CHBString m_string2;
    int m_400[20];
    CHBString m_string3;
};

class CSPHDABTunerEngineeringProxy : public CHBProxyBase {
public:
    CSPHDABTunerEngineeringProxy();
    virtual ~CSPHDABTunerEngineeringProxy();

    int m_100[14];
    CSPHDABTunerEngineeringAttribute1 m_sphdabTunerEngineeringAttribute1;
    CSPHDABTunerEngineeringAttribute2 m_sphdabTunerEngineeringAttribute2;
    CSPHDABTunerEngineeringAttribute3 m_sphdabTunerEngineeringAttribute3;
    CSPHDABTunerEngineeringAttribute4 m_sphdabTunerEngineeringAttribute4;
    CGTmcEventCodeList m_tmcEventCodeList;
};

class CSPHDataDisplayEngineeringProxy : public CHBProxyBase {
public:
    CSPHDataDisplayEngineeringProxy();
    virtual ~CSPHDataDisplayEngineeringProxy();
};

class CSPHDiagHMIAttribsAttribute1 {
public:
    CSPHDiagHMIAttribsAttribute1();
    ~CSPHDiagHMIAttribsAttribute1();

    int m_0;
};

class CSPHDiagHMIAttribsProxy : public CHBProxyBase {
public:
    CSPHDiagHMIAttribsProxy();
    virtual ~CSPHDiagHMIAttribsProxy();

    int m_100[8];
    CSPHDiagHMIAttribsAttribute1 m_sphDiagHMIAttribsAttribute1;
};

class CSPHDiagHMIMethodsProxy : public CHBProxyBase {
public:
    CSPHDiagHMIMethodsProxy();
    virtual ~CSPHDiagHMIMethodsProxy();
};

class CSPHDisplayManagementProxy : public CHBProxyBase {
public:
    CSPHDisplayManagementProxy();
    virtual ~CSPHDisplayManagementProxy();
};

class CSPHDtcCollectorProxy : public CHBProxyBase {
public:
    CSPHDtcCollectorProxy();
    virtual ~CSPHDtcCollectorProxy();
};

class CSPHInfotainmentRecorderProxy : public CHBProxyBase {
public:
    CSPHInfotainmentRecorderProxy();
    virtual ~CSPHInfotainmentRecorderProxy();

    CDmsOrder m_dmsOrder;
    CGTmcEventCodeList m_tmcEventCodeList;
};

class CSPHInfotainmentRecorderInternalProxy : public CHBProxyBase {
public:
    CSPHInfotainmentRecorderInternalProxy();
    virtual ~CSPHInfotainmentRecorderInternalProxy();
};

class CSPHIOControllerProxy : public CHBProxyBase {
public:
    CSPHIOControllerProxy();
    virtual ~CSPHIOControllerProxy();

    CPersistenceData m_persistenceData1;
    int m_116[8];
    CPersistenceData m_persistenceData2;
};

class CSPHMediaDiagnosisProxy : public CHBProxyBase {
public:
    CSPHMediaDiagnosisProxy();
    virtual ~CSPHMediaDiagnosisProxy();
};

class CSPHMediaDblCtrlProxy : public CHBProxyBase {
public:
    CSPHMediaDblCtrlProxy();
    virtual ~CSPHMediaDblCtrlProxy();
};

class CSPHMediaMMECtrlProxy : public CHBProxyBase {
public:
    CSPHMediaMMECtrlProxy();
    virtual ~CSPHMediaMMECtrlProxy();
};

class CSPHMediaRecorderProxy : public CHBProxyBase {
public:
    CSPHMediaRecorderProxy();
    virtual ~CSPHMediaRecorderProxy();

    CDeviceEntryList m_deviceEntryList;
    CMediaTypeList m_mediaTypeList;
    int m_180;
    SRecorderMedia m_sRecorderMedia;
    CPlaylistEntryList m_playlistEntryList1;
    int m_236[4];
    CRecorderJob m_recorderJob;
    CHBString m_string1;
    CHBString m_string2;
    CSPHMediaRecorderAttribute8 m_sphMediaRecorderAttribute8;
    SRecorderProgress m_sRecorderProgress;
    SRecorderMessage m_sRecorderMessage;
    SRecorderVolumeInfo m_sRecorderVolumeInfo;
    CPlaylistEntryList m_playlistEntryList2;
};

class CSPHMediaRecorderDiagnosisProxy : public CHBProxyBase {
public:
    CSPHMediaRecorderDiagnosisProxy();
    virtual ~CSPHMediaRecorderDiagnosisProxy();
};

class CSPHMOSTInfoProxy : public CHBProxyBase {
public:
    CSPHMOSTInfoProxy();
    virtual ~CSPHMOSTInfoProxy();

    int m_100[2];
    SDeviceInfo m_sDeviceInfo;
    CChannelList m_channelList;
    CGTmcEventCodeList m_tmcEventCodeList;
};

class CSPHObexAuthenticationProxy : public CHBProxyBase {
public:
    CSPHObexAuthenticationProxy();
    virtual ~CSPHObexAuthenticationProxy();

    int m_100[4];
    CHBString m_string1;
    int m_120;
    CHBString m_string2;
};

class CSPHPhonoConvProxy : public CHBProxyBase {
public:
    CSPHPhonoConvProxy();
    virtual ~CSPHPhonoConvProxy();

    int m_100[4];
    CHBString m_string1;
    CHBString m_string2;
    CHBString m_string3;
    CHBString m_string4;
};

class CTelDriverInfo {
public:
    CTelDriverInfo();
    ~CTelDriverInfo();

    int m_0;
};

class CSCradleDiagnoseProxy : public CHBProxyBase {
public:
    CSCradleDiagnoseProxy();
    virtual ~CSCradleDiagnoseProxy();

    int m_100[4];
    CTelDriverInfo m_telDriverInfo;
};

class CSPHPowerManagementProxy : public CHBProxyBase {
public:
    CSPHPowerManagementProxy();
    virtual ~CSPHPowerManagementProxy();
};

class CSPHProfileManagerProxy : public CHBProxyBase {
public:
    CSPHProfileManagerProxy();
    virtual ~CSPHProfileManagerProxy();

    int m_100[2];
    CProfileNames m_profileNames;
    CHBString m_string;
};

class CSPHSDARSTunerEngineeringProxy : public CHBProxyBase {
public:
    CSPHSDARSTunerEngineeringProxy();
    virtual ~CSPHSDARSTunerEngineeringProxy();

    int m_100[4];
    CSPHSDARSTunerEngineeringAttribute1 m_sphsdarsTunerEngineeringAttribute1;
};

class CSPHSelfDiagnosisTriggerProxy : public CHBProxyBase {
public:
    CSPHSelfDiagnosisTriggerProxy();
    virtual ~CSPHSelfDiagnosisTriggerProxy();
};

class CSmsMessage {
public:
    CSmsMessage();
    ~CSmsMessage();

    int m_0[9];
};

class CSmsStatusReport {
public:
    CSmsStatusReport();
    ~CSmsStatusReport();

    int m_0;
};

class CSPHSMSProxy : public CHBProxyBase {
public:
    CSPHSMSProxy();
    virtual ~CSPHSMSProxy();

    int m_100;
    S3040Data m_s3040Data;
    CSmsFolderMap m_smsFolderMap;
    CSmsEntryList m_smsEntryList;
    CHBString m_string;
    int m_192[12];
    CSmsMessage m_smsMessage;
    CSmsStatusReport m_smsStatusReport;
};

class CSPHSoundProxy : public CHBProxyBase {
public:
    CSPHSoundProxy();
    virtual ~CSPHSoundProxy();

    LowerInfo m_lowerInfo;
    CSoundPosition m_soundPosition;
    TrebleInfo m_trebleInfo;
    BassInfo m_bassInfo;
    BalanceInfo m_balanceInfo;
    FaderInfo m_faderInfo;
    SubwooferInfo m_subwooferInfo;
    AudioPilotInfo m_audioPilotInfo;
    SurroundLevelInfo m_surroundLevelInfo;
    VolumeInfo m_volumeInfo;
    SoundSetInfo m_soundSetInfo;
    InputGainOffsetInfo m_inputGainOffsetInfo;
    RangeInfo m_rangeInfo1;
    RangeInfo m_rangeInfo2;
    RangeInfo m_rangeInfo3;
    RangeInfo m_rangeInfo4;
    RangeInfo m_rangeInfo5;
    RangeInfo m_rangeInfo6;
    RangeInfo m_rangeInfo7;
    RangeInfo m_rangeInfo8;
    int m_232;
    SoundSetListInfo m_soundSetListInfo;
    SinkInfo m_sinkInfo;
    RangeInfo m_rangeInfo9;
};

class CSPHSSSProxy : public CHBProxyBase {
public:
    CSPHSSSProxy();
    virtual ~CSPHSSSProxy();

    int m_100;
    CHBSqlStringList m_sqlStringList;
    int m_120[4];
    CHBString m_string;
};

class CSPBTHSPresCtrlProxy : public CHBProxyBase {
public:
    CSPBTHSPresCtrlProxy();
    virtual ~CSPBTHSPresCtrlProxy();

    int m_100;
    CHBString m_string;
};

class CSPHTelephonyStatesProxy : public CHBProxyBase {
public:
    CSPHTelephonyStatesProxy();
    virtual ~CSPHTelephonyStatesProxy();
};

class CSPHTIMTunerProxy : public CHBProxyBase {
public:
    CSPHTIMTunerProxy();
    virtual ~CSPHTIMTunerProxy();

    CSPHTIMTunerAttribute1 m_sphtimTunerAttribute1;
    CSPHTIMTunerAttribute2 m_sphtimTunerAttribute2;
};

class CSPHTIMTunerEngineeringProxy : public CHBProxyBase {
public:
    CSPHTIMTunerEngineeringProxy();
    virtual ~CSPHTIMTunerEngineeringProxy();

    CSPHTIMTunerEngineeringAttribute1 m_sphtimTunerEngineeringAttribute1;
};

class CSPHTunerAnnouncementProxy : public CHBProxyBase {
public:
    CSPHTunerAnnouncementProxy();
    virtual ~CSPHTunerAnnouncementProxy();

    int m_100[2];
    CHBString m_string;
};

class CSPHVCardExchangeProxy : public CHBProxyBase {
public:
    CSPHVCardExchangeProxy();
    virtual ~CSPHVCardExchangeProxy();

    int m_100[27];
    CAddressbookListEntries m_addressbookListEntries;
    CHBString m_string1;
    CHBString m_string2;
};

class CSPHWavePlayerProxy : public CHBProxyBase {
public:
    CSPHWavePlayerProxy();
    virtual ~CSPHWavePlayerProxy();
};

class CSPVCardProxy : public CHBProxyBase {
public:
    CSPVCardProxy();
    virtual ~CSPVCardProxy();
};

class CSPShutdownCallbackProxy : public CHBProxyBase {
public:
    CSPShutdownCallbackProxy();
    virtual ~CSPShutdownCallbackProxy();
};

class CSPPhonebookDownloadCtrlProxy : public CHBProxyBase {
public:
    CSPPhonebookDownloadCtrlProxy();
    virtual ~CSPPhonebookDownloadCtrlProxy();
};

class CProfileIdentList {
public:
    CProfileIdentList();
    ~CProfileIdentList();

    int m_0;
};

class CSPProfileManagerProxy : public CHBProxyBase {
public:
    CSPProfileManagerProxy();
    virtual ~CSPProfileManagerProxy();

    int m_100[13];
    CProfileIdentList m_profileIdentList;
};

class CSPProfMgrAdbProxy : public CHBProxyBase {
public:
    CSPProfMgrAdbProxy();
    virtual ~CSPProfMgrAdbProxy();
};

#endif
