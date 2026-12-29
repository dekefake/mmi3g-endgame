/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CHBServiceRequestEventBase=0x093d5004 _ZN14CHBRemoteEventD2Ev=0x080760a8 _ZN26CHBServiceRequestEventBaseD1Ev=0x080738a0 _ZN26CHBServiceRequestEventBaseD0Ev=0x080738c0 _ZdlPv=0x0807e414 */

#pragma interface

class CHBRemoteEvent {
public:
    virtual ~CHBRemoteEvent();
};

class CHBServiceRequestEventBase : public CHBRemoteEvent {
public:
    virtual ~CHBServiceRequestEventBase();
};

CHBServiceRequestEventBase::~CHBServiceRequestEventBase()
{
}
