/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSPHNavLanguage.h"

extern const CHBTraceInfo traceResponse __asm__("d_09ce0b68");
extern const char sTriggerVoiceOutputExResult[] __asm__("s_0956c5d4");

enum { VOICE_OUTPUT_PLAYED = 1, VOICE_OUTPUT_RETRY_DELAY = 1000 };

void CSPHNavLanguage::responseAFA_TriggerVoiceOutputExResult(const int &result, int handle)
{
    CHBTrace trace(&traceResponse);
    if (trace.isEnabled(64))
        trace.debug(sTriggerVoiceOutputExResult, handle, result);
    if (handle != VOICE_OUTPUT_PLAYED && result) {
        m_isVoiceOutputFailed = 1;
        m_retryTimer.start(VOICE_OUTPUT_RETRY_DELAY, 1);
    }
}
