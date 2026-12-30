/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096eb254 .LC1=0x096eb440 */
#include "CHBTrace.h"

class NADSmsPresentationController;

class NADSmsPresentationController {
public:
    void smsServiceChanged(int *) __asm__("FUN_0895fd48");
    void responseAcceptIncoming(void **) __asm__("FUN_089600ec");
};

extern const CHBTraceInfo traceInfo __asm__("d_09d0557c");
extern char s_state[] __asm__("d_096eb24c");
extern char s_state2[] __asm__("d_096eb250");
extern const CHBTraceInfo traceRespondService __asm__("d_09d0551c");

void NADSmsPresentationController::smsServiceChanged(int *data)
{
    CHBTrace trace(&traceInfo);
    trace.info("#--->11.Data is %s available", *data ? s_state : s_state2);
}

void NADSmsPresentationController::responseAcceptIncoming(void **data)
{
    CHBTrace trace(&traceRespondService);
    trace.info("Accept incoming result:%d", *data);
}
