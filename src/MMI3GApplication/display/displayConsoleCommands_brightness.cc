/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

struct CConsoleCommand;
struct CConsoleArg;

extern CConsoleCommand setBrightnessCommand __asm__("d_09ce2270");
extern CConsoleArg setBrightnessDisplay __asm__("d_09ce2260");
extern CConsoleArg setBrightnessPercentage __asm__("d_09ce2250");
extern CConsoleCommand switchContextCommand __asm__("d_09ce20e4");
extern CConsoleArg switchContextContext __asm__("d_09ce20d4");
extern CConsoleArg switchContextDisplay __asm__("d_09ce20c4");

extern const CHBTraceInfo traceSetBrightness __asm__("d_09ce2334");
extern const CHBTraceInfo traceSwitchContext __asm__("d_09ce22f8");
extern const char sNoProxy[] __asm__("s_09595bd0");

void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, int *out) __asm__("FUN_0807c07c");

class CSPHDisplayManagementProxy {
public:
    void requestSetBrightness(int display, int percentage) __asm__("FUN_085f57f4");
    void requestSwitchContext(int context, int display) __asm__("FUN_085f5524");
};

CSPHDisplayManagementProxy *getDisplayManagement() __asm__("FUN_085e6bc4");

int testSetBrightness() __asm__("FUN_085e6cb0");
int testSwitchContext() __asm__("FUN_085e7050");

int testSetBrightness()
{
    CHBTrace trace(&traceSetBrightness);
    int display = -1;
    int percentage = -1;
    CSPHDisplayManagementProxy *proxy = getDisplayManagement();
    getArgInt(&setBrightnessCommand, &setBrightnessDisplay, &display);
    getArgInt(&setBrightnessCommand, &setBrightnessPercentage, &percentage);
    if (proxy) {
        proxy->requestSetBrightness(display, percentage);
        return 0;
    }
    return -1;
}

int testSwitchContext()
{
    CHBTrace trace(&traceSwitchContext);
    int display = -1;
    int context = -1;
    CSPHDisplayManagementProxy *proxy = getDisplayManagement();
    getArgInt(&switchContextCommand, &switchContextContext, &context);
    getArgInt(&switchContextCommand, &switchContextDisplay, &display);
    if (proxy) {
        proxy->requestSwitchContext(context, display);
        return 0;
    }
    trace.error(sNoProxy);
    return -1;
}
