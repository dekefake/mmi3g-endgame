/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CSwdlDevCtrl {
public:
    void post6(CHBString *) __asm__("FUN_086c19b4");
    void post5(const unsigned short &) __asm__("FUN_086c1a54");
    void post4(const int &) __asm__("FUN_086c1aec");
    void post3(CHBString *) __asm__("FUN_086c1b84");
    void post2(const unsigned short &) __asm__("FUN_086c1c24");
    void post(const int &) __asm__("FUN_086c1cbc");
    void set6(int) __asm__("FUN_086c246c");
    void set5(int) __asm__("FUN_086c24a8");
    void set3(int) __asm__("FUN_086c2508");
    void set4(int) __asm__("FUN_086c2544");
    void set2(int) __asm__("FUN_086c2678");
    void set(int) __asm__("FUN_086c26b4");
};

class CSPSwdlDevCtrlDebug : public CSwdlDevCtrl {
public:
    void setDownloadMode(int downloadMode) __asm__("FUN_0862d418");
    void setDownloadRunning(int downloadRunning) __asm__("FUN_0862d470");
    void setUserDefinedEnabled(int userDefinedEnabled) __asm__("FUN_0862d4c8");
    void setRegionVariantIgnored(int regionVariantIgnored) __asm__("FUN_0862d520");
    void traceProductionModeResult(int productionSwdlModeActive) __asm__("FUN_0862d578");
    void setProductionModeValid(int productionSwdlModeSet) __asm__("FUN_0862d5d0");
    void traceSetDownloadMode(const int &downloadMode) __asm__("FUN_0862d6ac");
    static void requestSetDownloadRunning(int, const int &downloadRunning) __asm__("FUN_0862d6f0");
    void requestGetModules(const unsigned char &modules) __asm__("FUN_0862d770");
    static void requestIsDataModule(int, const unsigned char &dataModule, const unsigned char &value) __asm__("FUN_0862d7b8");
    void requestGetVersions(const unsigned char &versions, const unsigned char &value) __asm__("FUN_0862d808");
    static void requestGetFileNames(int, const unsigned char &fileNames, const unsigned char &value) __asm__("FUN_0862d858");
    void requestSaveCurrentConfiguration(const unsigned short &saveCurrentConfiguration) __asm__("FUN_0862d8a8");
    static void requestIgnoreRegionVariant(int, const int &ignoreRegionVariant) __asm__("FUN_0862d9e0");
    static void requestEnableUserDefined(int, const int &enableUserDefined) __asm__("FUN_0862da24");
    void requestGetDeviceName(const int &deviceName) __asm__("FUN_0862db1c");
    static void requestGetVersionsForDevice(int, const int &versionsForDevice) __asm__("FUN_0862db60");
    void requestSetProductionMode(const int &productionSwdlMode) __asm__("FUN_0862dba4");
    void traceReboot(const int &triggerReboot) __asm__("FUN_0862dbe8");
    void responseSaveCurrentConfiguration(const int &saveCurrentConfiguration) __asm__("FUN_0862dca0");
    void responseGetConfigAckValue(const unsigned short &configAckValue) __asm__("FUN_0862dcf8");
    void responseGetMainUnitVersion(CHBString *mainUnitVersion) __asm__("FUN_0862dd50");
    void responseIsMainUnitConsistent(const int &mainUnitConsistent) __asm__("FUN_0862ddb8");
    void responseGetMainUnitConsistentModules(const unsigned short &mainUnitConsistentModules) __asm__("FUN_0862de10");
    void responseGetDeviceName(CHBString &deviceName) __asm__("FUN_0862de68");
};

extern const CHBTraceInfo traceResponse __asm__("d_09ce3390");
extern const CHBTraceInfo traceRequest __asm__("d_09ce339c");
extern const CHBTraceInfo traceSet __asm__("d_09ce33a8");
extern const char sSetDownloadMode[] __asm__("s_095aa9c0");
extern const char sSetDownloadRunning[] __asm__("s_095aa9dc");
extern const char sSetUserDefinedEnabled[] __asm__("s_095aa9f8");
extern const char sSetRegionVariantIgnored[] __asm__("s_095aaa18");
extern const char sSetProductionSwdlModeActive[] __asm__("s_095aaa3c");
extern const char sSetProductionSwdlModeSet[] __asm__("s_095aaa64");
extern const char sRequestSetDownloadMode[] __asm__("s_095aaab4");
extern const char sRequestSetDownloadRunning[] __asm__("s_095aaad4");
extern const char sRequestGetModules[] __asm__("s_095aab10");
extern const char sRequestIsDataModule[] __asm__("s_095aab2c");
extern const char sRequestGetVersions[] __asm__("s_095aab4c");
extern const char sRequestGetFileNames[] __asm__("s_095aab6c");
extern const char sRequestSaveCurrentConfiguration[] __asm__("s_095aab8c");
extern const char sRequestIgnoreRegionVariant[] __asm__("s_095aac5c");
extern const char sRequestEnableUserDefined[] __asm__("s_095aac80");
extern const char sRequestGetDeviceName[] __asm__("s_095aacf8");
extern const char sRequestGetVersionsForDevice[] __asm__("s_095aad18");
extern const char sRequestSetProductionSwdlMode[] __asm__("s_095aad3c");
extern const char sRequestTriggerReboot[] __asm__("s_095aad64");
extern const char sResponseSaveCurrentConfiguration[] __asm__("s_095aada8");
extern const char sResponseGetConfigAckValue[] __asm__("s_095aadd4");
extern const char sResponseGetMainUnitVersion[] __asm__("s_095aadf8");
extern const char sResponseIsMainUnitConsistentOBSOLETE[] __asm__("s_095aae20");
extern const char sResponseGetMainUnitConsistentModulesOBSOLETE[] __asm__("s_095aae54");
extern const char sResponseGetDeviceName[] __asm__("s_095aae90");

void CSPSwdlDevCtrlDebug::setDownloadMode(int downloadMode)
{
    CHBTrace trace(&traceSet);
    trace.info(sSetDownloadMode, downloadMode);
    set(downloadMode);
}

void CSPSwdlDevCtrlDebug::setDownloadRunning(int downloadRunning)
{
    CHBTrace trace(&traceSet);
    trace.info(sSetDownloadRunning, downloadRunning);
    set2(downloadRunning);
}

void CSPSwdlDevCtrlDebug::setUserDefinedEnabled(int userDefinedEnabled)
{
    CHBTrace trace(&traceSet);
    trace.info(sSetUserDefinedEnabled, userDefinedEnabled);
    set3(userDefinedEnabled);
}

void CSPSwdlDevCtrlDebug::setRegionVariantIgnored(int regionVariantIgnored)
{
    CHBTrace trace(&traceSet);
    trace.info(sSetRegionVariantIgnored, regionVariantIgnored);
    set4(regionVariantIgnored);
}

void CSPSwdlDevCtrlDebug::traceProductionModeResult(int productionSwdlModeActive)
{
    CHBTrace trace(&traceSet);
    trace.info(sSetProductionSwdlModeActive, productionSwdlModeActive);
    set5(productionSwdlModeActive);
}

void CSPSwdlDevCtrlDebug::setProductionModeValid(int productionSwdlModeSet)
{
    CHBTrace trace(&traceSet);
    trace.info(sSetProductionSwdlModeSet, productionSwdlModeSet);
    set6(productionSwdlModeSet);
}

void CSPSwdlDevCtrlDebug::traceSetDownloadMode(const int &downloadMode)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestSetDownloadMode, downloadMode);
}

void CSPSwdlDevCtrlDebug::requestSetDownloadRunning(int, const int &downloadRunning)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestSetDownloadRunning, downloadRunning);
}

void CSPSwdlDevCtrlDebug::requestGetModules(const unsigned char &modules)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestGetModules, modules);
}

void CSPSwdlDevCtrlDebug::requestIsDataModule(int, const unsigned char &dataModule, const unsigned char &value)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestIsDataModule, dataModule, value);
}

void CSPSwdlDevCtrlDebug::requestGetVersions(const unsigned char &versions, const unsigned char &value)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestGetVersions, versions, value);
}

void CSPSwdlDevCtrlDebug::requestGetFileNames(int, const unsigned char &fileNames, const unsigned char &value)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestGetFileNames, fileNames, value);
}

void CSPSwdlDevCtrlDebug::requestSaveCurrentConfiguration(const unsigned short &saveCurrentConfiguration)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestSaveCurrentConfiguration, saveCurrentConfiguration);
}

void CSPSwdlDevCtrlDebug::requestIgnoreRegionVariant(int, const int &ignoreRegionVariant)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestIgnoreRegionVariant, ignoreRegionVariant);
}

void CSPSwdlDevCtrlDebug::requestEnableUserDefined(int, const int &enableUserDefined)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestEnableUserDefined, enableUserDefined);
}

void CSPSwdlDevCtrlDebug::requestGetDeviceName(const int &deviceName)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestGetDeviceName, deviceName);
}

void CSPSwdlDevCtrlDebug::requestGetVersionsForDevice(int, const int &versionsForDevice)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestGetVersionsForDevice, versionsForDevice);
}

void CSPSwdlDevCtrlDebug::requestSetProductionMode(const int &productionSwdlMode)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestSetProductionSwdlMode, productionSwdlMode);
}

void CSPSwdlDevCtrlDebug::traceReboot(const int &triggerReboot)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestTriggerReboot, triggerReboot);
}

void CSPSwdlDevCtrlDebug::responseSaveCurrentConfiguration(const int &saveCurrentConfiguration)
{
    CHBTrace trace(&traceResponse);
    trace.info(sResponseSaveCurrentConfiguration, saveCurrentConfiguration);
    post(saveCurrentConfiguration);
}

void CSPSwdlDevCtrlDebug::responseGetConfigAckValue(const unsigned short &configAckValue)
{
    CHBTrace trace(&traceResponse);
    trace.info(sResponseGetConfigAckValue, configAckValue);
    post2(configAckValue);
}

void CSPSwdlDevCtrlDebug::responseGetMainUnitVersion(CHBString *mainUnitVersion)
{
    CHBTrace trace(&traceResponse);
    if (trace.isEnabled(64))
        trace.debug(sResponseGetMainUnitVersion, mainUnitVersion->c_str());
    post3(mainUnitVersion);
}

void CSPSwdlDevCtrlDebug::responseIsMainUnitConsistent(const int &mainUnitConsistent)
{
    CHBTrace trace(&traceResponse);
    trace.error(sResponseIsMainUnitConsistentOBSOLETE, mainUnitConsistent);
    post4(mainUnitConsistent);
}

void CSPSwdlDevCtrlDebug::responseGetMainUnitConsistentModules(const unsigned short &mainUnitConsistentModules)
{
    CHBTrace trace(&traceResponse);
    trace.error(sResponseGetMainUnitConsistentModulesOBSOLETE, mainUnitConsistentModules);
    post5(mainUnitConsistentModules);
}

void CSPSwdlDevCtrlDebug::responseGetDeviceName(CHBString &deviceName)
{
    CHBTrace trace(&traceResponse);
    trace.info(sResponseGetDeviceName, deviceName.c_str());
    post6(&deviceName);
}
