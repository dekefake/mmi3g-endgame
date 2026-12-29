/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x093e2484 .LC1=0x093e43cc .LC2=0x093e43f4 */
#include "CHBTrace.h"

class CGTmcShmDevCtrl;
class CGTmcShmDevCtrlCmdCtrl;
class CGTmcShmDevCtrlCmdCtrlData;
class CGTmcShmDevCtrlData;
class CGTmcShmDevCtrlItem;
class CSGTmcCmdCtrlClientBase;

class CGTmcShmDevCtrlData {
public:
    int m_0;
};

class CGTmcShmDevCtrl {
public:
    void vf30(CGTmcShmDevCtrlData *tmcShmDevCtrlData) __asm__("FUN_080d32c8");

    int m_0[53];
    CGTmcShmDevCtrlItem *m_212;
};

class CGTmcShmDevCtrlItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual CSGTmcCmdCtrlClientBase &vf1c();
};

class CGTmcShmDevCtrlCmdCtrlData {
public:
    int m_0;
};

class CGTmcShmDevCtrlCmdCtrl {
public:
    void vf20(CGTmcShmDevCtrlCmdCtrlData *data) __asm__("FUN_080e2390");
    void vf24(CGTmcShmDevCtrlCmdCtrlData *data) __asm__("FUN_080e23e8");
    void doUpdate(CGTmcShmDevCtrlCmdCtrlData *) __asm__("FUN_080f2424");
    void doUpdate2(CGTmcShmDevCtrlCmdCtrlData *) __asm__("FUN_080f2480");
};

void selectTmcSources(CSGTmcCmdCtrlClientBase &, const CGTmcShmDevCtrlData &) __asm__("FUN_080d2f8c");
extern CHBTraceInfo traceRequest __asm__("d_09a6c7d8");
extern CHBTraceInfo traceStub __asm__("d_09a6c8a4");

void CGTmcShmDevCtrl::vf30(CGTmcShmDevCtrlData *tmcShmDevCtrlData)
{
    CHBTrace trace(&traceRequest);
    if (trace.isEnabled(64))
        trace.debug("requestTmcWndCmd_SetTmcSources 0x%x", tmcShmDevCtrlData->m_0);
    selectTmcSources(m_212->vf1c(), *tmcShmDevCtrlData);
}

void CGTmcShmDevCtrlCmdCtrl::vf20(CGTmcShmDevCtrlCmdCtrlData *data)
{
    CHBTrace trace(&traceStub);
    trace.info("setTmcCmdCtrl_AvailableTmcSources 0x%x", data->m_0);
    doUpdate2(data);
}

void CGTmcShmDevCtrlCmdCtrl::vf24(CGTmcShmDevCtrlCmdCtrlData *data)
{
    CHBTrace trace(&traceStub);
    trace.info("setTmcCmdCtrl_SelectedTmcSources 0x%x", data->m_0);
    doUpdate(data);
}
