/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV25CSGObjectAccessDeviceStub=0x0953bde0 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN25CSGObjectAccessDeviceStubD0Ev=0x084c54f8 */
#pragma interface

#include "CHBStubBase.h"

class CSGObjectAccessDeviceStub : public CHBStubBase {
public:
    CSGObjectAccessDeviceStub();
    virtual ~CSGObjectAccessDeviceStub();
    void operator delete(void *object) __asm__("FUN_0807e414");
};

CSGObjectAccessDeviceStub::~CSGObjectAccessDeviceStub()
{
}
