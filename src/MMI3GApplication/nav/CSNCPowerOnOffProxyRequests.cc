/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSNCPowerOnOffProxy10newRequestEi=0x08e4d640 _ZN19CSNCPowerOnOffProxy8request0Ev=0x08e4d690 _ZN19CSNCPowerOnOffProxy8request1Ev=0x08e4d6b8 _ZN19CSNCPowerOnOffProxy8request3Ev=0x08e4d6e0 */
#include "CHBRequestProxy.h"

class CSNCPowerOnOffProxy : public CHBRequestProxy {
public:
    void request0();
    void request1();
    void request3();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSNCPowerOnOffProxy::request0()
{
    post(newRequest(0));
}

void CSNCPowerOnOffProxy::request1()
{
    post(newRequest(1));
}

void CSNCPowerOnOffProxy::request3()
{
    post(newRequest(3));
}
