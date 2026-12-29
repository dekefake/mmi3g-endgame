/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CHBFormatStringC1EPKcz=0x0806dd60 _ZN15CHBFormatStringD1Ev=0x0806da00 */
#include "CHBTrace.h"
#include "CHBString.h"

class CTmcDataFSMState {
public:
    int m_0[2];
    int m_state;
    int m_inAction;
};

class CTmcDataFSM {
public:
    int isInState(int state) __asm__("FUN_080e58e0");
    void transition(int parent, int from, int to) __asm__("FUN_080e59f8");
    void onEventCGQueuedClientRefresh() __asm__("FUN_080e5d30");
    void onEventCGQueuedClientEvent() __asm__("FUN_080e5fb4");

    int m_0[16];
    CTmcDataFSMState m_current;
};

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
void hbErrorMsg(int line, const char *file, const char *msg) __asm__("FUN_0807eebc");
extern const CHBTraceInfo onEventCGQueuedClientRefreshTrace __asm__("d_09a6c95c");
extern const char tmcDataFSMFile[] __asm__("s_093e5230");
extern const char tmcDataFSMEventFormat[] __asm__("s_093e52b8");
extern const char onEventCGQueuedClientRefreshName[] __asm__("s_093e535c");
extern const char tmcDataFSMIllegalCall[] __asm__("s_093e5300");
extern const char tmcDataFSMName[] __asm__("s_093e5334");
extern const char onEventCGQueuedClientRefreshTrigger[] __asm__("s_093e5374");
extern const char tmcDataFSMNotProcessed[] __asm__("s_093e5340");
extern const char *const tmcDataFSMStateNames[] __asm__("d_093e5a0c");
extern const CHBTraceInfo onEventCGQueuedClientEventTrace __asm__("d_09a6c95c");
extern const char onEventCGQueuedClientEventName[] __asm__("s_093e53c8");
extern const char onEventCGQueuedClientEventTrigger[] __asm__("s_093e53dc");

void CTmcDataFSM::onEventCGQueuedClientRefresh()
{
    CHBTrace trace(&onEventCGQueuedClientRefreshTrace);
    trace.info(tmcDataFSMEventFormat, onEventCGQueuedClientRefreshName);
    if (m_current.m_state == 12) {
        hbAssertFailed(1843, tmcDataFSMFile);
    } else if (m_current.m_inAction) {
        CHBFormatString msg(tmcDataFSMIllegalCall, tmcDataFSMName, onEventCGQueuedClientRefreshTrigger);
        hbErrorMsg(1846, tmcDataFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_current.m_inAction = 1;
            bool processed = true;
            if (isInState(2))
                transition(1, 2, 7);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(tmcDataFSMNotProcessed, tmcDataFSMStateNames[m_current.m_state]);
            m_current.m_inAction = 0;
            done = true;
        } while (!done);
    }
}

void CTmcDataFSM::onEventCGQueuedClientEvent()
{
    CHBTrace trace(&onEventCGQueuedClientEventTrace);
    trace.info(tmcDataFSMEventFormat, onEventCGQueuedClientEventName);
    if (m_current.m_state == 12) {
        hbAssertFailed(1734, tmcDataFSMFile);
    } else if (m_current.m_inAction) {
        CHBFormatString msg(tmcDataFSMIllegalCall, tmcDataFSMName, onEventCGQueuedClientEventTrigger);
        hbErrorMsg(1737, tmcDataFSMFile, msg.c_str());
    } else {
        bool done = false;
        do {
            m_current.m_inAction = 1;
            bool processed = true;
            if (isInState(2))
                transition(1, 2, 3);
            else
                processed = false;
            if (trace.isEnabled(8) && !processed)
                trace.info(tmcDataFSMNotProcessed, tmcDataFSMStateNames[m_current.m_state]);
            m_current.m_inAction = 0;
            done = true;
        } while (!done);
    }
}
