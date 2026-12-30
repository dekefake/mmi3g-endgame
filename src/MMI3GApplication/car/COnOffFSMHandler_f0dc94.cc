/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "COnOffFSMHandler.h"

extern const CHBTraceInfo traceCOnOffFSMHandlerF0dc94 __asm__("d_09d01fb4");
extern const char textSettingLastFSMStateTo[] __asm__("s_096aad98");

int COnOffFSMHandler::f0dc94()
{
    int result = 3;
    CHBTrace trace(&traceCOnOffFSMHandlerF0dc94);
    if (m_1a4 && m_1a0)
        result = 1;
    else if (!m_1a4 && m_19c)
        result = 4;
    trace.info(textSettingLastFSMStateTo, result);
    return result;
}
