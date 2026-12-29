/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV14CSPHConManStub=0x099d5040 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN14CSPHConManStubC2Ev=0x09166f48 */

#pragma interface

#include "CHBStubBase.h"

class CSPHConManStub : public CHBStubBase {
public:
    CSPHConManStub();
    virtual ~CSPHConManStub();
};

extern const char textSPHConMan[] __asm__("s_099d5068");

CSPHConManStub::CSPHConManStub()
    : CHBStubBase(textSPHConMan, 2)
{
}
