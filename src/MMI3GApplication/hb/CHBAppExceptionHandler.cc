/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CHBStateRequest {
public:
    void notify(int) __asm__("FUN_0806cca0");
};

class CHBAppExceptionHandler : public CHBStateRequest {
public:
    void onPowerFail() __asm__("FUN_0806ccec");
    void onTerminateRequest() __asm__("FUN_0806cd3c");
    void onInterrupted() __asm__("FUN_0806cd8c");
};

extern const CHBTraceInfo traceOnPowerFail __asm__("d_09a6b188");
extern const CHBTraceInfo traceOnTerminateRequest __asm__("d_09a6b194");
extern const CHBTraceInfo traceOnInterrupted __asm__("d_09a6b1a0");
extern const char sPowerFailExceptionReceived[] __asm__("s_093d46c4");
extern const char sTerminateRequestExceptionReceived[] __asm__("s_093d46e4");
extern const char sInterruptedExceptionReceived[] __asm__("s_093d470c");

void CHBAppExceptionHandler::onPowerFail()
{
    CHBTrace trace(&traceOnPowerFail);
    trace.info(sPowerFailExceptionReceived);
    notify(0);
}

void CHBAppExceptionHandler::onTerminateRequest()
{
    CHBTrace trace(&traceOnTerminateRequest);
    trace.info(sTerminateRequestExceptionReceived);
    notify(1);
}

void CHBAppExceptionHandler::onInterrupted()
{
    CHBTrace trace(&traceOnInterrupted);
    trace.info(sInterruptedExceptionReceived);
    notify(2);
}
