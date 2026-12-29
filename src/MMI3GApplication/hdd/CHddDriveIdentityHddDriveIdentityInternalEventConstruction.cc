/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV46CHddDriveIdentityHddDriveIdentityInternalEvent=0x09552e78 _ZN30CHddDriveIdentityInternalEventC2Ev=0x08536a34 _ZN46CHddDriveIdentityHddDriveIdentityInternalEventC1Ev=0x08536a6c */

#pragma interface

class CHddDriveIdentityInternalEvent {
public:
    CHddDriveIdentityInternalEvent();
    virtual ~CHddDriveIdentityInternalEvent();
};

class CHddDriveIdentityHddDriveIdentityInternalEvent : public CHddDriveIdentityInternalEvent {
public:
    CHddDriveIdentityHddDriveIdentityInternalEvent();
    virtual ~CHddDriveIdentityHddDriveIdentityInternalEvent();
};

CHddDriveIdentityHddDriveIdentityInternalEvent::CHddDriveIdentityHddDriveIdentityInternalEvent()
{
}
