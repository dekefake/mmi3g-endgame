/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096eafb0 .LC2=0x096eafd0 .LC3=0x096eafdc .LC1=0x096eafec .LC4=0x096eb22c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceInfo __asm__("d_09d054f8");
extern const CHBTraceInfo traceSetState __asm__("d_09d05594");

void smsObjectCall(int value, const char **data) __asm__("FUN_0895f5a4");
void smsObjectCall2(int value, const char **data) __asm__("FUN_0895fcf8");

void smsObjectCall(int value, const char **data)
{
    CHBTrace trace(&traceInfo);
    trace.info("#---> onSMSConnectedUpdate #%d", *data);
    trace.info("Connection state is %s.", *data ? "connected" : "not connected");
}

void smsObjectCall2(int value, const char **data)
{
    CHBTrace trace(&traceSetState);
    trace.info("#--->10. Set state answer #%d", *data);
}
