/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSGDTCPParamLoaderProxy10newRequestEi=0x08524938 _ZN23CSGDTCPParamLoaderProxy8request0Ev=0x08524988 _ZN23CSGDTCPParamLoaderProxy8request1Ev=0x085249b0 */
#include "CHBRequestProxy.h"

class CSGDTCPParamLoaderProxy : public CHBRequestProxy {
public:
    void request0();
    void request1();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSGDTCPParamLoaderProxy::request0()
{
    post(newRequest(0));
}

void CSGDTCPParamLoaderProxy::request1()
{
    post(newRequest(1));
}
