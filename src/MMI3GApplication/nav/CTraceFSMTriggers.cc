/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo gCTraceFSMTrace __asm__("d_09ce14d8");
extern const char gCTraceFSMFile[] __asm__("s_0957a48c");
extern const char gCTraceFSMTriggerFmt[] __asm__("s_0957a500");
extern const char gCTraceFSMTransitionFmt[] __asm__("d_0957a4d8");
extern const char gCTraceFSMIllegalCall[] __asm__("s_0957a54c");
extern const char gCTraceFSMName[] __asm__("s_0957a580");
extern const char gCTraceFSMNotProcessed[] __asm__("s_0957a58c");
extern const char *const gCTraceFSMStateNames[] __asm__("d_0957a7a8");
extern const char s_requestTrRestartGuidanceAfterRebootCalled[] __asm__("s_0957a5a8");
extern const char s_requestTrDeleteAllTracesCalled[] __asm__("s_0957a5d8");
extern const char s_requestTrDeleteTraceCalled[] __asm__("s_0957a5fc");
extern const char s_requestTrRenameTraceCalled[] __asm__("s_0957a61c");
extern const char s_requestRrStartGuidanceCalled[] __asm__("s_0957a63c");
extern const char s_requestTrStoreTraceCalled[] __asm__("s_0957a65c");
extern const char s_requestTrStopTraceRecordingCalled[] __asm__("s_0957a6b4");
extern const char s_requestTrStartTraceRecordingCalled[] __asm__("s_0957a6fc");

class CTraceFSM {
public:
    int isInState(int state) __asm__("FUN_085aa554");
    void exitState(int state) __asm__("FUN_085aa58c");
    void enterState(int state) __asm__("FUN_085aa3b4");
    void transition(int parent, int from, int to) __asm__("FUN_085aa63c");
    void requestTrRestartGuidanceAfterRebootCalled() __asm__("FUN_085aa828");
    void requestTrDeleteAllTracesCalled() __asm__("FUN_085aa944");
    void requestTrDeleteTraceCalled() __asm__("FUN_085aaa60");
    void requestTrRenameTraceCalled() __asm__("FUN_085aab7c");
    void requestRrStartGuidanceCalled() __asm__("FUN_085aac98");
    void requestTrStoreTraceCalled() __asm__("FUN_085aadb4");
    void requestTrStopTraceRecordingCalled() __asm__("FUN_085ab260");
    void requestTrStartTraceRecordingCalled() __asm__("FUN_085ab528");

private:
    char m_0[8];
    int m_active[12];
    int m_state;
    int m_inAction;
};

void CTraceFSM::transition(int parent, int from, int to)
{
    CHBTrace trace(&gCTraceFSMTrace);
    trace.info(gCTraceFSMTransitionFmt, gCTraceFSMStateNames[from], gCTraceFSMStateNames[to], gCTraceFSMStateNames[parent]);
    exitState(from);
    enterState(to);
    m_active[parent] = to;
}

void CTraceFSM::requestTrRestartGuidanceAfterRebootCalled()
{

    CHBTrace trace(&gCTraceFSMTrace);
    trace.info(gCTraceFSMTriggerFmt, s_requestTrRestartGuidanceAfterRebootCalled);
    if (m_state == 11) {
        hbAssertFailed(757, gCTraceFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCTraceFSMIllegalCall, gCTraceFSMName, s_requestTrRestartGuidanceAfterRebootCalled);
        hbErrorMsg(760, gCTraceFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(1, 2, 10);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCTraceFSMNotProcessed, gCTraceFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CTraceFSM::requestTrDeleteAllTracesCalled()
{

    CHBTrace trace(&gCTraceFSMTrace);
    trace.info(gCTraceFSMTriggerFmt, s_requestTrDeleteAllTracesCalled);
    if (m_state == 11) {
        hbAssertFailed(709, gCTraceFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCTraceFSMIllegalCall, gCTraceFSMName, s_requestTrDeleteAllTracesCalled);
        hbErrorMsg(712, gCTraceFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(1, 2, 9);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCTraceFSMNotProcessed, gCTraceFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CTraceFSM::requestTrDeleteTraceCalled()
{

    CHBTrace trace(&gCTraceFSMTrace);
    trace.info(gCTraceFSMTriggerFmt, s_requestTrDeleteTraceCalled);
    if (m_state == 11) {
        hbAssertFailed(661, gCTraceFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCTraceFSMIllegalCall, gCTraceFSMName, s_requestTrDeleteTraceCalled);
        hbErrorMsg(664, gCTraceFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(1, 2, 8);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCTraceFSMNotProcessed, gCTraceFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CTraceFSM::requestTrRenameTraceCalled()
{

    CHBTrace trace(&gCTraceFSMTrace);
    trace.info(gCTraceFSMTriggerFmt, s_requestTrRenameTraceCalled);
    if (m_state == 11) {
        hbAssertFailed(613, gCTraceFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCTraceFSMIllegalCall, gCTraceFSMName, s_requestTrRenameTraceCalled);
        hbErrorMsg(616, gCTraceFSMFile, msg.c_str());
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
                trace.info(gCTraceFSMNotProcessed, gCTraceFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CTraceFSM::requestRrStartGuidanceCalled()
{

    CHBTrace trace(&gCTraceFSMTrace);
    trace.info(gCTraceFSMTriggerFmt, s_requestRrStartGuidanceCalled);
    if (m_state == 11) {
        hbAssertFailed(565, gCTraceFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCTraceFSMIllegalCall, gCTraceFSMName, s_requestRrStartGuidanceCalled);
        hbErrorMsg(568, gCTraceFSMFile, msg.c_str());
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
                trace.info(gCTraceFSMNotProcessed, gCTraceFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CTraceFSM::requestTrStoreTraceCalled()
{

    CHBTrace trace(&gCTraceFSMTrace);
    trace.info(gCTraceFSMTriggerFmt, s_requestTrStoreTraceCalled);
    if (m_state == 11) {
        hbAssertFailed(517, gCTraceFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCTraceFSMIllegalCall, gCTraceFSMName, s_requestTrStoreTraceCalled);
        hbErrorMsg(520, gCTraceFSMFile, msg.c_str());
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
                trace.info(gCTraceFSMNotProcessed, gCTraceFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CTraceFSM::requestTrStopTraceRecordingCalled()
{

    CHBTrace trace(&gCTraceFSMTrace);
    trace.info(gCTraceFSMTriggerFmt, s_requestTrStopTraceRecordingCalled);
    if (m_state == 11) {
        hbAssertFailed(295, gCTraceFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCTraceFSMIllegalCall, gCTraceFSMName, s_requestTrStopTraceRecordingCalled);
        hbErrorMsg(298, gCTraceFSMFile, msg.c_str());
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
                trace.info(gCTraceFSMNotProcessed, gCTraceFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CTraceFSM::requestTrStartTraceRecordingCalled()
{

    CHBTrace trace(&gCTraceFSMTrace);
    trace.info(gCTraceFSMTriggerFmt, s_requestTrStartTraceRecordingCalled);
    if (m_state == 11) {
        hbAssertFailed(170, gCTraceFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCTraceFSMIllegalCall, gCTraceFSMName, s_requestTrStartTraceRecordingCalled);
        hbErrorMsg(173, gCTraceFSMFile, msg.c_str());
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
                trace.info(gCTraceFSMNotProcessed, gCTraceFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}
