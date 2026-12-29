/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CHBPlayCtrlData;
class CHBPlayCtrlListener;

class CHBPlayCtrl {
public:
    int execute() __asm__("FUN_0854b704");
    void cancel() __asm__("FUN_0854b768");

    int m_pad;
    int m_value;
    int m_value2;
    int m_pad2[6];
    CHBPlayCtrlListener *m_playCtrlListener;
};

class CHBPlayCtrlListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(CHBPlayCtrlData *);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};

class CHBPlayCtrlData {
public:
    int m_value;
    int m_value2;
};

class CPDTCPParamsProvider {
public:
    void dTCPFile() __asm__("FUN_089b9bd0");
    void requestResetDataChangeInfo() __asm__("FUN_089b9bfc");
    static int testCallback() __asm__("FUN_089b9de8");
    static int readAdjustData() __asm__("FUN_089ba180");
};

class CDTCPAdjustData {
public:
    void dumpKey() __asm__("FUN_089b9cc0");
    int readAdjustData() __asm__("FUN_089b9e2c");
};

extern CDTCPAdjustData *g_dtcpAdjustData __asm__("d_09a504a8");
extern const CHBTraceInfo traceCHBPlayCtrl __asm__("d_09cdfec8");
extern const CHBTraceInfo traceTestCallback __asm__("d_09d089bc");
extern const CHBTraceInfo traceReadAdjustData __asm__("d_09d089d4");
extern const CHBTraceInfo traceRequestResetDataChangeInfo __asm__("d_09d089ec");
extern const char sCHBPlayCtrlExecuteNoHWInstance[] __asm__("s_0955710c");
extern const char sCHBPlayCtrlCancelAbort[] __asm__("s_09557138");
extern const char sCHBPlayCtrlCancelNoHWInstance[] __asm__("s_09557158");

int CHBPlayCtrl::execute()
{
    CHBTrace trace(&traceCHBPlayCtrl);
    CHBPlayCtrlListener *playCtrlListener = m_playCtrlListener;
    if (playCtrlListener) {
        CHBPlayCtrlData playCtrlData;
        playCtrlData.m_value = m_value;
        playCtrlData.m_value2 = m_value2;
        playCtrlListener->v2(&playCtrlData);
    } else {
        trace.error(sCHBPlayCtrlExecuteNoHWInstance);
    }
    return 1;
}

void CHBPlayCtrl::cancel()
{
    CHBTrace trace(&traceCHBPlayCtrl);
    if (m_playCtrlListener) {
        trace.info(sCHBPlayCtrlCancelAbort);
        CHBPlayCtrlListener *playCtrlListener = m_playCtrlListener;
        playCtrlListener->v6();
    } else {
        trace.error(sCHBPlayCtrlCancelNoHWInstance);
    }
}

void CPDTCPParamsProvider::requestResetDataChangeInfo()
{
    CHBTrace trace(&traceRequestResetDataChangeInfo);
    dTCPFile();
}

int CPDTCPParamsProvider::testCallback()
{
    CHBTrace trace(&traceTestCallback);
    CDTCPAdjustData *dtcpAdjustData = g_dtcpAdjustData;
    if (dtcpAdjustData)
        dtcpAdjustData->dumpKey();
    return 0;
}

int CPDTCPParamsProvider::readAdjustData()
{
    CHBTrace trace(&traceReadAdjustData);
    CDTCPAdjustData *dtcpAdjustData = g_dtcpAdjustData;
    if (dtcpAdjustData)
        dtcpAdjustData->readAdjustData();
    return 0;
}
