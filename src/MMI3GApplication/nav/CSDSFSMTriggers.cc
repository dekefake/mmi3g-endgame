/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");

extern const CHBTraceInfo gCSDSFSMTrace __asm__("d_09ce14c0");
extern const char gCSDSFSMFile[] __asm__("s_0957a05c");
extern const char gCSDSFSMTriggerFmt[] __asm__("s_0957a0c8");
extern const char gCSDSFSMTransitionFmt[] __asm__("d_0957a0a0");
extern const char gCSDSFSMIllegalCall[] __asm__("s_0957a100");
extern const char gCSDSFSMName[] __asm__("s_0957a134");
extern const char gCSDSFSMNotProcessed[] __asm__("s_0957a13c");
extern const char *const gCSDSFSMStateNames[] __asm__("d_0957a29c");
extern const char s_SdsNaviDestinationDataTypeGetCalled[] __asm__("s_0957a158");
extern const char s_LI_ResultReceived[] __asm__("s_0957a180");
extern const char s_LI_GetLocationDescriptionTransformResultReceived[] __asm__("s_0957a198");
extern const char s_returnToInitialState[] __asm__("s_0957a1f0");

class CSDSFSM {
public:
    int isInState(int state) __asm__("FUN_085a9788");
    void exitState(int state) __asm__("FUN_085a97c0");
    void enterState(int state) __asm__("FUN_085a9638");
    void transition(int parent, int from, int to) __asm__("FUN_085a9874");
    void SdsNaviDestinationDataTypeGetCalled() __asm__("FUN_085a9b1c");
    void LI_ResultReceived() __asm__("FUN_085a9c38");
    void LI_GetLocationDescriptionTransformResultReceived() __asm__("FUN_085a9d54");
    void returnToInitialState() __asm__("FUN_085a9f5c");

private:
    char m_0[8];
    int m_active[8];
    int m_state;
    int m_inAction;
};

void CSDSFSM::transition(int parent, int from, int to)
{
    CHBTrace trace(&gCSDSFSMTrace);
    trace.info(gCSDSFSMTransitionFmt, gCSDSFSMStateNames[from], gCSDSFSMStateNames[to], gCSDSFSMStateNames[parent]);
    exitState(from);
    enterState(to);
    m_active[parent] = to;
}

void CSDSFSM::SdsNaviDestinationDataTypeGetCalled()
{

    CHBTrace trace(&gCSDSFSMTrace);
    trace.info(gCSDSFSMTriggerFmt, s_SdsNaviDestinationDataTypeGetCalled);
    if (m_state == 7) {
        hbAssertFailed(374, gCSDSFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCSDSFSMIllegalCall, gCSDSFSMName, s_SdsNaviDestinationDataTypeGetCalled);
        hbErrorMsg(377, gCSDSFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(1)) {
                transition(0, 1, 6);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCSDSFSMNotProcessed, gCSDSFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CSDSFSM::LI_ResultReceived()
{

    CHBTrace trace(&gCSDSFSMTrace);
    trace.info(gCSDSFSMTriggerFmt, s_LI_ResultReceived);
    if (m_state == 7) {
        hbAssertFailed(326, gCSDSFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCSDSFSMIllegalCall, gCSDSFSMName, s_LI_ResultReceived);
        hbErrorMsg(329, gCSDSFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(4)) {
                transition(2, 4, 5);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCSDSFSMNotProcessed, gCSDSFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CSDSFSM::LI_GetLocationDescriptionTransformResultReceived()
{

    CHBTrace trace(&gCSDSFSMTrace);
    trace.info(gCSDSFSMTriggerFmt, s_LI_GetLocationDescriptionTransformResultReceived);
    if (m_state == 7) {
        hbAssertFailed(278, gCSDSFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCSDSFSMIllegalCall, gCSDSFSMName, s_LI_GetLocationDescriptionTransformResultReceived);
        hbErrorMsg(281, gCSDSFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(3)) {
                transition(2, 3, 4);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCSDSFSMNotProcessed, gCSDSFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CSDSFSM::returnToInitialState()
{

    CHBTrace trace(&gCSDSFSMTrace);
    trace.info(gCSDSFSMTriggerFmt, s_returnToInitialState);
    if (m_state == 7) {
        hbAssertFailed(193, gCSDSFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(gCSDSFSMIllegalCall, gCSDSFSMName, s_returnToInitialState);
        hbErrorMsg(196, gCSDSFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(2)) {
                transition(0, 2, 1);
            } else {
                processed = false;
            }
            if (trace.isEnabled(8) && !processed)
                trace.info(gCSDSFSMNotProcessed, gCSDSFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}
