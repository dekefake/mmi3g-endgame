/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV27CHBServiceResponseEventBase=0x093d4e04 _ZN14CHBRemoteEventD2Ev=0x080760a8 _ZN27CHBServiceResponseEventBaseD1Ev=0x08072330 _ZN27CHBServiceResponseEventBaseD0Ev=0x08072350 _ZdlPv=0x0807e414 */

#pragma interface

class CHBRemoteEvent {
public:
    virtual ~CHBRemoteEvent();
};

class CHBServiceResponseEventBase : public CHBRemoteEvent {
public:
    virtual ~CHBServiceResponseEventBase();
};

CHBServiceResponseEventBase::~CHBServiceResponseEventBase()
{
}
