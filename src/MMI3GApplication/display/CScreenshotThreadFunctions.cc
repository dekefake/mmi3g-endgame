/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN17CScreenshotThreadC1Ev=0x085efed8 _ZN17CScreenshotThreadD1Ev=0x085eff30 _ZN15CHBWorkerThreadC2Ev=0x08c781e8 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZTV17CScreenshotThread=0x095995b8 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CHBTraceArg;

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, const int &) __asm__("FUN_0807c07c");
};

class CHBWorkerThread {
public:
    CHBWorkerThread();
    virtual ~CHBWorkerThread();

    int m_pad[10];
};

class CScreenshotThread : public CHBWorkerThread {
public:
    CScreenshotThread();
    virtual ~CScreenshotThread();

    int m_value;
    CHBString m_string;
};

class CSGDisplayManagementClientBaseBroker {
public:
    static CSGDisplayManagementClientBaseBroker *attach(const char *text, int value) __asm__("FUN_085f5418");
};

class CDisplayManagementDevCtrlData {
public:
    int m_value;
    int m_value2;
};

class CDisplayManagementDevCtrlData2 {
public:
    int m_value;
    int m_value2;
};

class CDisplayManagementDevCtrlCallback {
public:
    static int setDebugParameters() __asm__("FUN_085e7180");
};

void createProxy() __asm__("FUN_085f5c08");
extern char g_data[] __asm__("d_095995d8");
extern int g_value __asm__("d_09a38390");
extern CHBTraceArg g_traceArg __asm__("d_09ce207c");
extern CHBTraceCommand g_traceCommand __asm__("d_09ce208c");
extern const CHBTraceInfo traceSetDebugParametersCB __asm__("d_09ce22e0");
extern const CHBTraceInfo traceDtor __asm__("d_09ce2718");
extern const CHBTraceInfo traceCtor __asm__("d_09ce2724");
extern const char sSGDisplayManagement[] __asm__("s_0959a56c");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
int assign(const int *, const int *) __asm__("FUN_085ec560");
CDisplayManagementDevCtrlData &operatorValue(CDisplayManagementDevCtrlData *displayManagementDevCtrlData, CDisplayManagementDevCtrlData2 *displayManagementDevCtrlData2) __asm__("FUN_085ec5a0");

int CDisplayManagementDevCtrlCallback::setDebugParameters()
{
    CHBTrace trace(&traceSetDebugParametersCB);
    g_traceCommand.getArg(g_traceArg, g_value);
    return 0;
}

CDisplayManagementDevCtrlData &operatorValue(CDisplayManagementDevCtrlData *displayManagementDevCtrlData, CDisplayManagementDevCtrlData2 *displayManagementDevCtrlData2)
{
    displayManagementDevCtrlData->m_value = displayManagementDevCtrlData2->m_value;
    assign(&displayManagementDevCtrlData->m_value2, &displayManagementDevCtrlData2->m_value2);
    return *displayManagementDevCtrlData;
}

CScreenshotThread::CScreenshotThread()
    : m_value(-1), m_string(g_data)
{
    CHBTrace trace(&traceCtor);
}

CScreenshotThread::~CScreenshotThread()
{
    CHBTrace trace(&traceDtor);
}

CSGDisplayManagementClientBaseBroker *CSGDisplayManagementClientBaseBroker::attach(const char *text, int value)
{
    return (CSGDisplayManagementClientBaseBroker *)hbGetProxyMajor(sSGDisplayManagement, text, createProxy, value, 1);
}
