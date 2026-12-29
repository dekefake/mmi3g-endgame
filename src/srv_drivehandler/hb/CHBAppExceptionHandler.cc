/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08050968 _ZN8CHBTraceD1Ev=0x0805091c */

#include "CHBTrace.h"

void hbLogError(int channel, int level, int error, const char *text) __asm__("FUN_080564c0");

extern const char waitFailed[] __asm__("d_08076014") = "error while waiting for terminate request";
extern const char powerFailText[] __asm__("d_08076040") = "power fail exception received";
extern const char terminateText[] __asm__("d_08076060") = "terminate request exception received";
extern const char interruptedText[] __asm__("d_08076088") = "interrupted exception received";

extern const CHBTraceInfo tracePowerFail __asm__("d_08080314");
extern const CHBTraceInfo traceTerminateRequest __asm__("d_08080320");
extern const CHBTraceInfo traceInterrupted __asm__("d_0808032c");

class CHBAppExceptionHandler {
public:
    CHBAppExceptionHandler(unsigned short thread, int *error);
    virtual ~CHBAppExceptionHandler();
    virtual void onPowerFail() __asm__("FUN_08048740");
    virtual void onTerminateRequest() __asm__("FUN_08048790");
    virtual void onInterrupted() __asm__("FUN_080487e0");
    virtual void onError(int error) __asm__("FUN_080486bc");

private:
    void notify(int state) __asm__("FUN_080486f4");

    unsigned short m_thread;
    int *m_error;
};

void CHBAppExceptionHandler::onError(int error)
{
    if (error) {
        hbLogError(0, 1, error, waitFailed);
        *m_error = error;
    }
}

void CHBAppExceptionHandler::onPowerFail()
{
    CHBTrace trace(&tracePowerFail);
    trace.info(powerFailText);
    notify(0);
}

void CHBAppExceptionHandler::onTerminateRequest()
{
    CHBTrace trace(&traceTerminateRequest);
    trace.info(terminateText);
    notify(1);
}

void CHBAppExceptionHandler::onInterrupted()
{
    CHBTrace trace(&traceInterrupted);
    trace.info(interruptedText);
    notify(2);
}
