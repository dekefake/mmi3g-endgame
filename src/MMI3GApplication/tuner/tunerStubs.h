#ifndef TUNERSTUBS_H
#define TUNERSTUBS_H

#pragma interface
#include "../object/CBrowserPresCtrlAttribute3.h"
#include "../object/CDABEnsemble.h"
#include "../object/CDABService.h"
#include "../object/CDmsOrder.h"
#include "../object/CGTmcEventCodeList.h"
#include "../object/CHBSqlStringList.h"
#include "../object/CHBString.h"
#include "../object/CHBStubBase.h"
#include "../object/CPersistenceData.h"
#include "../object/CProfileNames.h"
#include "../object/CSDARSRadioText.h"
#include "../object/CSDARSStation.h"
#include "../object/CSPHAMFMTunerAttribute2.h"
#include "../object/CSPHAMFMTunerAttribute5.h"
#include "../object/CSPHAMFMTunerAttribute8.h"
#include "../object/CSPHCallListsAttribute1.h"
#include "../object/CSPHCarDriverAssistanceAttribute1.h"
#include "../object/CSPHCarDriverAssistanceAttribute2.h"
#include "../object/CSPHCarDriverAssistanceAttribute3.h"
#include "../object/CSPHCarDriverAssistanceAttribute4.h"
#include "../object/CSPHCarDriverAssistanceAttribute5.h"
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
#include "../object/CSPHSDARSTunerAttribute4.h"
#include "../object/CSPHSDARSTunerAttribute5.h"
#include "../object/CSPHSDARSTunerEngineeringAttribute1.h"
#include "../object/CSPHTIMTunerAttribute1.h"
#include "../object/CSPHTIMTunerAttribute2.h"
#include "../object/CSPHTIMTunerEngineeringAttribute1.h"
#include "../object/CSPHTTSAttribute1.h"
#include "../object/CSmsShutdownClient.h"
#include "../object/SAdditionalStationInfoHD.h"
#include "../object/SDeviceInfo.h"

class CGAMFMTunerStubBase {
public:
    CGAMFMTunerStubBase();
    virtual ~CGAMFMTunerStubBase();

    int m_4[159];
};

class CGAMFMTunerStub : public CGAMFMTunerStubBase {
public:
    CGAMFMTunerStub();
    virtual ~CGAMFMTunerStub();

    CHBString m_string;
};

class CPersistence : public CHBStubBase {
public:
    CPersistence();
    virtual ~CPersistence();
};

class CDTCPCommunicationManagerStub : public CHBStubBase {
public:
    CDTCPCommunicationManagerStub();
    virtual ~CDTCPCommunicationManagerStub();
};

class CDiagnoseSpeechServiceStub : public CHBStubBase {
public:
    CDiagnoseSpeechServiceStub();
    virtual ~CDiagnoseSpeechServiceStub();
};

class CSPAdbEngineeringStub : public CHBStubBase {
public:
    CSPAdbEngineeringStub();
    virtual ~CSPAdbEngineeringStub();
};

class CSPPersistenceEngineeringStub : public CHBStubBase {
public:
    CSPPersistenceEngineeringStub();
    virtual ~CSPPersistenceEngineeringStub();
};

class CSPHAddressbookStub : public CHBStubBase {
public:
    CSPHAddressbookStub();
    virtual ~CSPHAddressbookStub();
};

class CSPHAMEngineeringStub : public CHBStubBase {
public:
    CSPHAMEngineeringStub();
    virtual ~CSPHAMEngineeringStub();
};

class CSPHAMFMTunerStub : public CHBStubBase {
public:
    CSPHAMFMTunerStub();
    virtual ~CSPHAMFMTunerStub();

    CHBString m_string1;
    int m_112[3];
    CSPHAMFMTunerAttribute2 m_sphamfmTunerAttribute2;
    CGTmcEventCodeList m_tmcEventCodeList1;
    CGTmcEventCodeList m_tmcEventCodeList2;
    CSPHAMFMTunerAttribute5 m_sphamfmTunerAttribute5;
    CHBString m_string2;
    int m_224[5];
    SAdditionalStationInfoHD m_sAdditionalStationInfoHD;
    CSPHAMFMTunerAttribute8 m_sphamfmTunerAttribute8;
};

class CSPHAMFMTunerEngineeringStub : public CHBStubBase {
public:
    CSPHAMFMTunerEngineeringStub();
    virtual ~CSPHAMFMTunerEngineeringStub();

    int m_108[35];
    CHBString m_string1;
    int m_252[10];
    CHBString m_string2;
    int m_296[15];
    CHBString m_string3;
};

class CSPHAudioManagementStub : public CHBStubBase {
public:
    CSPHAudioManagementStub();
    virtual ~CSPHAudioManagementStub();
};

class CBrowserPresCtrlStub : public CHBStubBase {
public:
    CBrowserPresCtrlStub();
    virtual ~CBrowserPresCtrlStub();

    int m_108;
    CHBString m_string1;
    CHBString m_string2;
    int m_120[2];
    CBrowserPresCtrlAttribute3 m_browserPresCtrlAttribute3;
};

class CSPHTelephonyCallListsStub : public CHBStubBase {
public:
    CSPHTelephonyCallListsStub();
    virtual ~CSPHTelephonyCallListsStub();

    int m_108;
    CSPHCallListsAttribute1 m_sphCallListsAttribute11;
    CSPHCallListsAttribute1 m_sphCallListsAttribute12;
    CSPHCallListsAttribute1 m_sphCallListsAttribute13;
    CSPHCallListsAttribute1 m_sphCallListsAttribute14;
    CSPHCallListsAttribute1 m_sphCallListsAttribute15;
    CSPHCallListsAttribute1 m_sphCallListsAttribute16;
};

class CSPHCarDriverAssistanceStub : public CHBStubBase {
public:
    CSPHCarDriverAssistanceStub();
    virtual ~CSPHCarDriverAssistanceStub();

    CSPHCarDriverAssistanceAttribute1 m_sphCarDriverAssistanceAttribute1;
    CSPHCarDriverAssistanceAttribute2 m_sphCarDriverAssistanceAttribute2;
    CSPHCarDriverAssistanceAttribute3 m_sphCarDriverAssistanceAttribute3;
    CSPHCarDriverAssistanceAttribute4 m_sphCarDriverAssistanceAttribute4;
    CSPHCarDriverAssistanceAttribute5 m_sphCarDriverAssistanceAttribute5;
};

class CSPHCarSuspensionControlStub : public CHBStubBase {
public:
    CSPHCarSuspensionControlStub();
    virtual ~CSPHCarSuspensionControlStub();

    CSPHCarSuspensionControlAttribute1 m_sphCarSuspensionControlAttribute1;
    CSPHCarSuspensionControlAttribute2 m_sphCarSuspensionControlAttribute2;
};

class CSPHConManStub : public CHBStubBase {
public:
    CSPHConManStub();
    virtual ~CSPHConManStub();
};

class CSPHDABTunerStub : public CHBStubBase {
public:
    CSPHDABTunerStub();
    virtual ~CSPHDABTunerStub();

    CDABEnsemble m_dabEnsemble1;
    CDABService m_dabService;
    CDABEnsemble m_dabEnsemble2;
    int m_176[4];
    CHBString m_string1;
    CSPHDABTunerAttribute5 m_sphdabTunerAttribute5;
    CSPHDABTunerAttribute6 m_sphdabTunerAttribute6;
    CSPHDABTunerAttribute7 m_sphdabTunerAttribute7;
    CSPHDABTunerAttribute8 m_sphdabTunerAttribute8;
    CSPHDABTunerAttribute9 m_sphdabTunerAttribute9;
    CHBString m_string2;
    int m_408[20];
    CHBString m_string3;
};

class CSPHDABTunerEngineeringStub : public CHBStubBase {
public:
    CSPHDABTunerEngineeringStub();
    virtual ~CSPHDABTunerEngineeringStub();

    int m_108[14];
    CSPHDABTunerEngineeringAttribute1 m_sphdabTunerEngineeringAttribute1;
    CSPHDABTunerEngineeringAttribute2 m_sphdabTunerEngineeringAttribute2;
    CSPHDABTunerEngineeringAttribute3 m_sphdabTunerEngineeringAttribute3;
    CSPHDABTunerEngineeringAttribute4 m_sphdabTunerEngineeringAttribute4;
    CGTmcEventCodeList m_tmcEventCodeList;
};

class CSPHDataDisplayEngineeringStub : public CHBStubBase {
public:
    CSPHDataDisplayEngineeringStub();
    virtual ~CSPHDataDisplayEngineeringStub();
};

class CSPHDiagHMIMethodsStub : public CHBStubBase {
public:
    CSPHDiagHMIMethodsStub();
    virtual ~CSPHDiagHMIMethodsStub();
};

class CSPHDialupStub : public CHBStubBase {
public:
    CSPHDialupStub();
    virtual ~CSPHDialupStub();
};

class CSPHDisplayManagementStub : public CHBStubBase {
public:
    CSPHDisplayManagementStub();
    virtual ~CSPHDisplayManagementStub();
};

class CSPHDtcCollectorStub : public CHBStubBase {
public:
    CSPHDtcCollectorStub();
    virtual ~CSPHDtcCollectorStub();
};

class CSPHInfotainmentRecorderStub : public CHBStubBase {
public:
    CSPHInfotainmentRecorderStub();
    virtual ~CSPHInfotainmentRecorderStub();

    CDmsOrder m_dmsOrder;
    CGTmcEventCodeList m_tmcEventCodeList;
};

class CSPHInfotainmentRecorderInternalStub : public CHBStubBase {
public:
    CSPHInfotainmentRecorderInternalStub();
    virtual ~CSPHInfotainmentRecorderInternalStub();
};

class CSPHIOControllerStub : public CHBStubBase {
public:
    CSPHIOControllerStub();
    virtual ~CSPHIOControllerStub();

    CPersistenceData m_persistenceData;
};

class CSPHMediaDiagnosisStub : public CHBStubBase {
public:
    CSPHMediaDiagnosisStub();
    virtual ~CSPHMediaDiagnosisStub();
};

class CSPHMediaDblCtrlStub : public CHBStubBase {
public:
    CSPHMediaDblCtrlStub();
    virtual ~CSPHMediaDblCtrlStub();
};

class CSPHMediaMMECtrlStub : public CHBStubBase {
public:
    CSPHMediaMMECtrlStub();
    virtual ~CSPHMediaMMECtrlStub();
};

class CSPHMediaRecorderDiagnosisStub : public CHBStubBase {
public:
    CSPHMediaRecorderDiagnosisStub();
    virtual ~CSPHMediaRecorderDiagnosisStub();
};

class CSPHMOSTInfoStub : public CHBStubBase {
public:
    CSPHMOSTInfoStub();
    virtual ~CSPHMOSTInfoStub();

    int m_108[2];
    SDeviceInfo m_sDeviceInfo;
};

class CDtcCollectorStub : public CHBStubBase {
public:
    CDtcCollectorStub();
    virtual ~CDtcCollectorStub();
};

class CSPHObexAuthenticationStub : public CHBStubBase {
public:
    CSPHObexAuthenticationStub();
    virtual ~CSPHObexAuthenticationStub();
};

class CSPHPhonoConvStub : public CHBStubBase {
public:
    CSPHPhonoConvStub();
    virtual ~CSPHPhonoConvStub();
};

class CSPHPersistenceStub : public CHBStubBase {
public:
    CSPHPersistenceStub();
    virtual ~CSPHPersistenceStub();
};

class CSPHPowerManagementStub : public CHBStubBase {
public:
    CSPHPowerManagementStub();
    virtual ~CSPHPowerManagementStub();
};

class CSPHProfileManagerStub : public CHBStubBase {
public:
    CSPHProfileManagerStub();
    virtual ~CSPHProfileManagerStub();

    int m_108[2];
    CProfileNames m_profileNames;
};

class CSPHSDARSTunerStub : public CHBStubBase {
public:
    CSPHSDARSTunerStub();
    virtual ~CSPHSDARSTunerStub();

    int m_108;
    CHBString m_string1;
    CHBString m_string2;
    int m_120[23];
    CSDARSStation m_sdarsStation;
    CSPHSDARSTunerAttribute4 m_sphsdarsTunerAttribute4;
    CSPHSDARSTunerAttribute5 m_sphsdarsTunerAttribute5;
    CSDARSRadioText m_sdarsRadioText;
};

class CSPHSDARSTunerEngineeringStub : public CHBStubBase {
public:
    CSPHSDARSTunerEngineeringStub();
    virtual ~CSPHSDARSTunerEngineeringStub();

    int m_108[4];
    CSPHSDARSTunerEngineeringAttribute1 m_sphsdarsTunerEngineeringAttribute1;
};

class CSelfDiagnosisTriggerStub : public CHBStubBase {
public:
    CSelfDiagnosisTriggerStub();
    virtual ~CSelfDiagnosisTriggerStub();
};

class CSSSPresCtrlStub : public CHBStubBase {
public:
    CSSSPresCtrlStub();
    virtual ~CSSSPresCtrlStub();

    int m_108;
    CHBSqlStringList m_sqlStringList;
};

class CSPHStartupStub : public CHBStubBase {
public:
    CSPHStartupStub();
    virtual ~CSPHStartupStub();
};

class CSPHTIMTunerStub : public CHBStubBase {
public:
    CSPHTIMTunerStub();
    virtual ~CSPHTIMTunerStub();

    CSPHTIMTunerAttribute1 m_sphtimTunerAttribute1;
    CSPHTIMTunerAttribute2 m_sphtimTunerAttribute2;
};

class CSPHTIMTunerEngineeringStub : public CHBStubBase {
public:
    CSPHTIMTunerEngineeringStub();
    virtual ~CSPHTIMTunerEngineeringStub();

    CSPHTIMTunerEngineeringAttribute1 m_sphtimTunerEngineeringAttribute1;
};

class CTTSPresCtrlBase : public CHBStubBase {
public:
    CTTSPresCtrlBase();
    virtual ~CTTSPresCtrlBase();

    CSPHTTSAttribute1 m_sphttsAttribute1;
    CHBString m_string1;
    CHBString m_string2;
    int m_124[3];
    CHBSqlStringList m_sqlStringList1;
    CHBSqlStringList m_sqlStringList2;
};

class CSPHTunerAnnouncementStub : public CHBStubBase {
public:
    CSPHTunerAnnouncementStub();
    virtual ~CSPHTunerAnnouncementStub();

    int m_108[2];
    CHBString m_string;
};

class CSPHVCardExchangeStub : public CHBStubBase {
public:
    CSPHVCardExchangeStub();
    virtual ~CSPHVCardExchangeStub();
};

class CSPHWavePlayerStub : public CHBStubBase {
public:
    CSPHWavePlayerStub();
    virtual ~CSPHWavePlayerStub();
};

class CTelephonyVCardService : public CHBStubBase {
public:
    CTelephonyVCardService();
    virtual ~CTelephonyVCardService();
};

class CPhonebookDownloadCtrlBase : public CHBStubBase {
public:
    CPhonebookDownloadCtrlBase();
    virtual ~CPhonebookDownloadCtrlBase();
};

class CSPProfileManagerStub : public CHBStubBase {
public:
    CSPProfileManagerStub();
    virtual ~CSPProfileManagerStub();
};

class CSPProfMgrAdbStub : public CHBStubBase {
public:
    CSPProfMgrAdbStub();
    virtual ~CSPProfMgrAdbStub();
};

#endif
