/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CSNavOnOffShutDownServiceProxy10newRequestEi=0x08e451c0 _ZN30CSNavOnOffShutDownServiceProxy8request0Ev=0x08e45210 _ZN30CSNavOnOffShutDownServiceProxy8request1Ev=0x08e45238 _ZN30CSNavOnOffShutDownServiceProxy8request2Ev=0x08e45260 */
#include "CHBRequestProxy.h"

class CSNavOnOffShutDownServiceProxy : public CHBRequestProxy {
public:
    void request0();
    void request1();
    void request2();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSNavOnOffShutDownServiceProxy::request0()
{
    post(newRequest(0));
}

void CSNavOnOffShutDownServiceProxy::request1()
{
    post(newRequest(1));
}

void CSNavOnOffShutDownServiceProxy::request2()
{
    post(newRequest(2));
}
