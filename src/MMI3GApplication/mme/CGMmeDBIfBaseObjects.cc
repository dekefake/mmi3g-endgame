/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV13CGMmeDBIfBase=0x0951c398 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN13CGMmeDBIfBaseD1Ev=0x084556c0 _ZN13CGMmeDBIfBaseD0Ev=0x084556e0 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBStubBase.h"

class CGMmeDBIfBase : public CHBStubBase {
public:
    CGMmeDBIfBase();
    virtual ~CGMmeDBIfBase();
};

CGMmeDBIfBase::~CGMmeDBIfBase()
{
}
