/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceCreateMOSTStop __asm__("d_09cdfe90");
extern const char msgUnableToSend[] __asm__("d_09556290");
extern const char msgNoStop[] __asm__("s_095562d8");

class CGWavePlayerQueue {
public:
    virtual ~CGWavePlayerQueue();
    virtual void v2();
    virtual int send(void *message, int timeout);
};

class CGWavePlayerPlayStates {
public:
    virtual ~CGWavePlayerPlayStates();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void stopped(int handle);
};

class CGWavePlayerDevImpl {
public:
    CGWavePlayerPlayStates *playState() __asm__("FUN_08551764");
    void createMOSTStop() __asm__("FUN_08548078");

private:
    int m_0[78];
    CGWavePlayerQueue *m_queue;
    int m_316[53];
    int m_states[10];
    unsigned char m_instance;
    int m_message[8];
    int m_isPlaying;
    int m_608[2];
    int m_handle;
};

void CGWavePlayerDevImpl::createMOSTStop()
{
    CHBTrace trace(&traceCreateMOSTStop);
    if (m_handle) {
        if (!m_queue->send(m_message, -1))
            trace.warning(msgUnableToSend, m_instance);
        reinterpret_cast<CGWavePlayerDevImpl *>(m_states)->playState()->stopped(m_handle);
        m_isPlaying = 0;
    } else {
        trace.error(msgNoStop, m_instance);
    }
}
