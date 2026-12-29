/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096a4ec0 */
#include "CHBTrace.h"

class CInfotainmentRecorderPresCtrl;

class CInfotainmentRecorderPresCtrl {
public:
    void call(int *) __asm__("FUN_088d1144");
};

extern const CHBTraceInfo traceDsi __asm__("d_09d01818");

void logDestination(int, int, int) __asm__("FUN_09027bd4");

void CInfotainmentRecorderPresCtrl::call(int *data)
{
    CHBTrace trace(&traceDsi);
    if (trace.isEnabled(64))
        trace.debug("requestMMIPanel_LogEntry: Panel Name: %s", *data + 17);
    logDestination(*data + 17, 0, 0);
}
