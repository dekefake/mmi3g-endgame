/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListD2Ev=0x0804d4b0 _ZN14CNavStringListC1Ev=0x080642b0 _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CNavStringList;

class CSPHPersistenceClient {
public:
    void requestReadString(int, int, int) __asm__("FUN_0858904c");
};

class CSPHPersistenceClientBase : public CSPHPersistenceClient {
public:
    void requestReadInt(int, int, int) __asm__("FUN_08589018");
};

class CPNavUpdateCtrl {
public:
    void setDtcForNewRegion() __asm__("FUN_0858af54");
    void startWorkerThread(int, CHBString &, CNavStringList &) __asm__("FUN_0858cbd4");
    void checkMedia() __asm__("FUN_0858d874");
    void updateStateOfOperation() __asm__("FUN_0858d9e0");
    static void requestReadBufferFailed(int, int type) __asm__("FUN_085892a0");
    void onErrorMemoryCleared() __asm__("FUN_0858b0fc");
    void reportAbort() __asm__("FUN_0858e418");
    void onDISK_RequestUpdate(const int &value, const int &value2) __asm__("FUN_0858ea60");
    void checkAciosFile() __asm__("FUN_0858ede0");
    void onStateUpdate(const int &status, const int &value) __asm__("FUN_0858f3b4");

    int m_pad[25];
    CSPHPersistenceClientBase m_persistenceClientBase;
    int m_pad2[23];
    int m_value;
    int m_pad3[28];
    int m_value2;
    int m_pad4[2];
    int m_value3;
    int m_value4;
    int m_pad5;
    int m_value5;
    int m_pad6[183];
    int m_value6;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();
};

class CNavStringList : public CHBSqlStringList {
public:
    CNavStringList();

    int m_pad[4];
};

extern char g_data[] __asm__("d_09571130");
extern CHBString g_string __asm__("d_09ce0c50");
extern const CHBTraceInfo traceDebug __asm__("d_09ce0e08");
extern const CHBTraceInfo traceInOut __asm__("d_09ce0e14");
extern const char sCPNavUpdateCtrlRequestReadBufferFailedType[] __asm__("s_0956e914");
extern const char sCPNavUpdateCtrlOnErrorMemoryClearedReReadRegion[] __asm__("s_0956fffc");
extern const char sCPNavUpdateCtrlResultAbortAutomaticCheckIsNotAct[] __asm__("s_09571ee4");
extern const char sCPNavUpdateCtrlOnDISKRequestUpdate[] __asm__("s_0957234c");
extern const char sCPNavUpdateCtrlCPNavUpdateCtrlInitVersion[] __asm__("s_09572580");
extern const char sCPNavUpdateCtrlOnStateUpdateHddDriveStatus[] __asm__("s_095726e0");

int handle(int) __asm__("FUN_0833990c");

void CPNavUpdateCtrl::requestReadBufferFailed(int, int type)
{
    CHBTrace trace(&traceInOut);
    if (trace.isEnabled(64))
        trace.debug(sCPNavUpdateCtrlRequestReadBufferFailedType, type);
}

void CPNavUpdateCtrl::onErrorMemoryCleared()
{
    CHBTrace trace(&traceInOut);
    setDtcForNewRegion();
    if (trace.isEnabled(64))
        trace.debug(sCPNavUpdateCtrlOnErrorMemoryClearedReReadRegion);
    m_value5 = 1;
    m_persistenceClientBase.requestReadInt(3, 1048576, 0);
}

void CPNavUpdateCtrl::reportAbort()
{
    CHBTrace trace(&traceDebug);
    if (trace.isEnabled(64))
        trace.debug(sCPNavUpdateCtrlResultAbortAutomaticCheckIsNotAct);
    updateStateOfOperation();
}

void CPNavUpdateCtrl::onDISK_RequestUpdate(const int &value, const int &value2)
{
    CHBTrace trace(&traceInOut);
    if (value2 == 2) {
        m_value = value;
        if (trace.isEnabled(64))
            trace.debug(sCPNavUpdateCtrlOnDISKRequestUpdate, handle(m_value));
        updateStateOfOperation();
    }
}

void CPNavUpdateCtrl::checkAciosFile()
{
    CHBTrace trace(&traceDebug);
    if (trace.isEnabled(64))
        trace.debug(sCPNavUpdateCtrlCPNavUpdateCtrlInitVersion, g_string.c_str());
    m_value2 = 2;
    m_persistenceClientBase.requestReadInt(3, 1048576, 0);
    m_persistenceClientBase.requestReadInt(4, 28672, 0);
    m_persistenceClientBase.requestReadString(0, 132666, 0);
    m_persistenceClientBase.requestReadInt(3, 1114131, 0);
    m_value3 = 1;
    m_value6 = 0;
    {
        CHBString string(g_data);
        CNavStringList navStringList;
        startWorkerThread(6, string, navStringList);
    }
    updateStateOfOperation();
}

void CPNavUpdateCtrl::onStateUpdate(const int &status, const int &value)
{
    CHBTrace trace(&traceInOut);
    if (value == 2) {
        if (trace.isEnabled(64))
            trace.debug(sCPNavUpdateCtrlOnStateUpdateHddDriveStatus, status);
        m_value4 = status;
    }
    checkMedia();
}
