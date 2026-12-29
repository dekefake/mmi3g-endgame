/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x093e2548 .LC1=0x093e4300 */
#include "CHBTrace.h"

class CGTmcShmDevCtrl;
class CGTmcShmDevCtrlCmdCtrl;
class CGTmcShmDevCtrlCmdCtrlData;
class CGTmcShmDevCtrlData;
class CSGTmcCmdCtrlClientBase;
class CTmcSharedMemory;

class CGTmcShmDevCtrlData {
public:
    int m_0;
};

class CGTmcShmDevCtrl {
public:
    void vf24(CGTmcShmDevCtrlData *tmcShmDevCtrlData) __asm__("FUN_080d35b0");
    void doUpdate(CGTmcShmDevCtrlData *) __asm__("FUN_080eddf0");
};

class CGTmcShmDevCtrlCmdCtrl {
public:
    void vf34(CGTmcShmDevCtrlCmdCtrlData *data) __asm__("FUN_080e2154");

    int m_0[50];
    CSGTmcCmdCtrlClientBase *m_200;
};

class CGTmcShmDevCtrlCmdCtrlData {
public:
    int m_0;
};

class CTmcSharedMemory {
public:
    int readField(unsigned offset, unsigned field) const __asm__("FUN_080f7f58");
    const void *at(unsigned offset) const __asm__("FUN_080dcebc");
    int fieldValue(const void *record, unsigned field) const __asm__("FUN_080fb038");
};

void selectTmcSources(CSGTmcCmdCtrlClientBase &, const CGTmcShmDevCtrlCmdCtrlData &) __asm__("FUN_080d2f8c");
extern CHBTraceInfo traceStub __asm__("d_09a6c7cc");
extern CHBTraceInfo traceRequest __asm__("d_09a6c8b0");

void CGTmcShmDevCtrl::vf24(CGTmcShmDevCtrlData *tmcShmDevCtrlData)
{
    CHBTrace trace(&traceStub);
    if (trace.isEnabled(64))
        trace.debug("setTmcWndCmd_SelectedTmcSources 0x%x", tmcShmDevCtrlData->m_0);
    doUpdate(tmcShmDevCtrlData);
}

void CGTmcShmDevCtrlCmdCtrl::vf34(CGTmcShmDevCtrlCmdCtrlData *data)
{
    if (m_200) {
        CHBTrace trace(&traceRequest);
        trace.info("requestTmcCmdCtrl_SetTmcSources 0x%x", data->m_0);
        selectTmcSources(*m_200, *data);
    }
}

int CTmcSharedMemory::readField(unsigned offset, unsigned field) const
{
    const void *value = at(offset);
    if (!value)
        return 0;
    return fieldValue(value, field);
}
