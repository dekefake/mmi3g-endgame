/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

class CImportExportFSMState {
public:
    int m_0[8];
    int m_state;
    int m_inAction;
};

class CImportExportFSM {
public:
    int isInState(int state) __asm__("FUN_085a1dd0");
    void transition(int parent, int from, int to) __asm__("FUN_085a2240");
    void importFile() __asm__("FUN_085a2604");
    void createExportFile() __asm__("FUN_085a272c");

    int m_0[16];
    CImportExportFSMState m_current;
};

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");
extern const CHBTraceInfo importFileTrace __asm__("d_09ce145c");
extern const char importExportFSMFile[] __asm__("s_095785f4");
extern const char importExportFSMTriggerFormat[] __asm__("s_09578768");
extern const char importFileName[] __asm__("s_09578794");
extern const char importExportFSMIllegalCall[] __asm__("s_095786ac");
extern const char importExportFSMName[] __asm__("s_095786e0");
extern const char importExportFSMNotProcessed[] __asm__("s_095786f4");
extern const char *const importExportFSMStateNames[] __asm__("d_0957890c");
extern const CHBTraceInfo createExportFileTrace __asm__("d_09ce145c");
extern const char createExportFileName[] __asm__("s_095787a4");

void CImportExportFSM::importFile()
{
    CHBTrace trace(&importFileTrace);
    trace.info(importExportFSMTriggerFormat, importFileName);
    if (m_current.m_state == 14) {
        hbAssertFailed(303, importExportFSMFile);
    } else if (m_current.m_inAction) {
        CHBFormatString msg(importExportFSMIllegalCall, importExportFSMName, importFileName);
        hbErrorMsg(306, importExportFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_current.m_inAction = 1;
            bool processed = true;
            if (isInState(1))
                transition(0, 1, 8);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(importExportFSMNotProcessed, importExportFSMStateNames[m_current.m_state]);
            m_current.m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CImportExportFSM::createExportFile()
{
    CHBTrace trace(&createExportFileTrace);
    trace.info(importExportFSMTriggerFormat, createExportFileName);
    if (m_current.m_state == 14) {
        hbAssertFailed(255, importExportFSMFile);
    } else if (m_current.m_inAction) {
        CHBFormatString msg(importExportFSMIllegalCall, importExportFSMName, createExportFileName);
        hbErrorMsg(258, importExportFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_current.m_inAction = 1;
            bool processed = true;
            if (isInState(1))
                transition(0, 1, 2);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(importExportFSMNotProcessed, importExportFSMStateNames[m_current.m_state]);
            m_current.m_inAction = 0;
            done = true;
        } while (!done);
    }
}
