/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV10CAudioStub=0x09936d70 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN10CAudioStubD1Ev=0x08f80774 _ZN10CAudioStubD0Ev=0x08f80794 _ZdlPv=0x0807e414 _ZN10CAudioStubD2Ev=0x08f80754 */

#pragma interface

#include "CHBStubBase.h"

class CAudioStub : public CHBStubBase {
public:
    CAudioStub();
    virtual ~CAudioStub();
};

CAudioStub::~CAudioStub()
{
}
