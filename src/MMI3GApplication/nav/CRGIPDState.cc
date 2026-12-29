/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "rgTrace.h"

extern const char s_ipdStateChange[] __asm__("s_0945ccdc");
extern const char s_ipdEventSeen[] __asm__("s_0945ccf0");

class CRGIPDState {
public:
    const char *name(int state) __asm__("FUN_0829adc0");
    int set(int state) __asm__("FUN_0829addc");
    int handleEvent(int *event, int next, const char *name) __asm__("FUN_0829ae34");

private:
    int m_0[6];
    int m_state;
};

int CRGIPDState::set(int state)
{
    if (state == m_state)
        return 0;
    rgTrace(&traceInfo, s_ipdStateChange, name(m_state), name(state));
    m_state = state;
    return 1;
}

int CRGIPDState::handleEvent(int *event, int next, const char *name)
{
    if (*event && next != m_state) {
        rgTrace(&traceInfo, s_ipdEventSeen, name);
        set(next);
        *event = 0;
        return 1;
    }
    return 0;
}
