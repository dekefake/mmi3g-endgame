/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CMixer.h"
extern const CHBTraceInfo tiY __asm__("d_09cd90ac");
extern const char msgNoMixer[] __asm__("s_09493dcc");

class CMixerPostCtrl {
public:
    void set(int value) __asm__("FUN_083634e8");
    void now() __asm__("FUN_08363578");

private:
    char m_0[144];
    CMixer *m_mixer;
};

void CMixerPostCtrl::set(int value)
{
    CHBTrace trace(&tiY);
    if (m_mixer->m_attributes.m_validity.attribute(15))
        m_mixer->m_queue.post(1, value);
    else {
        trace.warning(msgNoMixer);
        m_mixer->m_state.report(0);
    }
}

void CMixerPostCtrl::now()
{
    CHBTrace trace(&tiY);
    if (m_mixer->m_attributes.m_validity.attribute(15)) {
        int kind = 0;
        CMixerQueue &queue = m_mixer->m_queue;
        queue.post(kind, CMixerEventTime());
    } else {
        trace.warning(msgNoMixer);
        m_mixer->m_state.report(0);
    }
}
