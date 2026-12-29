/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPSwdlClientProxy10newRequestEi=0x086bfbf8 _ZN18CSPSwdlClientProxy8request0Ev=0x086bfc48 */
#include "CHBRequestProxy.h"

class CSPSwdlClientProxy : public CHBRequestProxy {
public:
    void request0();

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPSwdlClientProxy::request0()
{
    post(newRequest(0));
}
