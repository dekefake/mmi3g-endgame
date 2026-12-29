/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -Isrc/MMI3GApplication/bt -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CASWDLClient.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceDownloadModeEstablished __asm__("d_09ce5018");
extern const char textDownloadModeEstablished[] __asm__("s_095c4e78");
void stopTimer(CSWTimer *timer) __asm__("FUN_086ed11a");

void CASWDLClient::onDownloadModeEstablished()
{
    CHBTrace trace(&traceDownloadModeEstablished);
    trace.info(textDownloadModeEstablished, identifier(), downloadStatus());
    m_confirmed = 1;
    stopTimer(&m_connectTimer);
}
