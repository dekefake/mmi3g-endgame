/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN19CSwdlMainUnitTargetC1ERK9CHBStringS2_=0x086d4884 _ZTV19CSwdlMainUnitTarget=0x095ca580 _ZN23CSPSwdlDevCtrlClientJobC2EPKc=0x086c070c _ZN15CSwdlTargetBaseC2ERK9CHBStringiiii=0x086b2828 _ZN17CSwdlUpdateStatusC1Ev=0x086d2f84 _ZN14CSwdlImageListC1Ev=0x086cfdfc */
#include "CSwdlMainUnitTarget.h"
#include "CHBTrace.h"

extern const CHBTraceInfo s_createTrace __asm__("d_09ce55f8");
extern const char s_presCtrl[] __asm__("s_095ca898");
extern const char s_createClient[] __asm__("s_095ca8b4");

CSwdlMainUnitTarget::CSwdlMainUnitTarget(const CHBString &name, const CHBString &client)
    : CSwdlTargetBase(client, 0, 0, 0, 512), CSPSwdlDevCtrlClientJob(s_presCtrl), m_worker(0), m_name(name)
{
    CHBTrace trace(&s_createTrace);
    if (trace.isEnabled(64))
        trace.debug(s_createClient, client.c_str(), name.c_str());
    setNotification(0xc0000008, 1);
    readVersions(0);
    setReady(0);
}
