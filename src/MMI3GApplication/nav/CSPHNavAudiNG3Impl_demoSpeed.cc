/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x095662dc .LC1=0x09566318 */
#include "CHBTrace.h"

class CHBString
{
public:
    CHBString() : m_data(s_empty) {}

    ~CHBString();
    CHBString &format(const char *format, ...) __asm__("FUN_080786c8");
    static char s_empty[] __asm__("d_09a31390");
    char *m_data;
};

extern const CHBTraceInfo traceNavAudiNG3 __asm__("d_09ce0a5c");

class CSPHNavAudiNG3Impl
{
public:
    void sendAclineCommand(const CHBString &command) __asm__("FUN_08576f58");
    void setDemoModeSpeed(const int *speed) __asm__("FUN_0857718c");
};

void CSPHNavAudiNG3Impl::setDemoModeSpeed(const int *speed)
{
    CHBTrace trace(&traceNavAudiNG3);
    if (trace.isEnabled(64))
        trace.debug("CSPHNavAudiNG3Impl::requestEtcSetDemoModeSpeed(speed:>%i<)", *speed);
    CHBString command;
    command.format("ssd4 %d", *speed);
    sendAclineCommand(command);
}
