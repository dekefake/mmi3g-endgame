/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CPhonePart12Base=0x099da08c _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN16CPhonePart12BaseD2Ev=0x091b6cfc */

#pragma interface

#include "CHBStubBase.h"

class CPhonePart12Base : public CHBStubBase {
public:
    CPhonePart12Base();
    virtual ~CPhonePart12Base();
};

CPhonePart12Base::~CPhonePart12Base()
{
}
