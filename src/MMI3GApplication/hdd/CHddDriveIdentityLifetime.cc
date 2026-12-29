/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CHddDriveIdentityC1Ev=0x08536708 _ZTV46CHddDriveIdentityHddDriveIdentityInternalEvent=0x09552e78 _ZN30CHddDriveIdentityInternalEventD2Ev=0x085369c4 _ZN46CHddDriveIdentityHddDriveIdentityInternalEventD1Ev=0x08537354 _ZN46CHddDriveIdentityHddDriveIdentityInternalEventD0Ev=0x08537374 _ZdlPv=0x0807e414 */

#pragma interface

class CHddDriveIdentity {
public:
    CHddDriveIdentity();
    void init() __asm__("FUN_08539868");
};

class CHddDriveIdentityInternalEvent {
public:
    virtual ~CHddDriveIdentityInternalEvent();
};

class CHddDriveIdentityHddDriveIdentityInternalEvent : public CHddDriveIdentityInternalEvent {
public:
    virtual ~CHddDriveIdentityHddDriveIdentityInternalEvent();
};

CHddDriveIdentity::CHddDriveIdentity()
{
    init();
}

CHddDriveIdentityHddDriveIdentityInternalEvent::~CHddDriveIdentityHddDriveIdentityInternalEvent()
{
}
