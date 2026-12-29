/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo gImportExportFSMTrace __asm__("d_09ce145c");
extern const char *const gImportExportFSMStateNames[] __asm__("d_0957890c");
extern const char gImportExportFSMTransitionFmt[] __asm__("d_09578644");

class CImportExportFSM {
public:
    void transition(int parent, int from, int to) __asm__("FUN_085a2240");
    void exitState(int state) __asm__("FUN_085a1e0c");
    void enterState(int state) __asm__("FUN_085a2054");

private:
    char m_0[36];
    int m_active[8];
};

void CImportExportFSM::transition(int parent, int from, int to)
{
    CHBTrace trace(&gImportExportFSMTrace);
    trace.info(gImportExportFSMTransitionFmt, gImportExportFSMStateNames[from], gImportExportFSMStateNames[to], gImportExportFSMStateNames[parent]);
    exitState(from);
    enterState(to);
    m_active[parent] = to;
}
