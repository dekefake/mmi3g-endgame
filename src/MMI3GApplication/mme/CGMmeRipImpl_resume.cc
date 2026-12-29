/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGMmeRipImpl.h"

extern const CHBTraceInfo traceDms __asm__("d_09cda294");
extern const char textReceivedNotifyReadyCallMDM[] __asm__("s_094fae74");

void CGMmeRipImpl::resume()
{
    CHBTrace trace(&traceDms);
    trace.info(textReceivedNotifyReadyCallMDM);
    m_dmsAccess.initialize();
    setInitState(1);
}
