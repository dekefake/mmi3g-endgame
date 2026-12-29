/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CBrowseZoneListenerBase=0x0951ca74 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN23CBrowseZoneListenerBaseD2Ev=0x0845e188 */

#pragma interface

class CHBStubBase {
public:
    virtual ~CHBStubBase();
};

class CBrowseZoneListenerBase : public CHBStubBase {
public:
    virtual ~CBrowseZoneListenerBase();
};

CBrowseZoneListenerBase::~CBrowseZoneListenerBase()
{
}
