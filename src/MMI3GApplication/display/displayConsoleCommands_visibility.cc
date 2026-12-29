/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

struct CConsoleCommand;
struct CConsoleArg;

void getArgInt(const CConsoleCommand *command, const CConsoleArg *argument, int *value) __asm__("FUN_0807c07c");

class CSPHDisplayManagementProxy {
public:
    void requestDisplayMode(int display, const int &mode) __asm__("FUN_085f575c");
    void requestVisibility(const int &displayable, int display, int isVisible) __asm__("FUN_085f5564");
};

CSPHDisplayManagementProxy *getDisplayManagement() __asm__("FUN_085e6bc4");

extern const CHBTraceInfo traceTestMode __asm__("d_09ce2340");
extern const CConsoleCommand commandMode __asm__("d_09ce22ac");
extern const CConsoleArg argumentModeDisplay __asm__("d_09ce229c");
extern const CConsoleArg argumentModeValue __asm__("d_09ce228c");
extern const CHBTraceInfo traceTestVisibility __asm__("d_09ce231c");
extern const CConsoleCommand commandVisibility __asm__("d_09ce21d8");
extern const CConsoleArg argumentVisibilityID __asm__("d_09ce21c8");
extern const CConsoleArg argumentVisibilityDisplay __asm__("d_09ce21b8");
extern const CConsoleArg argumentVisibilityValue __asm__("d_09ce21a8");

int testDisplayMode() __asm__("FUN_085e6c24");
int testVisibility() __asm__("FUN_085e6dec");

int testDisplayMode()
{
    CHBTrace trace(&traceTestMode);
    int display = -1;
    int mode = -1;
    CSPHDisplayManagementProxy *proxy = getDisplayManagement();
    getArgInt(&commandMode, &argumentModeDisplay, &display);
    getArgInt(&commandMode, &argumentModeValue, &mode);
    if (proxy) {
        proxy->requestDisplayMode(display, int(mode));
        return 0;
    }
    return -1;
}

int testVisibility()
{
    CHBTrace trace(&traceTestVisibility);
    int displayable = -1;
    int display = -1;
    int isVisible = -1;
    CSPHDisplayManagementProxy *proxy = getDisplayManagement();
    getArgInt(&commandVisibility, &argumentVisibilityID, &displayable);
    getArgInt(&commandVisibility, &argumentVisibilityDisplay, &display);
    getArgInt(&commandVisibility, &argumentVisibilityValue, &isVisible);
    if (proxy) {
        proxy->requestVisibility(int(displayable), display, isVisible);
        return 0;
    }
    return -1;
}
