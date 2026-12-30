/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceFromAmp __asm__("d_09cd91a4");
extern const char s_muteAllUnsupported[] __asm__("s_094972d4");
extern const char s_muteStatus[] __asm__("s_09497314");
extern const char s_muteUnexpected[] __asm__("s_09497344");

class CAmpLC {
public:
    void statusMute(const int channel, int mute) __asm__("FUN_0836dc48");

private:
    int m_0[56];
    int m_mute[8];
};

void CAmpLC::statusMute(const int channel, int mute)
{
    CHBTrace trace(&traceFromAmp);
    if (channel == 0) {
        trace.error(s_muteAllUnsupported);
    } else if (m_mute[channel] == mute) {
        trace.info(s_muteStatus);
    } else {
        trace.error(s_muteUnexpected);
    }
}
