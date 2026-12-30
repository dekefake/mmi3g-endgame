/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "COnOffFSMHandler.h"

extern const CHBTraceInfo traceCOnOffFSMHandlerF23f4 __asm__("d_09d0202c");
extern const char textStateLeaveModeD[] __asm__("s_096aba90");

int COnOffFSMHandler::f23f4()
{
    CHBTrace trace(&traceCOnOffFSMHandlerF23f4);
    int result = m_data.getDiagnosisIsActive() ? 10 : 1;
    trace.info(textStateLeaveModeD, result);
    return result;
}
