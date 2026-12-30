/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CProfileManagerPresCtrl.h"

extern const CHBTraceInfo traceSetPinResult __asm__("d_09cffb44");
extern const CHBTraceInfo traceSetNameResult __asm__("d_09cffb2c");
extern const CHBTraceInfo traceEntryMeterResult __asm__("d_09cffa6c");
extern const char textOk[] __asm__("d_0968a6c0");
extern const char textFailed[] __asm__("s_0968a6c4");
extern const char textSetPinResult[] __asm__("s_0968a9cc");
extern const char textSetNameResult[] __asm__("s_0968aaac");
extern const char textEntryMeterResult[] __asm__("s_0968b134");

void CProfileManagerPresCtrl::finalizeSetPINresult(const int &result)
{
    CHBTrace trace(&traceSetPinResult);
    trace.info(textSetPinResult, m_downloadError == 0 ? textOk : textFailed);
    setPinResult(result);
    finishJob();
}

void CProfileManagerPresCtrl::finalizeSetProfileNameResult(const int &result)
{
    CHBTrace trace(&traceSetNameResult);
    trace.info(textSetNameResult, result != 0 ? textOk : textFailed);
    setNameResult(result);
    finishJob();
}

void CProfileManagerPresCtrl::finalizeEntryMeterResult(const unsigned &localEntries, const unsigned &phoneEntries,
                                                       const unsigned &totalPhoneEntries)
{
    CHBTrace trace(&traceEntryMeterResult);
    trace.info(textEntryMeterResult, localEntries, phoneEntries, totalPhoneEntries);
    entryMeterResult(localEntries, phoneEntries, totalPhoneEntries);
    finishJob();
}
