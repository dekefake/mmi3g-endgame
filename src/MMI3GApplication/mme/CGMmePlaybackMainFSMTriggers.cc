/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

class CGMmePlaybackMainFSMState {
public:
    int m_0[13];
    int m_state;
    int m_inAction;
};

class CGMmePlaybackMainFSM {
public:
    int isInState(int state) __asm__("FUN_084030b8");
    void transition(int parent, int from, int to) __asm__("FUN_084047cc");
    void onEventFallBackToPlay() __asm__("FUN_08404860");

    int m_0[31];
    CGMmePlaybackMainFSMState m_current;
};

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");
extern const CHBTraceInfo onEventFallBackToPlayTrace __asm__("d_09cdb400");
extern const char mmePlaybackMainFSMFile[] __asm__("s_09505fc4");
extern const char mmePlaybackMainFSMEventFormat[] __asm__("s_095061c0");
extern const char onEventFallBackToPlayName[] __asm__("s_095061dc");
extern const char mmePlaybackMainFSMIllegalCall[] __asm__("s_0950604c");
extern const char mmePlaybackMainFSMName[] __asm__("s_09506080");
extern const char onEventFallBackToPlayTrigger[] __asm__("s_095061ec");
extern const char mmePlaybackMainFSMNotProcessed[] __asm__("s_095060c0");
extern const char *const mmePlaybackMainFSMStateNames[] __asm__("d_095064f0");

void CGMmePlaybackMainFSM::onEventFallBackToPlay()
{
    CHBTrace trace(&onEventFallBackToPlayTrace);
    trace.info(mmePlaybackMainFSMEventFormat, onEventFallBackToPlayName);
    if (m_current.m_state == 34) {
        hbAssertFailed(3273, mmePlaybackMainFSMFile);
    } else if (m_current.m_inAction) {
        CHBFormatString msg(mmePlaybackMainFSMIllegalCall, mmePlaybackMainFSMName, onEventFallBackToPlayTrigger);
        hbErrorMsg(3276, mmePlaybackMainFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_current.m_inAction = 1;
            bool processed = true;
            if (isInState(25))
                transition(4, 25, 16);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(mmePlaybackMainFSMNotProcessed, mmePlaybackMainFSMStateNames[m_current.m_state]);
            m_current.m_inAction = 0;
            done = true;
        } while (!done);
    }
}
