/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV23CBrowseZoneListenerBase=0x0951ca74 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN23CBrowseZoneListenerBaseD1Ev=0x0845e1a8 _ZN23CBrowseZoneListenerBaseD0Ev=0x0845e1c8 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBStubBase.h"

class CBrowseZoneListenerBase : public CHBStubBase {
public:
    CBrowseZoneListenerBase();
    virtual ~CBrowseZoneListenerBase();
};

CBrowseZoneListenerBase::~CBrowseZoneListenerBase()
{
}
