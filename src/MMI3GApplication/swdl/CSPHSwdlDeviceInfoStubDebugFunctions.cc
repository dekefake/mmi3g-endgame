/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CHBPairStub {
public:
    void postNames(CHBString &, CHBString &) __asm__("FUN_0871ff84");
};

class CSWDLDevCtrlDeviceInfo : public CHBPairStub {
public:
    void post2(const int &) __asm__("FUN_087203c0");
    void post(const int &) __asm__("FUN_08720458");
};

class CSPHSwdlDeviceInfoStubDebug : public CSWDLDevCtrlDeviceInfo {
public:
    static void requestSetDevice(int, const unsigned char &device) __asm__("FUN_0863283c");
    static void requestSetModule(int, const unsigned char &module) __asm__("FUN_08632938");
    static void requestToggleSelection(int, const unsigned char &toggleSelection) __asm__("FUN_08632aac");
    static void requestGetFileDetails(int, const unsigned short &fileDetails) __asm__("FUN_08632b30");
    void responseIsDataModule(const int &dataModule) __asm__("FUN_08632bb4");
    void responseIsNoExclusiveBoloUpdate(const int &noExclusiveBoloUpdate) __asm__("FUN_08632c0c");
    void responseGetInfoFilePath(CHBString &src, CHBString &dest) __asm__("FUN_08632c64");
};

extern const CHBTraceInfo traceTrace __asm__("d_09ce3408");
extern const char sRequestSetDevice[] __asm__("s_095ad3d8");
extern const char sRequestSetModule[] __asm__("s_095ad440");
extern const char sRequestToggleSelection[] __asm__("s_095ad4f4");
extern const char sRequestGetFileDetails[] __asm__("s_095ad530");
extern const char sResponseIsDataModule[] __asm__("s_095ad56c");
extern const char sResponseIsNoExclusiveBoloUpdate[] __asm__("s_095ad58c");
extern const char sResponseGetInfoFilePathDebugSrcDest[] __asm__("s_095ad5b8");

void CSPHSwdlDeviceInfoStubDebug::requestSetDevice(int, const unsigned char &device)
{
    CHBTrace trace(&traceTrace);
    trace.info(sRequestSetDevice, device);
}

void CSPHSwdlDeviceInfoStubDebug::requestSetModule(int, const unsigned char &module)
{
    CHBTrace trace(&traceTrace);
    trace.info(sRequestSetModule, module);
}

void CSPHSwdlDeviceInfoStubDebug::requestToggleSelection(int, const unsigned char &toggleSelection)
{
    CHBTrace trace(&traceTrace);
    trace.info(sRequestToggleSelection, toggleSelection);
}

void CSPHSwdlDeviceInfoStubDebug::requestGetFileDetails(int, const unsigned short &fileDetails)
{
    CHBTrace trace(&traceTrace);
    trace.info(sRequestGetFileDetails, fileDetails);
}

void CSPHSwdlDeviceInfoStubDebug::responseIsDataModule(const int &dataModule)
{
    CHBTrace trace(&traceTrace);
    trace.info(sResponseIsDataModule, dataModule);
    post(dataModule);
}

void CSPHSwdlDeviceInfoStubDebug::responseIsNoExclusiveBoloUpdate(const int &noExclusiveBoloUpdate)
{
    CHBTrace trace(&traceTrace);
    trace.info(sResponseIsNoExclusiveBoloUpdate, noExclusiveBoloUpdate);
    post2(noExclusiveBoloUpdate);
}

void CSPHSwdlDeviceInfoStubDebug::responseGetInfoFilePath(CHBString &src, CHBString &dest)
{
    CHBTrace trace(&traceTrace);
    if (trace.isEnabled(64))
        trace.debug(sResponseGetInfoFilePathDebugSrcDest, src.c_str(), dest.c_str());
    postNames(src, dest);
}
