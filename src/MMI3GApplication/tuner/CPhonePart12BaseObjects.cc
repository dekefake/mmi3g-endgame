/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CPhonePart12Base=0x099da08c _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN16CPhonePart12BaseD1Ev=0x091b6d1c _ZN16CPhonePart12BaseD0Ev=0x091b6d3c _ZdlPv=0x0807e414 */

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
