/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo gCRouteMemoryFSMTrace __asm__("d_09ce14a8");
extern const char gCRouteMemoryFSMFile[] __asm__("s_09579cb4");
extern const char gCRouteMemoryFSMTriggerFmt[] __asm__("s_09579d30");
extern const char gCRouteMemoryFSMTransitionFmt[] __asm__("d_09579d08");
extern const char gCRouteMemoryFSMIllegalCall[] __asm__("s_09579d68");
extern const char gCRouteMemoryFSMName[] __asm__("s_09579d9c");
extern const char gCRouteMemoryFSMNotProcessed[] __asm__("s_09579dac");
extern const char *const gCRouteMemoryFSMStateNames[] __asm__("d_09579f14");
extern const char s_requestRmRouteRenameCalled[] __asm__("s_09579d48");
extern const char s_requestRmRouteGet[] __asm__("s_09579dc8");
extern const char s_requestRmRouteDeleteAllCalled[] __asm__("s_09579de0");
extern const char s_requestRmRouteDeleteCalled[] __asm__("s_09579e04");
extern const char s_requestRmRouteAddCalled[] __asm__("s_09579e24");

class CRouteMemoryFSM {
public:
    int isInState(int state) __asm__("FUN_085a8a84");
    void exitState(int state) __asm__("FUN_085a8abc");
    void enterState(int state) __asm__("FUN_085a88e4");
    void transition(int parent, int from, int to) __asm__("FUN_085a8b6c");
    void requestRmRouteRenameCalled() __asm__("FUN_085a8c00");
    void requestRmRouteGet() __asm__("FUN_085a8d1c");
    void requestRmRouteDeleteAllCalled() __asm__("FUN_085a8e38");
    void requestRmRouteDeleteCalled() __asm__("FUN_085a8f54");
    void requestRmRouteAddCalled() __asm__("FUN_085a9070");

private:
    char m_0[8];
    int m_active[9];
    int m_state;
    int m_inAction;
};

void CRouteMemoryFSM::transition(int parent, int from, int to)
{
    CHBTrace trace(&gCRouteMemoryFSMTrace);
    trace.info(gCRouteMemoryFSMTransitionFmt, gCRouteMemoryFSMStateNames[from], gCRouteMemoryFSMStateNames[to], gCRouteMemoryFSMStateNames[parent]);
    exitState(from);
    enterState(to);
    m_active[parent] = to;
}

void CRouteMemoryFSM::requestRmRouteRenameCalled()
{

    CHBTrace trace(&gCRouteMemoryFSMTrace);
    trace.info(gCRouteMemoryFSMTriggerFmt, s_requestRmRouteRenameCalled);
    if (m_state == 8) {
        hbAssertFailed(523, gCRouteMemoryFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCRouteMemoryFSMIllegalCall, gCRouteMemoryFSMName, s_requestRmRouteRenameCalled);
        hbErrorMsg(526, gCRouteMemoryFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(1, 2, 7);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCRouteMemoryFSMNotProcessed, gCRouteMemoryFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CRouteMemoryFSM::requestRmRouteGet()
{

    CHBTrace trace(&gCRouteMemoryFSMTrace);
    trace.info(gCRouteMemoryFSMTriggerFmt, s_requestRmRouteGet);
    if (m_state == 8) {
        hbAssertFailed(475, gCRouteMemoryFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCRouteMemoryFSMIllegalCall, gCRouteMemoryFSMName, s_requestRmRouteGet);
        hbErrorMsg(478, gCRouteMemoryFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(1, 2, 6);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCRouteMemoryFSMNotProcessed, gCRouteMemoryFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CRouteMemoryFSM::requestRmRouteDeleteAllCalled()
{

    CHBTrace trace(&gCRouteMemoryFSMTrace);
    trace.info(gCRouteMemoryFSMTriggerFmt, s_requestRmRouteDeleteAllCalled);
    if (m_state == 8) {
        hbAssertFailed(427, gCRouteMemoryFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCRouteMemoryFSMIllegalCall, gCRouteMemoryFSMName, s_requestRmRouteDeleteAllCalled);
        hbErrorMsg(430, gCRouteMemoryFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(1, 2, 5);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCRouteMemoryFSMNotProcessed, gCRouteMemoryFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CRouteMemoryFSM::requestRmRouteDeleteCalled()
{

    CHBTrace trace(&gCRouteMemoryFSMTrace);
    trace.info(gCRouteMemoryFSMTriggerFmt, s_requestRmRouteDeleteCalled);
    if (m_state == 8) {
        hbAssertFailed(379, gCRouteMemoryFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCRouteMemoryFSMIllegalCall, gCRouteMemoryFSMName, s_requestRmRouteDeleteCalled);
        hbErrorMsg(382, gCRouteMemoryFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(1, 2, 4);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCRouteMemoryFSMNotProcessed, gCRouteMemoryFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CRouteMemoryFSM::requestRmRouteAddCalled()
{

    CHBTrace trace(&gCRouteMemoryFSMTrace);
    trace.info(gCRouteMemoryFSMTriggerFmt, s_requestRmRouteAddCalled);
    if (m_state == 8) {
        hbAssertFailed(331, gCRouteMemoryFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCRouteMemoryFSMIllegalCall, gCRouteMemoryFSMName, s_requestRmRouteAddCalled);
        hbErrorMsg(334, gCRouteMemoryFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(1, 2, 3);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCRouteMemoryFSMNotProcessed, gCRouteMemoryFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}
