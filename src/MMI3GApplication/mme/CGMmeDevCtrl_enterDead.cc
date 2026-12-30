/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceEnterDead __asm__("d_09cda09c");
extern const char msgMmeDead[] __asm__("s_094f8b0c");
extern const char msgMmeDeadEvent[] __asm__("s_094f8b74");

void reportEvent(int source, int severity, const char *text) __asm__("FUN_08082e60");

class CGMmeStatePublisher {
public:
    void setState(const int &state) __asm__("FUN_083e4284");

private:
    int m_0[334];
};

class CGMmeDevCtrl {
public:
    void enterDead() __asm__("FUN_083d3780");
    void setAvailable(int isUnavailable) __asm__("FUN_083d34dc");

private:
    int m_0[39];
    CGMmeStatePublisher m_publisher;
    int m_state;
    int m_1496[51];
    int m_phase;
};

void CGMmeDevCtrl::enterDead()
{
    CHBTrace trace(&traceEnterDead);
    trace.error(msgMmeDead);
    reportEvent(0, 2, msgMmeDeadEvent);
    setAvailable(1);
    m_phase = 2;
    m_state = 8;
    m_publisher.setState(m_state);
}
