/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSPHSplashscreenCtrlProxy10newRequestEi=0x088d3d28 _ZN25CSPHSplashscreenCtrlProxy8request0Ev=0x088d3d78 */
#include "CHBRequestProxy.h"

class CSPHSplashscreenCtrlProxy : public CHBRequestProxy {
public:
    void request0();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHSplashscreenCtrlProxy::request0()
{
    post(newRequest(0));
}
