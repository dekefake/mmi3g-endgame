/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CHBInternalEvent=0x093cafec _ZN16CRemoteEventBaseD2Ev=0x08076774 _ZN16CHBInternalEventD1Ev=0x08075b84 _ZN16CHBInternalEventD0Ev=0x08075ba4 _ZdlPv=0x0807e414 */

#pragma interface

class CRemoteEventBase {
public:
    virtual ~CRemoteEventBase();
};

class CHBInternalEvent : public CRemoteEventBase {
public:
    virtual ~CHBInternalEvent();
};

CHBInternalEvent::~CHBInternalEvent()
{
}
