/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CSGTmcCmdCtrl {
public:
    static void requestTmcCmdCtrl_RegisterClient(int, CHBString *registerClient) __asm__("FUN_080e210c");
    void setTmcCmdCtrl_State(int state) __asm__("FUN_080e21b4");
    void setTmcCmdCtrl_SiriusState(int siriusState) __asm__("FUN_080e220c");
    void setTmcCmdCtrl_IsLocationTableAvailable(int locationTableAvailable) __asm__("FUN_080e2338");
};

extern const CHBTraceInfo traceOut __asm__("d_09a6c8a4");
extern const CHBTraceInfo traceIn __asm__("d_09a6c8b0");
extern const char sRequestTmcCmdCtrlRegisterClient[] __asm__("s_093e42dc");
extern const char sSetTmcCmdCtrlState[] __asm__("s_093e4328");
extern const char sSetTmcCmdCtrlSiriusState[] __asm__("s_093e4340");
extern const char sSetTmcCmdCtrlIsLocationTableAvailable[] __asm__("s_093e43a0");

void set2(CSGTmcCmdCtrl *, int) __asm__("FUN_080f2370");
void set3(CSGTmcCmdCtrl *, int) __asm__("FUN_080f24dc");
void set(CSGTmcCmdCtrl *, int) __asm__("FUN_080f2574");

void CSGTmcCmdCtrl::requestTmcCmdCtrl_RegisterClient(int, CHBString *registerClient)
{
    CHBTrace trace(&traceIn);
    trace.info(sRequestTmcCmdCtrlRegisterClient, registerClient->c_str());
}

void CSGTmcCmdCtrl::setTmcCmdCtrl_State(int state)
{
    CHBTrace trace(&traceOut);
    trace.info(sSetTmcCmdCtrlState, state);
    set(this, state);
}

void CSGTmcCmdCtrl::setTmcCmdCtrl_SiriusState(int siriusState)
{
    CHBTrace trace(&traceOut);
    trace.info(sSetTmcCmdCtrlSiriusState, siriusState);
    set2(this, siriusState);
}

void CSGTmcCmdCtrl::setTmcCmdCtrl_IsLocationTableAvailable(int locationTableAvailable)
{
    CHBTrace trace(&traceOut);
    trace.info(sSetTmcCmdCtrlIsLocationTableAvailable, locationTableAvailable);
    set3(this, locationTableAvailable);
}
