/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "rgTrace.h"

enum ERouteState {
    ROUTE_STATE_RUNNING = 2,
    ROUTE_STATE_STOPPED = 3,
    ROUTE_STATE_INTERRUPTED = 4
};

extern const char s_routeStateChange[] __asm__("s_0946a900");

class CRouteStateTracker {
public:
    const char *stateName(int state) __asm__("FUN_082d19fc");
    void stop() __asm__("FUN_082d1ab4");
    int start() __asm__("FUN_082d1b64");

private:
    int m_state;
    int m_isResumed;
};

void CRouteStateTracker::stop()
{
    if (m_state != ROUTE_STATE_STOPPED) {
        rgTrace(&traceInfo, s_routeStateChange, stateName(m_state), stateName(ROUTE_STATE_STOPPED));
        m_isResumed = 0;
        m_state = ROUTE_STATE_STOPPED;
    }
}

int CRouteStateTracker::start()
{
    int previous = m_state;
    if (m_state != ROUTE_STATE_RUNNING) {
        rgTrace(&traceInfo, s_routeStateChange, stateName(m_state), stateName(ROUTE_STATE_RUNNING));
        previous = m_state;
        m_isResumed = 0;
        if (m_state == ROUTE_STATE_INTERRUPTED)
            m_isResumed = 1;
        m_state = ROUTE_STATE_RUNNING;
    }
    return previous;
}
