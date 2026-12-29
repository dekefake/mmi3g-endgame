/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CGMmeOnOffIfBase=0x0951bfac _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN16CGMmeOnOffIfBaseD1Ev=0x08452874 _ZN16CGMmeOnOffIfBaseD0Ev=0x08452894 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBStubBase.h"

class CGMmeOnOffIfBase : public CHBStubBase {
public:
    CGMmeOnOffIfBase();
    virtual ~CGMmeOnOffIfBase();
};

CGMmeOnOffIfBase::~CGMmeOnOffIfBase()
{
}
