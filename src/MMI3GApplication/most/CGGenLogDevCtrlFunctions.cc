/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CMostFunction;

class CGDTCPTimerManager {
public:
    void startTimer(unsigned, int) __asm__("FUN_084403c4");
};

class CGGenLogDevCtrl {
public:
    int raiseDTCPStartProcA() __asm__("FUN_0843d49c");
    void procDisconn() __asm__("FUN_0843d918");

    int m_pad[5];
    unsigned short m_value;
    int m_pad2[3];
    int m_value2;
    int m_pad3[3];
    CMostFunction *m_mostFunction;
    int m_pad4[3];
    CGDTCPTimerManager m_dtcpTimerManager;
};

class CMostFunction {
public:
    int send() __asm__("FUN_08c6d43a");
};

extern const CHBTraceInfo traceCGGeneralLogDevCtrl __asm__("d_09cdc24c");
extern const char sCGGenLogDevCtrlRaiseDTCPStartProcA0x[] __asm__("s_09519cbc");
extern const char sCGGenLogDevCtrlProcDisconnFBlock0xInStateDISCONN[] __asm__("s_09519ee8");

int handle(CMostFunction *) __asm__("FUN_0843eb64");

int CGGenLogDevCtrl::raiseDTCPStartProcA()
{
    CHBTrace trace(&traceCGGeneralLogDevCtrl);
    trace.info(sCGGenLogDevCtrlRaiseDTCPStartProcA0x, m_value);
    int result = handle(m_mostFunction);
    m_mostFunction->send();
    m_dtcpTimerManager.startTimer(1, m_value2);
    return result;
}

void CGGenLogDevCtrl::procDisconn()
{
    CHBTrace trace(&traceCGGeneralLogDevCtrl);
    trace.info(sCGGenLogDevCtrlProcDisconnFBlock0xInStateDISCONN, m_value);
}
