/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CHBRemoteEvent=0x093d5270 _ZN16CRemoteEventBaseD2Ev=0x08076774 _ZN14CHBRemoteEventD1Ev=0x080760c8 _ZN14CHBRemoteEventD0Ev=0x080760e8 _ZdlPv=0x0807e414 */

#pragma interface

class CRemoteEventBase {
public:
    virtual ~CRemoteEventBase();
};

class CHBRemoteEvent : public CRemoteEventBase {
public:
    virtual ~CHBRemoteEvent();
};

CHBRemoteEvent::~CHBRemoteEvent()
{
}
