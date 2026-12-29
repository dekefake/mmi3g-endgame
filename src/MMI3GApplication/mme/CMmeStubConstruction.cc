/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV8CMmeStub=0x0951c13c _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN8CMmeStubD1Ev=0x08453848 _ZN8CMmeStubD0Ev=0x08453868 _ZdlPv=0x0807e414 _ZN8CMmeStubD2Ev=0x08453828 */

#pragma interface

#include "CHBStubBase.h"

class CMmeStub : public CHBStubBase {
public:
    CMmeStub();
    virtual ~CMmeStub();
};

CMmeStub::~CMmeStub()
{
}
