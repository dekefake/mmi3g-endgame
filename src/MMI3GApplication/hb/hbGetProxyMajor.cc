/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

typedef void *(*ProxyCreate)(const char *, const char *);

void *hbGetProxyMajor(const char *interface, const char *name, ProxyCreate create, int major, int minor)
    __asm__("FUN_08094160");

extern const char s_HBMOSTControl[] __asm__("s_093d6cd0");
extern const char s_HBMOSTServiceBroker[] __asm__("s_093d6f20");
extern const char s_GMapWindowManager[] __asm__("s_093e21e0");
extern const char s_SGTmcWindowClient[] __asm__("s_093e6520");
extern const char s_SGTmcDataClient[] __asm__("s_093e692c");
extern const char s_SGTmcCmdCtrl[] __asm__("s_093e6be4");
extern const char s_SGNav[] __asm__("s_093e886c");
extern const char s_SGDriveControl[] __asm__("s_0951b6b4");
extern const char s_GDTCP[] __asm__("s_0951bd70");
extern const char s_SGDTCPSetup[] __asm__("s_09523aa0");
extern const char s_SGObjectAccessDevice[] __asm__("s_0953c030");
extern const char s_SGDeviceData[] __asm__("s_0953c870");
extern const char s_SGPersistency[] __asm__("s_0954f59c");
extern const char s_SGDTCPParamsProvider[] __asm__("s_0954f7a0");
extern const char s_NdrService[] __asm__("s_0955444c");
extern const char s_SGDisplayManagement[] __asm__("s_0959a56c");
extern const char s_SPSwdlConfig[] __asm__("s_095a4f5c");
extern const char s_SPSwdlClient[] __asm__("s_095c69a8");
extern const char s_SPSwdlDevCtrl[] __asm__("s_095c6d20");
extern const char s_SPHPersistence[] __asm__("s_095d8238");
extern const char s_SPHSDARSTuner[] __asm__("s_095d859c");
extern const char s_SPHStartup[] __asm__("s_095d87a8");
extern const char s_SPHSwdlDeviceInfo[] __asm__("s_095d8ab4");
extern const char s_SPHSwdlLogging[] __asm__("s_095d8e10");
extern const char s_SPHSwdlProgress[] __asm__("s_095d9100");
extern const char s_SPHSwdlSelection[] __asm__("s_095d95ac");
extern const char s_SPHTTS[] __asm__("s_095d9eb0");
extern const char s_SPHOnOff[] __asm__("s_095e53ec");
extern const char s_SGOnOff[] __asm__("s_095e5728");
extern const char s_SPUSBSDC[] __asm__("s_0971b7c0");
extern const char s_GMap2D[] __asm__("s_09833314");
extern const char s_SGTmcWndCmd[] __asm__("s_0983bbe4");
extern const char s_SGMapApp[] __asm__("s_09851968");
extern const char s_SGRouteTreeExtension[] __asm__("s_098521dc");
extern const char s_SGMostSubsystem[] __asm__("s_098523c8");
extern const char s_HBSyncRouting[] __asm__("s_09858e48");
extern const char s_HBNetBlockInformation[] __asm__("s_098590f0");
extern const char s_HBDmsAdministration[] __asm__("s_0992ff84");
extern const char s_SGBrowser[] __asm__("s_09930f80");
extern const char s_SGVersionInfoClient[] __asm__("s_09952658");
extern const char s_SGVCard[] __asm__("s_099700e8");
extern const char s_SGErrorMemoryApp[] __asm__("s_0997c704");
extern const char s_SGErrorMemoryCtrl[] __asm__("s_0997c9d4");
extern const char s_SGErrorMemoryAppClient[] __asm__("s_0997cc18");
extern const char s_SGErrorMemoryCtrlClient[] __asm__("d_0997cdf8");
extern const char s_SGPersistencyAdmin[] __asm__("d_0997d034");
extern const char s_SPHIconrenderer[] __asm__("d_0998b204");
extern const char s_SPHTmcEngineering[] __asm__("d_0998bebc");
extern const char s_DiagnoseSpeech[] __asm__("s_0998ec8c");
extern const char s_DiagnoseSpeechService[] __asm__("d_0998ef8c");
extern const char s_SPHAMEngineering[] __asm__("d_099d1f60");
extern const char s_SPHBtPresCtrl[] __asm__("d_099d2de8");
extern const char s_SPHCallLists[] __asm__("d_099d37e0");
extern const char s_SPHCarService[] __asm__("s_099d4be8");
extern const char s_SPHConMan[] __asm__("d_099d50a4");
extern const char s_SPHDisplayManagement[] __asm__("s_099d6324");
extern const char s_SPHIOController[] __asm__("s_099d6cd0");
extern const char s_SCradleDiagnose[] __asm__("d_099d863c");
extern const char s_SPHPowerManagement[] __asm__("d_099d8980");
extern const char s_SPHProfileManager[] __asm__("s_099d8cdc");
extern const char s_SPVCard[] __asm__("s_099db174");
extern const char s_SPProfileManager[] __asm__("d_099db888");
extern const char s_SPProfMgrAdb[] __asm__("d_099dbb7c");
extern const char s_SGNetworkMasterDiagnostics[] __asm__("d_09a1a5fc");

void *createHBMOSTControlProxy(const char *, const char *) __asm__("FUN_08088800");
void *createHBMOSTServiceBrokerProxy(const char *, const char *) __asm__("FUN_0808a58c");
void *createGMapWindowManagerProxy(const char *, const char *) __asm__("FUN_080d1ce4");
void *createSGTmcWindowClientProxy(const char *, const char *) __asm__("FUN_080ebcd4");
void *createSGTmcDataClientProxy(const char *, const char *) __asm__("FUN_080f022c");
void *createSGTmcCmdCtrlProxy(const char *, const char *) __asm__("FUN_080f2ee8");
void *createSGNavProxy(const char *, const char *) __asm__("FUN_08107a04");
void *createSGDriveControlProxy(const char *, const char *) __asm__("FUN_0844a510");
void *createGDTCPProxy(const char *, const char *) __asm__("FUN_08451438");
void *createSGDTCPSetupProxy(const char *, const char *) __asm__("FUN_0848cc40");
void *createSGObjectAccessDeviceProxy(const char *, const char *) __asm__("FUN_084c9020");
void *createSGDeviceDataProxy(const char *, const char *) __asm__("FUN_084cf158");
void *createSGPersistencyProxy(const char *, const char *) __asm__("FUN_08529908");
void *createSGDTCPParamsProviderProxy(const char *, const char *) __asm__("FUN_0852ae50");
void *createNdrServiceProxy(const char *, const char *) __asm__("FUN_0853ff3c");
void *createSGDisplayManagementProxy(const char *, const char *) __asm__("FUN_085f5c08");
void *createSPSwdlConfigProxy(const char *, const char *) __asm__("FUN_086087b0");
void *createSPSwdlClientProxy(const char *, const char *) __asm__("FUN_086bfd08");
void *createSPSwdlDevCtrlProxy(const char *, const char *) __asm__("FUN_086c36d4");
void *createSPHPersistenceProxy(const char *, const char *) __asm__("FUN_08719c5c");
void *createSPHSDARSTunerProxy(const char *, const char *) __asm__("FUN_0871bdc0");
void *createSPHStartupProxy(const char *, const char *) __asm__("FUN_0871dff4");
void *createSPHSwdlDeviceInfoProxy(const char *, const char *) __asm__("FUN_08721534");
void *createSPHSwdlLoggingProxy(const char *, const char *) __asm__("FUN_08724168");
void *createSPHSwdlProgressProxy(const char *, const char *) __asm__("FUN_08726de4");
void *createSPHSwdlSelectionProxy(const char *, const char *) __asm__("FUN_0872c718");
void *createSPHTTSProxy(const char *, const char *) __asm__("FUN_08738154");
void *createSPHOnOffProxy(const char *, const char *) __asm__("FUN_08768c20");
void *createSGOnOffProxy(const char *, const char *) __asm__("FUN_0876bd2c");
void *createSPUSBSDCProxy(const char *, const char *) __asm__("FUN_089be118");
void *createGMap2DProxy(const char *, const char *) __asm__("FUN_08d2c498");
void *createSGTmcWndCmdProxy(const char *, const char *) __asm__("FUN_08d5f498");
void *createSGMapAppProxy(const char *, const char *) __asm__("FUN_08dcb714");
void *createSGRouteTreeExtensionProxy(const char *, const char *) __asm__("FUN_08dd2d10");
void *createSGMostSubsystemProxy(const char *, const char *) __asm__("FUN_08dd3d18");
void *createHBSyncRoutingProxy(const char *, const char *) __asm__("FUN_08de7edc");
void *createHBNetBlockInformationProxy(const char *, const char *) __asm__("FUN_08dea418");
void *createHBDmsAdministrationProxy(const char *, const char *) __asm__("FUN_08f5a734");
void *createSGBrowserProxy(const char *, const char *) __asm__("FUN_08f6a8d0");
void *createSGVersionInfoClientProxy(const char *, const char *) __asm__("FUN_08fba168");
void *createSGVCardProxy(const char *, const char *) __asm__("FUN_08fde248");
void *createSGErrorMemoryAppProxy(const char *, const char *) __asm__("FUN_0902a648");
void *createSGErrorMemoryCtrlProxy(const char *, const char *) __asm__("FUN_0902c83c");
void *createSGErrorMemoryAppClientProxy(const char *, const char *) __asm__("FUN_0902dfc4");
void *createSGErrorMemoryCtrlClientProxy(const char *, const char *) __asm__("FUN_0902f108");
void *createSGPersistencyAdminProxy(const char *, const char *) __asm__("FUN_090307d8");
void *createSPHIconrendererProxy(const char *, const char *) __asm__("FUN_0905f018");
void *createSPHTmcEngineeringProxy(const char *, const char *) __asm__("FUN_0906d8a0");
void *createDiagnoseSpeechProxy(const char *, const char *) __asm__("FUN_09085384");
void *createDiagnoseSpeechServiceProxy(const char *, const char *) __asm__("FUN_09087b90");
void *createSPHAMEngineeringProxy(const char *, const char *) __asm__("FUN_09129650");
void *createSPHBtPresCtrlProxy(const char *, const char *) __asm__("FUN_09139c3c");
void *createSPHCallListsProxy(const char *, const char *) __asm__("FUN_09142fb0");
void *createSPHCarServiceProxy(const char *, const char *) __asm__("FUN_09162670");
void *createSPHConManProxy(const char *, const char *) __asm__("FUN_0916769c");
void *createSPHDisplayManagementProxy(const char *, const char *) __asm__("FUN_0917bb08");
void *createSPHIOControllerProxy(const char *, const char *) __asm__("FUN_09181664");
void *createSCradleDiagnoseProxy(const char *, const char *) __asm__("FUN_0919a87c");
void *createSPHPowerManagementProxy(const char *, const char *) __asm__("FUN_0919d4ec");
void *createSPHProfileManagerProxy(const char *, const char *) __asm__("FUN_091a07d8");
void *createSPVCardProxy(const char *, const char *) __asm__("FUN_091c841c");
void *createSPProfileManagerProxy(const char *, const char *) __asm__("FUN_091cd9f4");
void *createSPProfMgrAdbProxy(const char *, const char *) __asm__("FUN_091cfeac");
void *createSGNetworkMasterDiagnosticsProxy(const char *, const char *) __asm__("FUN_09373e5c");

void *getHBMOSTControlProxyMajor(const char *name, int major) __asm__("FUN_08088570");
void *getHBMOSTServiceBrokerProxyMajor(const char *name, int major) __asm__("FUN_08089fec");
void *getGMapWindowManagerProxyMajor(const char *name, int major) __asm__("FUN_080d1960");
void *getSGTmcWindowClientProxyMajor(const char *name, int major) __asm__("FUN_080eb988");
void *getSGTmcDataClientProxyMajor(const char *name, int major) __asm__("FUN_080efebc");
void *getSGTmcCmdCtrlProxyMajor(const char *name, int major) __asm__("FUN_080f2af4");
void *getSGNavProxyMajor(const char *name, int major) __asm__("FUN_08105ba8");
void *getSGDriveControlProxyMajor(const char *name, int major) __asm__("FUN_0844a0c8");
void *getGDTCPProxyMajor(const char *name, int major) __asm__("FUN_08451198");
void *getSGDTCPSetupProxyMajor(const char *name, int major) __asm__("FUN_0848c8e4");
void *getSGObjectAccessDeviceProxyMajor(const char *name, int major) __asm__("FUN_084c87b0");
void *getSGDeviceDataProxyMajor(const char *name, int major) __asm__("FUN_084ceb08");
void *getSGPersistencyProxyMajor(const char *name, int major) __asm__("FUN_08529578");
void *getSGDTCPParamsProviderProxyMajor(const char *name, int major) __asm__("FUN_0852abec");
void *getNdrServiceProxyMajor(const char *name, int major) __asm__("FUN_0853fc78");
void *getSGDisplayManagementProxyMajor(const char *name, int major) __asm__("FUN_085f5418");
void *getSPSwdlConfigProxyMajor(const char *name, int major) __asm__("FUN_086082c8");
void *getSPSwdlClientProxyMajor(const char *name, int major) __asm__("FUN_086bfb68");
void *getSPSwdlDevCtrlProxyMajor(const char *name, int major) __asm__("FUN_086c2c84");
void *getSPHPersistenceProxyMajor(const char *name, int major) __asm__("FUN_08719548");
void *getSPHSDARSTunerProxyMajor(const char *name, int major) __asm__("FUN_0871b7c0");
void *getSPHStartupProxyMajor(const char *name, int major) __asm__("FUN_0871dde8");
void *getSPHSwdlDeviceInfoProxyMajor(const char *name, int major) __asm__("FUN_08720c2c");
void *getSPHSwdlLoggingProxyMajor(const char *name, int major) __asm__("FUN_08723b74");
void *getSPHSwdlProgressProxyMajor(const char *name, int major) __asm__("FUN_08726998");
void *getSPHSwdlSelectionProxyMajor(const char *name, int major) __asm__("FUN_0872bab4");
void *getSPHTTSProxyMajor(const char *name, int major) __asm__("FUN_08737b4c");
void *getSPHOnOffProxyMajor(const char *name, int major) __asm__("FUN_08768818");
void *getSGOnOffProxyMajor(const char *name, int major) __asm__("FUN_0876b680");
void *getSPUSBSDCProxyMajor(const char *name, int major) __asm__("FUN_089bdc08");
void *getGMap2DProxyMajor(const char *name, int major) __asm__("FUN_08d2add4");
void *getSGTmcWndCmdProxyMajor(const char *name, int major) __asm__("FUN_08d5f074");
void *getSGMapAppProxyMajor(const char *name, int major) __asm__("FUN_08dca7e0");
void *getSGRouteTreeExtensionProxyMajor(const char *name, int major) __asm__("FUN_08dd27bc");
void *getSGMostSubsystemProxyMajor(const char *name, int major) __asm__("FUN_08dd3bc8");
void *getHBSyncRoutingProxyMajor(const char *name, int major) __asm__("FUN_08de7b74");
void *getHBNetBlockInformationProxyMajor(const char *name, int major) __asm__("FUN_08dea1a4");
void *getHBDmsAdministrationProxyMajor(const char *name, int major) __asm__("FUN_08f5a304");
void *getSGBrowserProxyMajor(const char *name, int major) __asm__("FUN_08f6a180");
void *getSGVersionInfoClientProxyMajor(const char *name, int major) __asm__("FUN_08fb9e5c");
void *getSGVCardProxyMajor(const char *name, int major) __asm__("FUN_08fde04c");
void *getSGErrorMemoryAppProxyMajor(const char *name, int major) __asm__("FUN_0902a3f0");
void *getSGErrorMemoryCtrlProxyMajor(const char *name, int major) __asm__("FUN_0902c568");
void *getSGErrorMemoryAppClientProxyMajor(const char *name, int major) __asm__("FUN_0902de64");
void *getSGErrorMemoryCtrlClientProxyMajor(const char *name, int major) __asm__("FUN_0902ef30");
void *getSGPersistencyAdminProxyMajor(const char *name, int major) __asm__("FUN_09030430");
void *getSPHIconrendererProxyMajor(const char *name, int major) __asm__("FUN_0905ed28");
void *getSPHTmcEngineeringProxyMajor(const char *name, int major) __asm__("FUN_0906d650");
void *getDiagnoseSpeechProxyMajor(const char *name, int major) __asm__("FUN_09084f78");
void *getDiagnoseSpeechServiceProxyMajor(const char *name, int major) __asm__("FUN_090878ac");
void *getSPHAMEngineeringProxyMajor(const char *name, int major) __asm__("FUN_09129388");
void *getSPHBtPresCtrlProxyMajor(const char *name, int major) __asm__("FUN_09139784");
void *getSPHCallListsProxyMajor(const char *name, int major) __asm__("FUN_09142b98");
void *getSPHCarServiceProxyMajor(const char *name, int major) __asm__("FUN_091622b8");
void *getSPHConManProxyMajor(const char *name, int major) __asm__("FUN_091674d4");
void *getSPHDisplayManagementProxyMajor(const char *name, int major) __asm__("FUN_0917b3b8");
void *getSPHIOControllerProxyMajor(const char *name, int major) __asm__("FUN_091813a8");
void *getSCradleDiagnoseProxyMajor(const char *name, int major) __asm__("FUN_0919a5f4");
void *getSPHPowerManagementProxyMajor(const char *name, int major) __asm__("FUN_0919d29c");
void *getSPHProfileManagerProxyMajor(const char *name, int major) __asm__("FUN_091a01a8");
void *getSPVCardProxyMajor(const char *name, int major) __asm__("FUN_091c826c");
void *getSPProfileManagerProxyMajor(const char *name, int major) __asm__("FUN_091cd5c0");
void *getSPProfMgrAdbProxyMajor(const char *name, int major) __asm__("FUN_091cfc44");
void *getSGNetworkMasterDiagnosticsProxyMajor(const char *name, int major) __asm__("FUN_09373cf8");

void *getHBMOSTControlProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_HBMOSTControl, name, createHBMOSTControlProxy, major, 1);
}

void *getHBMOSTServiceBrokerProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_HBMOSTServiceBroker, name, createHBMOSTServiceBrokerProxy, major, 1);
}

void *getGMapWindowManagerProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_GMapWindowManager, name, createGMapWindowManagerProxy, major, 1);
}

void *getSGTmcWindowClientProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGTmcWindowClient, name, createSGTmcWindowClientProxy, major, 1);
}

void *getSGTmcDataClientProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGTmcDataClient, name, createSGTmcDataClientProxy, major, 1);
}

void *getSGTmcCmdCtrlProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGTmcCmdCtrl, name, createSGTmcCmdCtrlProxy, major, 1);
}

void *getSGNavProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGNav, name, createSGNavProxy, major, 1);
}

void *getSGDriveControlProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGDriveControl, name, createSGDriveControlProxy, major, 1);
}

void *getGDTCPProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_GDTCP, name, createGDTCPProxy, major, 1);
}

void *getSGDTCPSetupProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGDTCPSetup, name, createSGDTCPSetupProxy, major, 1);
}

void *getSGObjectAccessDeviceProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGObjectAccessDevice, name, createSGObjectAccessDeviceProxy, major, 1);
}

void *getSGDeviceDataProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGDeviceData, name, createSGDeviceDataProxy, major, 1);
}

void *getSGPersistencyProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGPersistency, name, createSGPersistencyProxy, major, 1);
}

void *getSGDTCPParamsProviderProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGDTCPParamsProvider, name, createSGDTCPParamsProviderProxy, major, 1);
}

void *getNdrServiceProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_NdrService, name, createNdrServiceProxy, major, 1);
}

void *getSGDisplayManagementProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGDisplayManagement, name, createSGDisplayManagementProxy, major, 1);
}

void *getSPSwdlConfigProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPSwdlConfig, name, createSPSwdlConfigProxy, major, 1);
}

void *getSPSwdlClientProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPSwdlClient, name, createSPSwdlClientProxy, major, 1);
}

void *getSPSwdlDevCtrlProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPSwdlDevCtrl, name, createSPSwdlDevCtrlProxy, major, 1);
}

void *getSPHPersistenceProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHPersistence, name, createSPHPersistenceProxy, major, 1);
}

void *getSPHSDARSTunerProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHSDARSTuner, name, createSPHSDARSTunerProxy, major, 1);
}

void *getSPHStartupProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHStartup, name, createSPHStartupProxy, major, 1);
}

void *getSPHSwdlDeviceInfoProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHSwdlDeviceInfo, name, createSPHSwdlDeviceInfoProxy, major, 1);
}

void *getSPHSwdlLoggingProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHSwdlLogging, name, createSPHSwdlLoggingProxy, major, 1);
}

void *getSPHSwdlProgressProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHSwdlProgress, name, createSPHSwdlProgressProxy, major, 1);
}

void *getSPHSwdlSelectionProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHSwdlSelection, name, createSPHSwdlSelectionProxy, major, 1);
}

void *getSPHTTSProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHTTS, name, createSPHTTSProxy, major, 1);
}

void *getSPHOnOffProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHOnOff, name, createSPHOnOffProxy, major, 1);
}

void *getSGOnOffProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGOnOff, name, createSGOnOffProxy, major, 1);
}

void *getSPUSBSDCProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPUSBSDC, name, createSPUSBSDCProxy, major, 1);
}

void *getGMap2DProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_GMap2D, name, createGMap2DProxy, major, 1);
}

void *getSGTmcWndCmdProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGTmcWndCmd, name, createSGTmcWndCmdProxy, major, 1);
}

void *getSGMapAppProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGMapApp, name, createSGMapAppProxy, major, 1);
}

void *getSGRouteTreeExtensionProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGRouteTreeExtension, name, createSGRouteTreeExtensionProxy, major, 1);
}

void *getSGMostSubsystemProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGMostSubsystem, name, createSGMostSubsystemProxy, major, 1);
}

void *getHBSyncRoutingProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_HBSyncRouting, name, createHBSyncRoutingProxy, major, 1);
}

void *getHBNetBlockInformationProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_HBNetBlockInformation, name, createHBNetBlockInformationProxy, major, 1);
}

void *getHBDmsAdministrationProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_HBDmsAdministration, name, createHBDmsAdministrationProxy, major, 1);
}

void *getSGBrowserProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGBrowser, name, createSGBrowserProxy, major, 1);
}

void *getSGVersionInfoClientProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGVersionInfoClient, name, createSGVersionInfoClientProxy, major, 1);
}

void *getSGVCardProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGVCard, name, createSGVCardProxy, major, 1);
}

void *getSGErrorMemoryAppProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGErrorMemoryApp, name, createSGErrorMemoryAppProxy, major, 1);
}

void *getSGErrorMemoryCtrlProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGErrorMemoryCtrl, name, createSGErrorMemoryCtrlProxy, major, 1);
}

void *getSGErrorMemoryAppClientProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGErrorMemoryAppClient, name, createSGErrorMemoryAppClientProxy, major, 0);
}

void *getSGErrorMemoryCtrlClientProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGErrorMemoryCtrlClient, name, createSGErrorMemoryCtrlClientProxy, major, 0);
}

void *getSGPersistencyAdminProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGPersistencyAdmin, name, createSGPersistencyAdminProxy, major, 1);
}

void *getSPHIconrendererProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHIconrenderer, name, createSPHIconrendererProxy, major, 1);
}

void *getSPHTmcEngineeringProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHTmcEngineering, name, createSPHTmcEngineeringProxy, major, 1);
}

void *getDiagnoseSpeechProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_DiagnoseSpeech, name, createDiagnoseSpeechProxy, major, 1);
}

void *getDiagnoseSpeechServiceProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_DiagnoseSpeechService, name, createDiagnoseSpeechServiceProxy, major, 1);
}

void *getSPHAMEngineeringProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHAMEngineering, name, createSPHAMEngineeringProxy, major, 1);
}

void *getSPHBtPresCtrlProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHBtPresCtrl, name, createSPHBtPresCtrlProxy, major, 1);
}

void *getSPHCallListsProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHCallLists, name, createSPHCallListsProxy, major, 1);
}

void *getSPHCarServiceProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHCarService, name, createSPHCarServiceProxy, major, 1);
}

void *getSPHConManProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHConMan, name, createSPHConManProxy, major, 1);
}

void *getSPHDisplayManagementProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHDisplayManagement, name, createSPHDisplayManagementProxy, major, 1);
}

void *getSPHIOControllerProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHIOController, name, createSPHIOControllerProxy, major, 1);
}

void *getSCradleDiagnoseProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SCradleDiagnose, name, createSCradleDiagnoseProxy, major, 1);
}

void *getSPHPowerManagementProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHPowerManagement, name, createSPHPowerManagementProxy, major, 1);
}

void *getSPHProfileManagerProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPHProfileManager, name, createSPHProfileManagerProxy, major, 1);
}

void *getSPVCardProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPVCard, name, createSPVCardProxy, major, 1);
}

void *getSPProfileManagerProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPProfileManager, name, createSPProfileManagerProxy, major, 1);
}

void *getSPProfMgrAdbProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SPProfMgrAdb, name, createSPProfMgrAdbProxy, major, 1);
}

void *getSGNetworkMasterDiagnosticsProxyMajor(const char *name, int major)
{
    return hbGetProxyMajor(s_SGNetworkMasterDiagnostics, name, createSGNetworkMasterDiagnosticsProxy, major, 1);
}
