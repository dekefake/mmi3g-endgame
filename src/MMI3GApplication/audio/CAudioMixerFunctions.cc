/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class MixerSlot {
public:
    int m_pad[113];
};

class CAudioMixer : public MixerSlot {
public:
    void updateChannels() __asm__("FUN_083791b4");
    void resetTransitionTable() __asm__("FUN_083792a4");

    int m_value;
};

extern const CHBTraceInfo traceTransitionTable __asm__("d_09cd94e4");
extern const char sResetTransitionTable[] __asm__("s_094a50c0");
extern const char sMixerWasNotIDLE[] __asm__("s_094a50e4");

void mixerResetSlots(MixerSlot *) __asm__("FUN_08379278");

void CAudioMixer::resetTransitionTable()
{
    CHBTrace trace(&traceTransitionTable);
    trace.info(sResetTransitionTable);
    if (m_value) {
        trace.warning(sMixerWasNotIDLE);
        m_value = 0;
    }
    updateChannels();
    mixerResetSlots(this);
}
