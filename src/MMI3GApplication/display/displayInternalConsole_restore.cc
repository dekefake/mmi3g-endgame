/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

struct CConsoleCommand;
struct CConsoleArg;

extern CConsoleCommand restoreContextCommand __asm__("d_09d015ac");
extern CConsoleArg restoreContextDisplay __asm__("d_09d0159c");

extern const CHBTraceInfo traceRestoreContext __asm__("d_09d01620");

void getArgInt(CConsoleCommand *cmd, CConsoleArg *arg, int *out) __asm__("FUN_0807c07c");

class CDisplayInternalControlProxy {
public:
    void requestRestoreContext(int display) __asm__("FUN_088d2c08");
};

CDisplayInternalControlProxy *getDisplayInternalControl() __asm__("FUN_088cf578");

int testRestoreContext() __asm__("FUN_088cf664");
int testRestoreContext()
{
    CHBTrace trace(&traceRestoreContext);
    int display = -1;
    CDisplayInternalControlProxy *proxy = getDisplayInternalControl();
    getArgInt(&restoreContextCommand, &restoreContextDisplay, &display);
    if (proxy) {
        proxy->requestRestoreContext(display);
        return 0;
    }
    return -1;
}
