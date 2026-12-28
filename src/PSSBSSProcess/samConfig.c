/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "versions.h"
#include "sam.h"

void Main_SamStopCB() __asm__("FUN_0804980c");
int ISCore_Init();
int ISCore_DeInit();
int TcpCom_InitServer();
int TcpCom_DeInit();
int monitorSvcInit();
int monitorSvcDeInit();
int Alive_Init();
int Alive_DeInit();
int NetAccess_Init() __asm__("FUN_0814f688");
int NetAccess_DeInit() __asm__("FUN_0814f2ac");
int Modem_Init() __asm__("FUN_0815ed2c");
int Modem_DeInit() __asm__("FUN_0815ec70");
int Dun_Init() __asm__("FUN_0815ef8c");
int Dun_DeInit() __asm__("FUN_0815ef2c");
int Phone_Init() __asm__("FUN_081206a0");
int Phone_DeInit() __asm__("FUN_08120338");
int PhoneCtrl_Init() __asm__("FUN_0813f644");
int PhoneCtrl_DeInit() __asm__("FUN_0813f0e0");
int SimService_Init() __asm__("FUN_08154834");
int SimService_DeInit() __asm__("FUN_08154634");
int BssGap_Init() __asm__("FUN_081a95b8");
int BssGap_DeInit() __asm__("FUN_081a94e0");
int BssHfp_Init() __asm__("FUN_081b4e38");
int BssHfp_DeInit() __asm__("FUN_081b56d0");
int BssIrmc_Init() __asm__("FUN_081b9640");
int BssIrmc_DeInit() __asm__("FUN_081b9ab8");
int BssPbap_Init() __asm__("FUN_081bb68c");
int BssPbap_DeInit() __asm__("FUN_081bbbd4");
int BssPbftp_Init() __asm__("FUN_081bea44");
int BssPbftp_DeInit() __asm__("FUN_081beebc");
int FBUS_Init() __asm__("FUN_081c9088");
int FBUS_DeInit() __asm__("FUN_081c941c");
int BssBths_Init() __asm__("FUN_081c0ab8");
int BssSppcrd_DeInit() __asm__("FUN_081c1034");
int DUNTERM_Init() __asm__("FUN_081d12a4");
int DUNTERM_DeInit() __asm__("FUN_081d1194");
int DUNGW_Init() __asm__("FUN_081d141c");
int DUNGW_DeInit() __asm__("FUN_081d1110");
int SAP_Init() __asm__("FUN_081d2670");
int SAP_DeInit() __asm__("FUN_081d2970");
int BssHspgw_Init() __asm__("FUN_081b7ec4");
int BssHspgw_DeInit() __asm__("FUN_081b8178");
int A2DP_GcfInit() __asm__("FUN_081ca904");
int A2DP_GcfDeInit() __asm__("FUN_081cac78");
int AVRCP_GcfInit() __asm__("FUN_081cd324");
int AVRCP_GcfDeInit() __asm__("FUN_081cd698");
int OPP_Init() __asm__("FUN_081c4de4");
int OPP_DeInit() __asm__("FUN_081c4ff0");
int FUN_081c67e8();
int FUN_081c6a9c();
int oppserver_gcfInit() __asm__("FUN_081c82cc");
int oppserver_gcfDeInit() __asm__("FUN_081c81a8");
int AUDIOPP_Init() __asm__("FUN_081d3e24");
int AUDIOPP_DeInit() __asm__("FUN_081d4124");
int DataCtrl_Init() __asm__("FUN_0805ff84");
int DataCtrl_DeInit() __asm__("FUN_0805fe6c");
int ObjectAccess_Init() __asm__("FUN_0806a948");
int ObjectAccess_DeInit() __asm__("FUN_0806a7d0");
int DeviceData_Init() __asm__("FUN_0807a6b4");
int DeviceData_DeInit() __asm__("FUN_0807a48c");
int Phonebook_Init() __asm__("FUN_08051f80");
int Phonebook_DeInit() __asm__("FUN_08051d80");
int VCard_Init() __asm__("FUN_0804c854");
int VCard_DeInit() __asm__("FUN_0804c65c");
int DataAccess_Init() __asm__("FUN_08061e24");
int DataAccess_DeInit() __asm__("FUN_08061a5c");
int SMS_Init() __asm__("FUN_08090b30");
int SMS_DeInit() __asm__("FUN_080909e4");
int VCardDyn_Init() __asm__("FUN_0809aefc");
int VCardDyn_DeInit() __asm__("FUN_0809adc4");
int DataBase_Start() __asm__("FUN_080acafc");
int DataBase_Stop() __asm__("FUN_080abd10");
int BasePlugin_Exec() __asm__("FUN_080ad28c");
int MtagPlugin_Start() __asm__("FUN_080a6ac4");
int MtagPlugin_Stop() __asm__("FUN_080a6aa0");
int MtagPlugin_Exec() __asm__("FUN_080a7354");
int MergePlugin_Start() __asm__("FUN_080a7cb8");
int MergePlugin_Stop() __asm__("FUN_080a7c94");
int MergePlugin_Exec() __asm__("FUN_080a9a54");
int DataBase_Init() __asm__("FUN_080a5340");
int DataBase_DeInit() __asm__("FUN_080a527c");
int DmlMgr_Init() __asm__("FUN_08049924");
int DmlMgr_DeInit() __asm__("FUN_08049830");
int RemoteCtrl_Init() __asm__("FUN_080fd574");
int RemoteCtrl_DeInit() __asm__("FUN_080fcf18");
int RcCtrl_Init() __asm__("FUN_08102038");
int RcCtrl_DeInit() __asm__("FUN_08101e80");
int IPC_Com_Init_MQUEUE_QNX();
int IPC_Com_DeInit_MQUEUE_QNX();
int MediaPlayer_Init() __asm__("FUN_081fce50");
int MediaPlayer_DeInit() __asm__("FUN_081fcd5c");
int MediaCtrl_Init() __asm__("FUN_081fac3c");
int MediaCtrl_DeInit() __asm__("FUN_081faae4");
int MediaRm_Init() __asm__("FUN_081fe7dc");
int MediaRm_DeInit() __asm__("FUN_081fe6c4");
int TTYdev_Init() __asm__("FUN_0815f1f0");
int TTYdev_DeInit() __asm__("FUN_0815f330");
int DialUp_Init() __asm__("FUN_0816144c");
int DialUp_DeInit() __asm__("FUN_08161548");
int HostAgent_Init();
int HostAgent_DeInit();
int CDChannel_Init();
int CDChannel_DeInit();
int SpeechApiServer_Init();
int SpeechApiServer_DeInit();
int StarRec_Rmss_Init();
int StarRec_Rmss_DeInit();
int SSSMonitor_Init();
int SSSMonitor_DeInit();
int HostAgent_SetSamHandle();
int TcpCom_Init();

char config_file[104] __asm__("d_0839e484") = "pss.cfg";

struct SamRouter sam_router = { "SSS_GCFRouter", 100, 1024, 1024 };

struct DdsTransport nodds_transport __asm__("d_0839e464") = { "HostAgent", 0, config_file, Main_SamStopCB };

struct IntegrityCfg sam_ISCore = {
    "IntegrityService", 0, 0, "CTRL INFO IntegrityService MSG='IntegrityService: check ok';",
        "CTRL INFO IntegrityService MSG='IntegrityService: check warning';",
        "CTRL INFO IntegrityService MSG='IntegrityService: check error';"
};

struct SamComponent integrityService_components[2] = {
    { "ISCore", ISCore_Init, ISCore_DeInit, &sam_ISCore },
    { 0 },
};

struct SamGcfService integrityService_gcf[2] = {
    { "IntegrityService",
        "CTRL REGS IntegrityService GCF_Version='1.0' INFO='IntegrityService : Harman/Becker Automotive Systems GmbH ID_IS=1.0.3' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={}; ",
        integrityService_components },
    { 0 },
};

struct SamChannel integrityServiceChannel_cfg = { config_file, "IntegrityService", integrityService_gcf };

struct DdsPort monitor_port = { "", 2021 };

struct DdsCfg monitor_dds = { TcpCom_InitServer, TcpCom_DeInit, -1, &monitor_port };

struct SamNameCfg sam_MonitorService = { "MonitorService", "monitor.cfg", &monitor_dds };

struct SamComponent monitorService_components[2] = {
    { "MonitorService", monitorSvcInit, monitorSvcDeInit, &sam_MonitorService },
    { 0 },
};

struct SamGcfService monitorService_gcf[2] = {
    { "MonitorService",
        "CTRL REGS MonitorService GCF_Version='1.0' INFO='MonitorService : Temic SDS GmbH ID_MS=1.3.3' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={}; ",
        monitorService_components },
    { 0 },
};

struct SamChannel monitorServiceChannel_cfg = { config_file, "MonitorService", monitorService_gcf };

const char *sam_Alive = "AliveService";

struct SamComponent aliveService_components[2] = {
    { "Alive", Alive_Init, Alive_DeInit, &sam_Alive },
    { 0 },
};

struct SamGcfService aliveService_gcf[2] = {
    { "AliveService",
        "CTRL REGS AliveService GCF_Version='1.0' INFO='AliveService : Temic SDS GmbH ID_AS=1.1.0' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={}; ",
        aliveService_components },
    { 0 },
};

struct SamChannel aliveServiceChannel_cfg = { config_file, "AliveService", aliveService_gcf };

struct SamName sam_NetAccess = { "NetAccessService", "NetAccess" };

struct SamComponent netAccessService_components[2] = {
    { "NetAccess", NetAccess_Init, NetAccess_DeInit, &sam_NetAccess },
    { 0 },
};

struct SamGcfService netAccessService_gcf[2] = {
    { "NetAccessService",
        "CTRL REGS NetAccessService GCF_Version='1.0' INFO='NetAccessService : Temic SDS GmbH ID_NAS=" PSS_NAS_VERSION "' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={};",
        netAccessService_components },
    { 0 },
};

struct SamChannel netAccessServiceChannel_cfg = { config_file, "NetAccessService", netAccessService_gcf };

struct SamName sam_Modem1 = { "ModemService", "Modem1" };

struct SamName sam_Modem2 = { "ModemService", "Modem2" };

struct SamName sam_DunGW1 = { "ModemService", "DunGW1" };

struct SamComponent modemService_components[4] = {
    { "Modem1", Modem_Init, Modem_DeInit, &sam_Modem1 },
    { "Modem2", Modem_Init, Modem_DeInit, &sam_Modem2 },
    { "DunGW1", Dun_Init, Dun_DeInit, &sam_DunGW1 },
    { 0 },
};

struct SamGcfService modemService_gcf[2] = {
    { "ModemService",
        "CTRL REGS ModemService GCF_Version='1.0' INFO='ModemService : HarmanBecker ID_MS=1.0.0' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={};",
        modemService_components },
    { 0 },
};

struct SamChannel modemServiceChannel_cfg = { config_file, "ModemService", modemService_gcf };

struct SamName sam_Phone1 = { "PhoneService", "Phone1" };

struct SamName sam_Phone2 = { "PhoneService", "Phone2" };

struct SamName sam_Phone3 = { "PhoneService", "Phone3" };

struct SamName sam_Phone4 = { "PhoneService", "Phone4" };

struct SamName sam_PhoneCtrl = { "PhoneService", "PhoneCtrl" };

struct SamComponent phoneService_components[6] = {
    { "Phone1", Phone_Init, Phone_DeInit, &sam_Phone1 },
    { "Phone2", Phone_Init, Phone_DeInit, &sam_Phone2 },
    { "Phone3", Phone_Init, Phone_DeInit, &sam_Phone3 },
    { "Phone4", Phone_Init, Phone_DeInit, &sam_Phone4 },
    { "PhoneCtrl", PhoneCtrl_Init, PhoneCtrl_DeInit, &sam_PhoneCtrl },
    { 0 },
};

struct SamGcfService phoneService_gcf[2] = {
    { "PhoneService",
        "CTRL REGS PhoneService GCF_Version='1.0' INFO='PhoneService : HarmanBecker Automotive Systems ID_PS=SCP__Rel_P001_Trunk__09031A' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={};",
        phoneService_components },
    { 0 },
};

struct SamChannel phoneServiceChannel_cfg = { config_file, "PhoneService", phoneService_gcf };

struct SamName sam_SIMService = { "SIMService", "SIMService" };

struct SamComponent simService_components[2] = {
    { "SIMService", SimService_Init, SimService_DeInit, &sam_SIMService },
    { 0 },
};

struct SamGcfService simService_gcf[2] = {
    { "SIMService",
        "CTRL REGS SIMService GCF_Version='1.0' INFO='SIMService : Temic SDS GmbH ID_SMS=1.0.15' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={};",
        simService_components },
    { 0 },
};

struct SamChannel simServiceChannel_cfg = { config_file, "SIMService", simService_gcf };

struct SamName sam_GAP = { "BSSService", "GAP" };

struct SamName sam_HFP = { "BSSService", "HFP" };

struct SamName sam_IRMC = { "BSSService", "IRMC" };

struct SamName sam_PBAP = { "BSSService", "PBAP" };

struct SamName sam_PBFTP = { "BSSService", "PBFTP" };

struct SamName sam_FBUS = { "BSSService", "FBUS" };

struct SamName sam_SPPCRD = { "BSSService", "SPPCRD" };

struct SamName sam_DUN = { "BSSService", "DUN" };

struct SamName sam_DUNGW = { "BSSService", "DUNGW" };

struct SamName sam_SAP = { "BSSService", "SAP" };

struct SamName sam_HSPGW = { "BSSService", "HSPGW" };

struct SamName sam_A2DP = { "BSSService", "A2DP" };

struct SamName sam_AVRCP = { "BSSService", "AVRCP" };

struct SamName sam_OPP = { "BSSService", "OPP" };

struct SamName sam_OPPCLIENT = { "BSSService", "OPPCLIENT" };

struct SamName sam_OPPSERVER = { "BSSService", "OPPSERVER" };

struct SamName sam_AUDIOPP = { "BSSService", "AUDIOPP" };

struct SamComponent bssService_components[18] = {
    { "GAP", BssGap_Init, BssGap_DeInit, &sam_GAP },
    { "HFP", BssHfp_Init, BssHfp_DeInit, &sam_HFP },
    { "IRMC", BssIrmc_Init, BssIrmc_DeInit, &sam_IRMC },
    { "PBAP", BssPbap_Init, BssPbap_DeInit, &sam_PBAP },
    { "PBFTP", BssPbftp_Init, BssPbftp_DeInit, &sam_PBFTP },
    { "FBUS", FBUS_Init, FBUS_DeInit, &sam_FBUS },
    { "SPPCRD", BssBths_Init, BssSppcrd_DeInit, &sam_SPPCRD },
    { "DUN", DUNTERM_Init, DUNTERM_DeInit, &sam_DUN },
    { "DUNGW", DUNGW_Init, DUNGW_DeInit, &sam_DUNGW },
    { "SAP", SAP_Init, SAP_DeInit, &sam_SAP },
    { "HSPGW", BssHspgw_Init, BssHspgw_DeInit, &sam_HSPGW },
    { "A2DP", A2DP_GcfInit, A2DP_GcfDeInit, &sam_A2DP },
    { "AVRCP", AVRCP_GcfInit, AVRCP_GcfDeInit, &sam_AVRCP },
    { "OPP", OPP_Init, OPP_DeInit, &sam_OPP },
    { "OPPCLIENT", FUN_081c67e8, FUN_081c6a9c, &sam_OPPCLIENT },
    { "OPPSERVER", oppserver_gcfInit, oppserver_gcfDeInit, &sam_OPPSERVER },
    { "AUDIOPP", AUDIOPP_Init, AUDIOPP_DeInit, &sam_AUDIOPP },
    { 0 },
};

struct SamGcfService bssChannel_gcf[2] = {
    { "BSSService",
        "CTRL REGS BSSService GCF_Version='1.0' INFO='BSSService: Temic SDS GmbH' VERSION='SCP__Rel_P001_Trunk__09031A' CONFIG={};",
        bssService_components },
    { 0 },
};

struct SamChannel bssChannel_cfg = { config_file, "BSSChannel", bssChannel_gcf };

struct SamNameCfg sam_DataCtrl = { "DataService", "DataCtrl" };

struct SamName sam_ObjectAccess = { "DataService", "ObjectAccess" };

struct SamName sam_ObjectAccessSimuCS = { "DataService", "ObjectAccessSimuCS" };

struct SamName sam_ObjectAccessSMS = { "DataService", "ObjectAccessSMS" };

struct SamName sam_ObjectAccessVCard = { "DataService", "ObjectAccessVCard" };

struct SamName sam_DeviceData1 = { "DataService", "DeviceData1" };

struct SamName sam_DeviceData2 = { "DataService", "DeviceData2" };

struct SamName sam_DeviceData3 = { "DataService", "DeviceData3" };

struct SamName sam_DeviceData4 = { "DataService", "DeviceData4" };

struct SamName sam_Phonebook1 = { "DataService", "Phonebook1" };

struct SamName sam_Phonebook2 = { "DataService", "Phonebook2" };

struct SamName sam_Phonebook3 = { "DataService", "Phonebook3" };

struct SamName sam_Phonebook4 = { "DataService", "Phonebook4" };

struct SamName sam_VCard1 = { "DataService", "VCard1" };

struct SamName sam_VCard2 = { "DataService", "VCard2" };

struct SamName sam_DataAccess1 = { "DataService", "DataAccess1" };

struct SamName sam_DataAccess2 = { "DataService", "DataAccess2" };

struct SamName sam_DataAccess3 = { "DataService", "DataAccess3" };

struct SamName sam_DataAccess4 = { "DataService", "DataAccess4" };

struct SamName sam_SMS1 = { "DataService", "SMS1" };

struct SamName sam_SMS2 = { "DataService", "SMS2" };

struct SamName sam_SMS3 = { "DataService", "SMS3" };

struct SamName sam_SMS4 = { "DataService", "SMS4" };

struct SamName sam_VCardDyn1 = { "DataService", "VCardDyn1" };

struct SamName sam_VCardDyn2 = { "DataService", "VCardDyn2" };

struct SamComponent dataService_components[26] = {
    { "DataCtrl", DataCtrl_Init, DataCtrl_DeInit, &sam_DataCtrl },
    { "ObjectAccess", ObjectAccess_Init, ObjectAccess_DeInit, &sam_ObjectAccess },
    { "ObjectAccessSimuCS", ObjectAccess_Init, ObjectAccess_DeInit, &sam_ObjectAccessSimuCS },
    { "ObjectAccessSMS", ObjectAccess_Init, ObjectAccess_DeInit, &sam_ObjectAccessSMS },
    { "ObjectAccessVCard", ObjectAccess_Init, ObjectAccess_DeInit, &sam_ObjectAccessVCard },
    { "DeviceData1", DeviceData_Init, DeviceData_DeInit, &sam_DeviceData1 },
    { "DeviceData2", DeviceData_Init, DeviceData_DeInit, &sam_DeviceData2 },
    { "DeviceData3", DeviceData_Init, DeviceData_DeInit, &sam_DeviceData3 },
    { "DeviceData4", DeviceData_Init, DeviceData_DeInit, &sam_DeviceData4 },
    { "Phonebook1", Phonebook_Init, Phonebook_DeInit, &sam_Phonebook1 },
    { "Phonebook2", Phonebook_Init, Phonebook_DeInit, &sam_Phonebook2 },
    { "Phonebook3", Phonebook_Init, Phonebook_DeInit, &sam_Phonebook3 },
    { "Phonebook4", Phonebook_Init, Phonebook_DeInit, &sam_Phonebook4 },
    { "VCard1", VCard_Init, VCard_DeInit, &sam_VCard1 },
    { "VCard2", VCard_Init, VCard_DeInit, &sam_VCard2 },
    { "DataAccess1", DataAccess_Init, DataAccess_DeInit, &sam_DataAccess1 },
    { "DataAccess2", DataAccess_Init, DataAccess_DeInit, &sam_DataAccess2 },
    { "DataAccess3", DataAccess_Init, DataAccess_DeInit, &sam_DataAccess3 },
    { "DataAccess4", DataAccess_Init, DataAccess_DeInit, &sam_DataAccess4 },
    { "SMS1", SMS_Init, SMS_DeInit, &sam_SMS1 },
    { "SMS2", SMS_Init, SMS_DeInit, &sam_SMS2 },
    { "SMS3", SMS_Init, SMS_DeInit, &sam_SMS3 },
    { "SMS4", SMS_Init, SMS_DeInit, &sam_SMS4 },
    { "VCardDyn1", VCardDyn_Init, VCardDyn_DeInit, &sam_VCardDyn1 },
    { "VCardDyn2", VCardDyn_Init, VCardDyn_DeInit, &sam_VCardDyn2 },
    { 0 },
};

struct SamGcfService dataService_gcf[2] = {
    { "DataService",
        "CTRL REGS DataService GCF_Version='1.0' INFO='DataService : HarmanBecker Automotive Systems ID_DS=1.0.0' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={};",
        dataService_components },
    { 0 },
};

struct SamChannel dataServiceChannel_cfg = { config_file, "DataService", dataService_gcf };

struct DbCodec database_codecs[4] = {
    { 1, DataBase_Start, DataBase_Stop, BasePlugin_Exec },
    { 2, MtagPlugin_Start, MtagPlugin_Stop, MtagPlugin_Exec },
    { 3, MergePlugin_Start, MergePlugin_Stop, MergePlugin_Exec },
    { -1 },
};

struct SamNameCfg sam_Database = { "DatabaseService", "Database", database_codecs };

struct SamComponent databaseService_components[2] = {
    { "Database", DataBase_Init, DataBase_DeInit, &sam_Database },
    { 0 },
};

struct SamGcfService databaseService_gcf[2] = {
    { "DatabaseService",
        "CTRL REGS DatabaseService GCF_Version='1.0' INFO='DatabaseService : HarmanBecker Automotive Systems ID_DB=1.1.0' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={};",
        databaseService_components },
    { 0 },
};

struct SamChannel databaseServiceChannel_cfg = { config_file, "DatabaseService", databaseService_gcf };

struct SamName sam_DmlMgr = { "DmlService", "DmlMgr" };

struct SamComponent dmlService_components[2] = {
    { "DmlMgr", DmlMgr_Init, DmlMgr_DeInit, &sam_DmlMgr },
    { 0 },
};

struct SamGcfService dmlService_gcf[2] = {
    { "DmlService",
        "CTRL REGS DmlService GCF_Version='1.0' INFO='DmlService : Temic SDS GmbH ID_DMLS=0.0.1' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={};",
        dmlService_components },
    { 0 },
};

struct SamChannel dmlServiceChannel_cfg = { config_file, "DmlService", dmlService_gcf };

struct SamName sam_Rc1 = { "RemoteCtrlService", "Rc1" };

struct SamName sam_Rc2 = { "RemoteCtrlService", "Rc2" };

struct SamName sam_Rc3 = { "RemoteCtrlService", "Rc3" };

struct SamName sam_Rc4 = { "RemoteCtrlService", "Rc4" };

const struct RcChannel rcCtrl_channels[5] = {
    { 1, "BSS_HSPGW_Read", "BSS_HSPGW_Write" },
    { 2, "BSS_HFPGW_Read", "BSS_HFPGW_Write" },
    { 3, "BSS_SPPCRD_Read", "BSS_SPPCRD_Write" },
    { 4, "BSS_BTHS_Read", "BSS_BTHS_Write" },
    { 0 },
};

struct SamNameCfg sam_RcCtrl = { "RemoteCtrlService", "RcCtrl", rcCtrl_channels };

struct SamComponent remoteCtrlService_components[6] = {
    { "Rc1", RemoteCtrl_Init, RemoteCtrl_DeInit, &sam_Rc1 },
    { "Rc2", RemoteCtrl_Init, RemoteCtrl_DeInit, &sam_Rc2 },
    { "Rc3", RemoteCtrl_Init, RemoteCtrl_DeInit, &sam_Rc3 },
    { "Rc4", RemoteCtrl_Init, RemoteCtrl_DeInit, &sam_Rc4 },
    { "RcCtrl", RcCtrl_Init, RcCtrl_DeInit, &sam_RcCtrl },
    { 0 },
};

struct SamGcfService remoteCtrlService_gcf[2] = {
    { "RemoteCtrlService",
        "CTRL REGS RemoteCtrlService GCF_Version='1.0' INFO='RemoteCtrlService : Temic SDS GmbH ID_RCS=" PSS_RCS_VERSION "' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={};",
        remoteCtrlService_components },
    { 0 },
};

struct SamChannel remoteCtrlServiceChannel_cfg = { config_file, "RemoteCtrlService", remoteCtrlService_gcf };

const char *sas_registration[4] = {
    
    "CTRL REGS SASService GCF_Version='1.0' INFO='SASService : Temic SDS GmbH ID_API=1.0.2' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={}; ",
    "CTRL REGC SASService CALL=SASService PARAMS={  } RESULTS={  };", "CTRL REGF SASService;", 0
};

const char *const sas_channelPath = "/scp_pss|100|300";

const struct SasChannel sas_channel = { IPC_Com_Init_MQUEUE_QNX, IPC_Com_DeInit_MQUEUE_QNX, 1000, &sas_channelPath };

struct SasConfig sas_config = { "SASService", sas_registration, &sas_channel };

struct SamName sam_Media1 = { "MediaService", "Media1" };

struct SamName sam_Media2 = { "MediaService", "Media2" };

struct SamName sam_Media3 = { "MediaService", "Media3" };

struct SamName sam_Media4 = { "MediaService", "Media4" };

struct SamName sam_MediaCtrl = { "MediaService", "MediaCtrl" };

struct SamComponent mediaService_components[6] = {
    { "Media1", MediaPlayer_Init, MediaPlayer_DeInit, &sam_Media1 },
    { "Media2", MediaPlayer_Init, MediaPlayer_DeInit, &sam_Media2 },
    { "Media3", MediaPlayer_Init, MediaPlayer_DeInit, &sam_Media3 },
    { "Media4", MediaPlayer_Init, MediaPlayer_DeInit, &sam_Media4 },
    { "MediaCtrl", MediaCtrl_Init, MediaCtrl_DeInit, &sam_MediaCtrl },
    { 0 },
};

struct SamName sam_MediaRm1 = { "MediaRMService", "MediaRm1" };

struct SamName sam_MediaRm2 = { "MediaRMService", "MediaRm2" };

struct SamName sam_MediaRm3 = { "MediaRMService", "MediaRm3" };

struct SamName sam_MediaRm4 = { "MediaRMService", "MediaRm4" };

struct SamComponent mediaRMService_components[5] = {
    { "MediaRm1", MediaRm_Init, MediaRm_DeInit, &sam_MediaRm1 },
    { "MediaRm2", MediaRm_Init, MediaRm_DeInit, &sam_MediaRm2 },
    { "MediaRm3", MediaRm_Init, MediaRm_DeInit, &sam_MediaRm3 },
    { "MediaRm4", MediaRm_Init, MediaRm_DeInit, &sam_MediaRm4 },
    { 0 },
};

struct SamGcfService mediaService_gcf[3] = {
    { "MediaService",
        "CTRL REGS MediaService GCF_Version='1.0' INFO='MediaService : HarmanBecker Automotive Systems ID_MS=9001.0.0' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={};",
        mediaService_components },
    { "MediaRMService",
        "CTRL REGS MediaRMService GCF_Version='1.0' INFO='MediaRMService : HarmanBecker Automotive Systems ID_MR=9001.0.0' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={};",
        mediaRMService_components },
    { 0 },
};

struct SamChannel mediaServiceChannel_cfg = { config_file, "MediaService", mediaService_gcf };

struct SamName sam_TTYdev = { "TTYdevService", "TTYdev" };

struct SamName sam_DialUp = { "TTYdevService", "DialUp" };

struct SamComponent ttydevService_components[3] = {
    { "TTYdev", TTYdev_Init, TTYdev_DeInit, &sam_TTYdev },
    { "DialUp", DialUp_Init, DialUp_DeInit, &sam_DialUp },
    { 0 },
};

struct SamGcfService ttydevChannel_gcf[2] = {
    { "TTYdevService",
        "CTRL REGS TTYdevService GCF_Version='1.0' INFO='TTYdevService : HarmanBecker Automotive Systems ID_TTYDEV=9001.0.0' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={};",
        ttydevService_components },
    { 0 },
};

struct SamChannel ttydevChannel_cfg = { config_file, "TTYdevChannel", ttydevChannel_gcf };

struct SamChannel rmss_config = {
    config_file,
        "CTRL REGS RmssService GCF_Version='1.0' INFO='RmssService : Harman/Becker Automotive Systems GmbH ID_RMSS=1.0.3 Beta' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={}; ",
        "RmssService"
};

struct SamService sam_services[18] = {
    { "HostAgent", 0, HostAgent_Init, HostAgent_DeInit, &nodds_transport },
    { "IntegrityService", 0, CDChannel_Init, CDChannel_DeInit, &integrityServiceChannel_cfg },
    { "MonitorService", 0, CDChannel_Init, CDChannel_DeInit, &monitorServiceChannel_cfg },
    { "AliveService", 0, CDChannel_Init, CDChannel_DeInit, &aliveServiceChannel_cfg },
    { "NetAccessService", 0, CDChannel_Init, CDChannel_DeInit, &netAccessServiceChannel_cfg },
    { "ModemService", 0, CDChannel_Init, CDChannel_DeInit, &modemServiceChannel_cfg },
    { "PhoneService", 0, CDChannel_Init, CDChannel_DeInit, &phoneServiceChannel_cfg },
    { "SIMService", 0, CDChannel_Init, CDChannel_DeInit, &simServiceChannel_cfg },
    { "BSSChannel", 0, CDChannel_Init, CDChannel_DeInit, &bssChannel_cfg },
    { "DataService", 0, CDChannel_Init, CDChannel_DeInit, &dataServiceChannel_cfg },
    { "DatabaseService", 0, CDChannel_Init, CDChannel_DeInit, &databaseServiceChannel_cfg },
    { "DmlService", 0, CDChannel_Init, CDChannel_DeInit, &dmlServiceChannel_cfg },
    { "RemoteCtrlService", 0, CDChannel_Init, CDChannel_DeInit, &remoteCtrlServiceChannel_cfg },
    { "SASService", 0, SpeechApiServer_Init, SpeechApiServer_DeInit, &sas_config },
    { "MediaService", 0, CDChannel_Init, CDChannel_DeInit, &mediaServiceChannel_cfg },
    { "TTYdevChannel", 0, CDChannel_Init, CDChannel_DeInit, &ttydevChannel_cfg },
    { "RmssService", 0, StarRec_Rmss_Init, StarRec_Rmss_DeInit, &rmss_config },
    { 0 },
};

struct SamComponent sam_monitor[2] = {
    { "SSSMonitor", SSSMonitor_Init, SSSMonitor_DeInit, config_file },
    { 0 },
};

const char *sam_defaults[14] = {
    "#-- HOSTAGENT --------------------------------------------------------  ",
    "HostAgent.MsgQueueDepth = 100                                           ",
    "HostAgent.MsgListDepth  = 100                                           ",
    "HostAgent.DDSBufferSize = 1024                                          ",
    "HostAgent.RunMsgList_1  = CTRL CNFG GCFROUTER MODE=STANDARD;            ",
    "DataService.SvcNameList = DataService                                   ",
    "DataCtrl.SendDataDestination = BSS_SendData                             ",
    "PhoneService.SvcNameList = PhoneService                                 ",
    "PhoneCtrl.SendDataDestination = BSS_SendData                            ",
    "DmlMgr.DmlMgr_DLMaxEntries = 16                                         ",
    "#-- RMSS SERVICE ------------------------------------------------------ ",
    "RmssService.DeviceName = /dev/scp_pss                                   ",
    "SSS_GCFRouter.MsgQueueSize = 250                                        ", 0
};

struct SamConfig sam_config __asm__("d_0839e030") = {
    config_file, HostAgent_SetSamHandle, &sam_router, sam_services, sam_monitor, sam_defaults
};

struct DdsPort dds_port = { "", 2020 };

struct DdsCfg dds_config = { TcpCom_Init, TcpCom_DeInit, -1, &dds_port };

struct DdsTransport dds_transport __asm__("d_0839ed04") = { "HostAgent", &dds_config, config_file, Main_SamStopCB };
