/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV17CSPHPhonoConvStub=0x099d8374 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN17CSPHPhonoConvStubC1Ev=0x091981ac */

#pragma interface

#include "CHBStubBase.h"

class CSPHPhonoConvStub : public CHBStubBase {
public:
    CSPHPhonoConvStub();
    virtual ~CSPHPhonoConvStub();
};

extern const char textSPHPhonoConv[] __asm__("s_099d839c");

CSPHPhonoConvStub::CSPHPhonoConvStub()
    : CHBStubBase(textSPHPhonoConv, 2)
{
}
