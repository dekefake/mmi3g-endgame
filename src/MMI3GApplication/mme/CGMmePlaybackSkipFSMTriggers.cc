/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

class CGMmePlaybackSkipFSMState {
public:
    int m_0[3];
    int m_state;
    int m_inAction;
};

class CGMmePlaybackSkipFSM {
public:
    int isInState(int state) __asm__("FUN_08401024");
    void transition(int parent, int from, int to) __asm__("FUN_084014f0");
    void onEventRetrigger() __asm__("FUN_08401584");
    void onEventDelay() __asm__("FUN_084016b0");
    void onEventNotNeeded() __asm__("FUN_084017dc");

    int m_0[16];
    CGMmePlaybackSkipFSMState m_current;
};

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");
extern const CHBTraceInfo onEventRetriggerTrace __asm__("d_09cdb3e4");
extern const char mmePlaybackSkipFSMFile[] __asm__("s_09505808");
extern const char mmePlaybackSkipFSMEventFormat[] __asm__("s_09505884");
extern const char onEventRetriggerName[] __asm__("s_095058a0");
extern const char mmePlaybackSkipFSMIllegalCall[] __asm__("s_095058c0");
extern const char mmePlaybackSkipFSMName[] __asm__("s_095058f4");
extern const char onEventRetriggerTrigger[] __asm__("s_095058ac");
extern const char mmePlaybackSkipFSMNotProcessed[] __asm__("s_0950590c");
extern const char *const mmePlaybackSkipFSMStateNames[] __asm__("d_09505ba8");
extern const CHBTraceInfo onEventDelayTrace __asm__("d_09cdb3e4");
extern const char onEventDelayName[] __asm__("s_09505928");
extern const char onEventDelayTrigger[] __asm__("s_09505930");
extern const CHBTraceInfo onEventNotNeededTrace __asm__("d_09cdb3e4");
extern const char onEventNotNeededName[] __asm__("s_09505940");
extern const char onEventNotNeededTrigger[] __asm__("s_0950594c");

void CGMmePlaybackSkipFSM::onEventRetrigger()
{
    CHBTrace trace(&onEventRetriggerTrace);
    trace.info(mmePlaybackSkipFSMEventFormat, onEventRetriggerName);
    if (m_current.m_state == 9) {
        hbAssertFailed(1221, mmePlaybackSkipFSMFile);
    } else if (m_current.m_inAction) {
        CHBFormatString msg(mmePlaybackSkipFSMIllegalCall, mmePlaybackSkipFSMName, onEventRetriggerTrigger);
        hbErrorMsg(1224, mmePlaybackSkipFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_current.m_inAction = 1;
            bool processed = true;
            if (isInState(6))
                transition(3, 6, 4);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(mmePlaybackSkipFSMNotProcessed, mmePlaybackSkipFSMStateNames[m_current.m_state]);
            m_current.m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CGMmePlaybackSkipFSM::onEventDelay()
{
    CHBTrace trace(&onEventDelayTrace);
    trace.info(mmePlaybackSkipFSMEventFormat, onEventDelayName);
    if (m_current.m_state == 9) {
        hbAssertFailed(1173, mmePlaybackSkipFSMFile);
    } else if (m_current.m_inAction) {
        CHBFormatString msg(mmePlaybackSkipFSMIllegalCall, mmePlaybackSkipFSMName, onEventDelayTrigger);
        hbErrorMsg(1176, mmePlaybackSkipFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_current.m_inAction = 1;
            bool processed = true;
            if (isInState(4))
                transition(3, 4, 5);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(mmePlaybackSkipFSMNotProcessed, mmePlaybackSkipFSMStateNames[m_current.m_state]);
            m_current.m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CGMmePlaybackSkipFSM::onEventNotNeeded()
{
    CHBTrace trace(&onEventNotNeededTrace);
    trace.info(mmePlaybackSkipFSMEventFormat, onEventNotNeededName);
    if (m_current.m_state == 9) {
        hbAssertFailed(1125, mmePlaybackSkipFSMFile);
    } else if (m_current.m_inAction) {
        CHBFormatString msg(mmePlaybackSkipFSMIllegalCall, mmePlaybackSkipFSMName, onEventNotNeededTrigger);
        hbErrorMsg(1128, mmePlaybackSkipFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_current.m_inAction = 1;
            bool processed = true;
            if (isInState(3))
                transition(0, 3, 1);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(mmePlaybackSkipFSMNotProcessed, mmePlaybackSkipFSMStateNames[m_current.m_state]);
            m_current.m_inAction = 0;
            done = true;
        } while (!done);
    }
}
