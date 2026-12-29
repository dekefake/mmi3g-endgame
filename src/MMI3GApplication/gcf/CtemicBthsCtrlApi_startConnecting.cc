/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CtemicBthsCtrlApi.h"

extern const CHBTraceInfo traceCtemicBthsCtrlApiStartConnecting __asm__("d_09d78de0");
extern const char textCtemicBthsCtrlApiStartConnectingOpen[] __asm__("s_0996eab4");
extern const char textCtemicBthsCtrlApiStartConnectingAdd[] __asm__("s_0996eaec");
extern const char textCtemicBthsCtrlApiStartConnectingRegister[] __asm__("s_0996eb20");

void CtemicBthsCtrlApi::startConnecting(CtemicscpapiListener *listener)
{
    CHBTrace trace(&traceCtemicBthsCtrlApiStartConnecting);
    trace.info(textCtemicBthsCtrlApiStartConnectingOpen);
    init();
    trace.info(textCtemicBthsCtrlApiStartConnectingAdd);
    addListener(this);
    trace.info(textCtemicBthsCtrlApiStartConnectingRegister);
    start();
}
