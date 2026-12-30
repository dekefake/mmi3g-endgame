/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CSWDLDevCtrlSelection;

class CSPHPersistenceClientBase {
public:
    void request(unsigned, int) __asm__("FUN_08718b30");

    int m_pad[15];
};

class CASWDLRetryTimer {
public:
    void start(int, int) __asm__("FUN_086ed104");
};

class CSwdlTimer {
public:
    int isRunning() __asm__("FUN_086ed15c");
};

class CASWDLLimitedLifetime : public CSPHPersistenceClientBase {
public:
    static void requestReadIntFailed(int, int readIntFailed) __asm__("FUN_0863a460");
    static void responseInvalid(int, int invalid) __asm__("FUN_0863a4a4");
    void versionWritten(int value) __asm__("FUN_0863a4f8");
    void requestWriteStringFailed() __asm__("FUN_0863a55c");
    void writeCountdown(unsigned rebootCounter) __asm__("FUN_0863aa18");
    int isMetaInfoEngineering() __asm__("FUN_0863aa8c");

    CASWDLRetryTimer m_swdlRetryTimer;
    int m_pad[3];
    CSwdlTimer m_swdlTimer;
    int m_pad2[3];
    CSWDLDevCtrlSelection *m_wdlDevCtrlSelection;
    int m_pad3;
    unsigned m_value;
    int m_pad4[5];
    int m_value2;
};

class CSWDLDevCtrlSelection {
public:
    void requestReset(int) __asm__("FUN_0860c380");
};

extern const CHBTraceInfo traceIsMetainfoEngineering __asm__("d_09ce3514");
extern const CHBTraceInfo traceSetRebootCounter __asm__("d_09ce3550");
extern const CHBTraceInfo traceCheckForWriteVersionCallback __asm__("d_09ce3598");
extern const CHBTraceInfo traceRequestWriteStringFailed __asm__("d_09ce35a4");
extern const CHBTraceInfo traceResponseInvalid __asm__("d_09ce35ec");
extern const CHBTraceInfo traceRequestReadIntFailed __asm__("d_09ce35f8");
extern const char sRequestReadIntFailed[] __asm__("s_095af3a8");
extern const char sResponseInvalid[] __asm__("s_095af3c4");
extern const char sCheckVersionCB[] __asm__("s_095af3dc");
extern const char sWritingCurrentVersionFailed2WeGiveUp[] __asm__("s_095af3f4");
extern const char sSetRebootCounter[] __asm__("s_095af550");

void CASWDLLimitedLifetime::requestReadIntFailed(int, int readIntFailed)
{
    CHBTrace trace(&traceRequestReadIntFailed);
    trace.error(sRequestReadIntFailed, readIntFailed);
}

void CASWDLLimitedLifetime::responseInvalid(int, int invalid)
{
    CHBTrace trace(&traceResponseInvalid);
    trace.error(sResponseInvalid, invalid);
}

void CASWDLLimitedLifetime::versionWritten(int value)
{
    CHBTrace trace(&traceCheckForWriteVersionCallback);
    trace.info(sCheckVersionCB, m_value2, value);
    if (m_value2) {
        m_wdlDevCtrlSelection->requestReset(value);
        m_value2 = 0;
    }
}

void CASWDLLimitedLifetime::requestWriteStringFailed()
{
    CHBTrace trace(&traceRequestWriteStringFailed);
    if (!m_swdlTimer.isRunning()) {
        trace.error(sWritingCurrentVersionFailed2WeGiveUp);
        request(0x80000004, 0);
        versionWritten(0);
    }
}

void CASWDLLimitedLifetime::writeCountdown(unsigned rebootCounter)
{
    CHBTrace trace(&traceSetRebootCounter);
    trace.info(sSetRebootCounter, rebootCounter);
    m_value = rebootCounter;
    m_swdlRetryTimer.start(250, 10);
    request(0x80000000, 1);
}

int CASWDLLimitedLifetime::isMetaInfoEngineering()
{
    CHBTrace trace(&traceIsMetainfoEngineering);
    return 1;
}
