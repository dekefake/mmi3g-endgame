/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/bt -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CBthsHmiCtrlClass.h"

extern const CHBTraceInfo tracePhoneBook __asm__("d_09cfd3ac");
extern const char msgMissedCalls[] __asm__("s_09664040");

void onNewMissedCallsUpdate(CBthsPhoneBook *pb, const int &count) __asm__("FUN_08839460");

void onNewMissedCallsUpdate(CBthsPhoneBook *pb, const int &count)
{
    CHBTrace trace(&tracePhoneBook);
    if (trace.isEnabled(64))
        trace.debug(msgMissedCalls, pb->m_ctrl->bthsId(), count);
    if (CBthsApi *api = pb->m_ctrl->m_access.api())
        api->v64(count);
}
