/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSWDLITClient.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceCSWDLITClientSetNadAvailable __asm__("d_09ce4d44");
extern const char textSetNadAvailableD[] __asm__("s_095c34c8");
extern const char s_file[] __asm__("s_095c3264");

void CSWDLITClient::setNadAvailable(int isAvailable)
{
    CHBTrace trace(&traceCSWDLITClientSetNadAvailable);
    trace.info(textSetNadAvailableD, isAvailable);
    if (isAvailable)
        m_versionTimer.start(1000, 50);
    else
        hbAssertFailed(746, s_file);
}
