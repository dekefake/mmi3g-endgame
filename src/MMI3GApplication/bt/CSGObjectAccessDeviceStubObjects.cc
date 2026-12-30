/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV25CSGObjectAccessDeviceStub=0x0953bde0 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN25CSGObjectAccessDeviceStubD1Ev=0x084c54d8 _ZN25CSGObjectAccessDeviceStubD2Ev=0x084c54b8 */

#pragma interface

#include "CHBStubBase.h"

class CSGObjectAccessDeviceStub : public CHBStubBase {
public:
    CSGObjectAccessDeviceStub();
    virtual ~CSGObjectAccessDeviceStub();
};

CSGObjectAccessDeviceStub::~CSGObjectAccessDeviceStub()
{
}
