/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGTmcData.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceCGTmcDataUpdateMessage __asm__("d_09d8acec");
extern const char textRefreshMessageD[] __asm__("s_09a13dc4");

void CGTmcData::updateMessage(const CGTmcEvent &event)
{
    CHBTrace trace(&traceCGTmcDataUpdateMessage);
    trace.info(textRefreshMessageD, event.m_id);
    deleteMessage(event.m_id);
    addMessage(event);
}
