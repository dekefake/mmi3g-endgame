/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

struct CConsoleCommand;
struct CConsoleArg;

extern CConsoleCommand demoSpeedCommand __asm__("d_09ce03ec");
extern CConsoleArg demoSpeedValue __asm__("d_09ce03dc");

extern const CHBTraceInfo traceDemoSpeed __asm__("d_09ce0434");
extern const char navPresCtrl[] __asm__("s_0955ee90");

void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, int *out) __asm__("FUN_0807c07c");

class CMapLocationsNavigationCtrl {
public:
    static CMapLocationsNavigationCtrl *getInstance(const char *name) __asm__("FUN_08711068");
    void requestEtcSetDemoModeSpeed(int speed) __asm__("FUN_08711294");
};

int demoSpeedConsole() __asm__("FUN_08562850");
int demoSpeedConsole()
{
    CHBTrace trace(&traceDemoSpeed);
    int speed = 0;
    CMapLocationsNavigationCtrl *navigation = CMapLocationsNavigationCtrl::getInstance(navPresCtrl);
    getArgInt(&demoSpeedCommand, &demoSpeedValue, &speed);
    navigation->requestEtcSetDemoModeSpeed(speed);
    return 0;
}
