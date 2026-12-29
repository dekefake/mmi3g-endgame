/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CSGTmcWndCmd {
public:
    void setTmcWndCmd_State(const int &state) __asm__("FUN_080d33ec");
    void setTmcWndCmd_CurrentCountryString(CHBString *currentCountryString) __asm__("FUN_080d34e0");
    void setTmcWndCmd_IsLocationTableAvailable(int locationTableAvailable) __asm__("FUN_080d3548");
};

extern const CHBTraceInfo traceOut __asm__("d_09a6c7cc");
extern const char sSetTmcWndCmdState[] __asm__("s_093e24bc");
extern const char sSetTmcWndCmdCurrentCountryString[] __asm__("s_093e24f4");
extern const char sSetTmcWndCmdIsLocationTableAvailable[] __asm__("s_093e251c");

void set(CSGTmcWndCmd *, int) __asm__("FUN_080ede4c");
void handle2(CSGTmcWndCmd *, CHBString *) __asm__("FUN_080ede88");
void handle(CSGTmcWndCmd *, const int &) __asm__("FUN_080edf20");

void CSGTmcWndCmd::setTmcWndCmd_State(const int &state)
{
    CHBTrace trace(&traceOut);
    if (trace.isEnabled(64))
        trace.debug(sSetTmcWndCmdState, state);
    handle(this, state);
}

void CSGTmcWndCmd::setTmcWndCmd_CurrentCountryString(CHBString *currentCountryString)
{
    CHBTrace trace(&traceOut);
    if (trace.isEnabled(64))
        trace.debug(sSetTmcWndCmdCurrentCountryString, currentCountryString->c_str());
    handle2(this, currentCountryString);
}

void CSGTmcWndCmd::setTmcWndCmd_IsLocationTableAvailable(int locationTableAvailable)
{
    CHBTrace trace(&traceOut);
    if (trace.isEnabled(64))
        trace.debug(sSetTmcWndCmdIsLocationTableAvailable, locationTableAvailable);
    set(this, locationTableAvailable);
}
