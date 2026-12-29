/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV9CMostStub=0x0997d3dc _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN9CMostStubC1Ev=0x09032458 */

#pragma interface

#include "CHBStubBase.h"

class CMostStub : public CHBStubBase {
public:
    CMostStub();
    virtual ~CMostStub();
};

extern const char textSGDTCPParamsProvider[] __asm__("s_0997d410");

CMostStub::CMostStub()
    : CHBStubBase(textSGDTCPParamsProvider, 5)
{
}
