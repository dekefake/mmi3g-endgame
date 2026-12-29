/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN13CSWFileWriterC1Ev=0x086e4808 _ZN13CSWFileWriterD1Ev=0x086e5bfc _ZN18CAGetFFSDataTargetC1Ev=0x086e6200 _ZN18CAGetFFSDataTargetD1Ev=0x086e6554 */
#include "CHBTrace.h"

class CASWDLString;

class CSWDLDevCtrlSelection {
public:
    void handle(int) __asm__("FUN_0872b2f8");

    int m_pad[42];
};

class CSwdlEngineeringAttribute : public CSWDLDevCtrlSelection {
public:
    void setEngineering(int engineering) __asm__("FUN_0862f628");

    const int &value() const { return m_value; }
    const int &state() const { return m_value2; }

    int m_value;
    int m_pad[28];
    int m_value2;
};

class CSwdlTimer {
public:
    void stop() __asm__("FUN_086ed11a");
};

class CSwdlMediaDetector {
public:
    void stop() __asm__("FUN_08634f10");

    int m_pad[26];
    CSwdlTimer m_swdlTimer;
};

class CSwdlFileOut {
public:
    int removeExisting(CASWDLString &) __asm__("FUN_086e4b88");
};

class CSWFileWriter : public CSwdlFileOut {
public:
    CSWFileWriter();
    ~CSWFileWriter();

    int m_pad[40];
};

class CSwdlFileOutZip {
public:
    int exists(CASWDLString &, int) __asm__("FUN_086e732c");
};

class CAGetFFSDataTarget : public CSwdlFileOutZip {
public:
    CAGetFFSDataTarget();
    ~CAGetFFSDataTarget();

    int m_pad[50];
};

extern CASWDLString g_swdlString2 __asm__("d_09ce3108");
extern CASWDLString g_swdlString __asm__("d_09ce3120");
extern const CHBTraceInfo traceSet __asm__("d_09ce33f0");
extern CASWDLString g_swdlString3 __asm__("d_09ce550c");
extern const char sSetEngineeringTheAttributeDidNotChangeAndWillNot[] __asm__("s_095aba64");
extern const char sSetEngineering[] __asm__("s_095abab4");

void removeExisting() __asm__("FUN_086d2728");

void CSwdlEngineeringAttribute::setEngineering(int engineering)
{
    CHBTrace trace(&traceSet);
    if (state() == 2 && value() == engineering)
        trace.info(sSetEngineeringTheAttributeDidNotChangeAndWillNot, engineering);
    else
        trace.info(sSetEngineering, engineering);
    handle(engineering);
}

void CSwdlMediaDetector::stop()
{
    m_swdlTimer.stop();
    CSWFileWriter swFileWriter;
    swFileWriter.removeExisting(g_swdlString);
    swFileWriter.removeExisting(g_swdlString2);
}

void removeExisting()
{
    CAGetFFSDataTarget getFFSDataTarget;
    if (!getFFSDataTarget.exists(g_swdlString, 0) && getFFSDataTarget.exists(g_swdlString3, 0)) {
        CSWFileWriter swFileWriter;
        swFileWriter.removeExisting(g_swdlString3);
    }
}
