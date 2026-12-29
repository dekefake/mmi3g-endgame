/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPHPowerManagementProxy10newRequestEi=0x0919d384 _ZN24CSPHPowerManagementProxy8request0Ev=0x0919d3d4 _ZN24CSPHPowerManagementProxy8request1Ev=0x0919d3fc _ZN24CSPHPowerManagementProxy8request2Ev=0x0919d424 */
#include "CHBRequestProxy.h"

class CSPHPowerManagementProxy : public CHBRequestProxy {
public:
    void request0();
    void request1();
    void request2();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHPowerManagementProxy::request0()
{
    post(newRequest(0));
}

void CSPHPowerManagementProxy::request1()
{
    post(newRequest(1));
}

void CSPHPowerManagementProxy::request2()
{
    post(newRequest(2));
}
