/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN13CHBWPLJobDataC1Ev=0x0854b9f0 _ZTV13CHBWPLJobData=0x095571c8 _ZN13CHBWaveStreamC1Ev=0x0854ec98 */
#include "CHBGWavePlayer.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceJob __asm__("d_09cdff00");
extern const char sDummyAccess[] __asm__("s_0955729c");

CHBWaveStream *CHBWPLJobData::getSoundData()
{
    CHBTrace trace(&traceJob);
    if (!m_soundData) {
        trace.error(sDummyAccess);
        return &m_dummy;
    }
    return m_soundData;
}

CHBWPLJobData::CHBWPLJobData()
    : m_soundData(0), m_state(6), m_previousState(6), m_hasRepeatCount(0), m_played(-1), m_total(-1), m_noPause(0),
      m_filled(0), m_repeats(-1), m_stopped(0), m_synthesized(0), m_continuous(1)
{
}
