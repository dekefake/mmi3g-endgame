/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x095785f4 .LC1=0x0957884c */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const CHBTraceInfo navigationSmImportexportsmImportExportFSMTrace2 __asm__("d_09ce145c");

class CImportExportFSM;

class CImportExportTimer {
public:
    void setOwner(CImportExportFSM *owner) __asm__("FUN_085a1d64");
};

class CImportExportFSM {
public:
    void start() __asm__("FUN_085a2d04");

private:
    void enterState(int state) __asm__("FUN_085a2054");

    int m_0[8];
    CImportExportTimer *m_timer;
    int m_36[15];
    int m_state;
    int m_isInTransition;
};

void CImportExportFSM::start()
{
    CHBTrace trace(&navigationSmImportexportsmImportExportFSMTrace2);
    if (m_state != 14) {
        hbAssertFailed(160, "CImportExportFSM.cpp");
    } else {
        trace.info("Initializing ImportExportFSM");
        m_timer->setOwner(this);
        m_isInTransition = 1;
        enterState(0);
        m_isInTransition = 0;
    }
}
