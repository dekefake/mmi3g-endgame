/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -Isrc/MMI3GApplication/bt -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSWDLDevCtrlProgress.h"
#include "CHBTrace.h"

void copyConnectionInfo(CSPHSwdlProgressStub *, const CSwdlConnectionInfo *) __asm__("FUN_087264ec");

extern const CHBTraceInfo tiSet __asm__("d_09ce33cc");
extern const char textSetGeneralProgressStageDDD[] __asm__("s_095ab2c4");

void CSPHSwdlProgressStub::setConnectionInfo(const CSwdlConnectionInfo &info)
{
    CHBTrace trace(&tiSet);
    trace.info(textSetGeneralProgressStageDDD, info.m_connection, info.m_valid, info.m_diagnosis, info.m_network, info.m_locked, info.m_session, info.m_online);
    copyConnectionInfo(this, &info);
}
