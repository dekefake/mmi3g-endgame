/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

class CGDriveDevFSM {
public:
    int isInState(int state) __asm__("FUN_083cb64c");
    void transition(int parent, int from, int to) __asm__("FUN_083cb760");
    void rcvdReinitialization() __asm__("FUN_083cb7f4");
    void validSlot() __asm__("FUN_083cbbe0");
    void diagnosticInfo() __asm__("FUN_083cbe6c");
    void initialized() __asm__("FUN_083cc0d0");

    int m_0[13];
    int m_state;
    int m_inAction;
};

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");
extern const CHBTraceInfo rcvdReinitializationTrace __asm__("d_09cd9e84");
extern const char driveDevFSMFile[] __asm__("s_094f63b8");
extern const char driveDevFSMTriggerFormat[] __asm__("s_094f6434");
extern const char rcvdReinitializationName[] __asm__("s_094f64bc");
extern const char driveDevFSMIllegalCall[] __asm__("s_094f645c");
extern const char driveDevFSMName[] __asm__("s_094f6490");
extern const char driveDevFSMNotProcessed[] __asm__("s_094f64a0");
extern const char *const driveDevFSMStateNames[] __asm__("d_094f6600");
extern const CHBTraceInfo validSlotTrace __asm__("d_09cd9e84");
extern const char validSlotName[] __asm__("s_094f64fc");
extern const CHBTraceInfo diagnosticInfoTrace __asm__("d_09cd9e84");
extern const char diagnosticInfoName[] __asm__("s_094f652c");
extern const CHBTraceInfo initializedTrace __asm__("d_09cd9e84");
extern const char initializedName[] __asm__("s_094f657c");

void CGDriveDevFSM::rcvdReinitialization()
{
    CHBTrace trace(&rcvdReinitializationTrace);
    trace.info(driveDevFSMTriggerFormat, rcvdReinitializationName);
    if (m_state == 10) {
        hbAssertFailed(636, driveDevFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(driveDevFSMIllegalCall, driveDevFSMName, rcvdReinitializationName);
        hbErrorMsg(639, driveDevFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(6))
                transition(5, 6, 7);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(driveDevFSMNotProcessed, driveDevFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CGDriveDevFSM::validSlot()
{
    CHBTrace trace(&validSlotTrace);
    trace.info(driveDevFSMTriggerFormat, validSlotName);
    if (m_state == 10) {
        hbAssertFailed(415, driveDevFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(driveDevFSMIllegalCall, driveDevFSMName, validSlotName);
        hbErrorMsg(418, driveDevFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(7))
                transition(5, 7, 6);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(driveDevFSMNotProcessed, driveDevFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CGDriveDevFSM::diagnosticInfo()
{
    CHBTrace trace(&diagnosticInfoTrace);
    trace.info(driveDevFSMTriggerFormat, diagnosticInfoName);
    if (m_state == 10) {
        hbAssertFailed(262, driveDevFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(driveDevFSMIllegalCall, driveDevFSMName, diagnosticInfoName);
        hbErrorMsg(265, driveDevFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(1))
                transition(0, 1, 5);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(driveDevFSMNotProcessed, driveDevFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CGDriveDevFSM::initialized()
{
    CHBTrace trace(&initializedTrace);
    trace.info(driveDevFSMTriggerFormat, initializedName);
    if (m_state == 10) {
        hbAssertFailed(153, driveDevFSMFile);
    } else if (m_inAction) {
        CHBFormatString msg(driveDevFSMIllegalCall, driveDevFSMName, initializedName);
        hbErrorMsg(156, driveDevFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_inAction = 1;
            bool processed = true;
            if (isInState(9))
                transition(0, 9, 1);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(driveDevFSMNotProcessed, driveDevFSMStateNames[m_state]);
            m_inAction = 0;
            done = true;
        } while (!done);
    }
}
