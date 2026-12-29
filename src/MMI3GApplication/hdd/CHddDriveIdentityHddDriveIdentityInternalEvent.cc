/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN30CHddDriveIdentityInternalEventC2ERK17CHddDriveSettings=0x08536a34 _ZN46CHddDriveIdentityHddDriveIdentityInternalEventC1ERK17CHddDriveSettings=0x08536a6c _ZTV46CHddDriveIdentityHddDriveIdentityInternalEvent=0x09552e78 */

#pragma interface

void *operator new(unsigned size) throw();

class CHddDriveSettings;

class CHddDriveIdentityInternalEvent {
public:
    CHddDriveIdentityInternalEvent(const CHddDriveSettings &data);
    virtual ~CHddDriveIdentityInternalEvent();

private:
    int m_4[50];
};

class CHddDriveIdentityHddDriveIdentityInternalEvent : public CHddDriveIdentityInternalEvent {
public:
    CHddDriveIdentityHddDriveIdentityInternalEvent(const CHddDriveSettings &data);
    virtual ~CHddDriveIdentityHddDriveIdentityInternalEvent();
};

CHddDriveIdentityHddDriveIdentityInternalEvent::CHddDriveIdentityHddDriveIdentityInternalEvent(const CHddDriveSettings &data) : CHddDriveIdentityInternalEvent(data)
{
}

CHddDriveIdentityHddDriveIdentityInternalEvent *createCHddDriveIdentityHddDriveIdentityInternalEvent(const CHddDriveSettings &data) __asm__("FUN_08536a90");

CHddDriveIdentityHddDriveIdentityInternalEvent *createCHddDriveIdentityHddDriveIdentityInternalEvent(const CHddDriveSettings &data)
{
    return new CHddDriveIdentityHddDriveIdentityInternalEvent(data);
}
