/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CSPHSplashscreenCtrlProxy {
public:
    void requestCheckSetSplashscreen() __asm__("FUN_088d3d78");
};

class CDisplayManagementPresCtrlCallback {
public:
    static int checkSetSplashscreen() __asm__("FUN_088cf524");
};

extern const CHBTraceInfo traceCheckSetSplashscreenCB __asm__("d_09d01638");

CSPHSplashscreenCtrlProxy *handle() __asm__("FUN_088cf4c4");

int CDisplayManagementPresCtrlCallback::checkSetSplashscreen()
{
    CHBTrace trace(&traceCheckSetSplashscreenCB);
    CSPHSplashscreenCtrlProxy *splashscreenCtrlProxy = handle();
    if (splashscreenCtrlProxy) {
        splashscreenCtrlProxy->requestCheckSetSplashscreen();
        return 0;
    } else {
        return -1;
    }
}
