/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CtemicBthsApi.h"

extern const CHBTraceInfo traceCtemicBthsApiOnSMSBufferState __asm__("d_09d78588");
extern const char textCtemicBthsApiOnSMS[] __asm__("s_09965368");

void CtemicBthsApi::onSMSBufferState(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceCtemicBthsApiOnSMSBufferState);
    if (callback)
        trace.error(textCtemicBthsApiOnSMS);
}
