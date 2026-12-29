/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSGMmeDVDStubC2Ev=0x08457790 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV16CDvdZoneListener=0x09502428 _ZN16CDvdZoneListenerC1EP18CGMmeDvdControllerRK9CHBString=0x083f435c */
#pragma interface

#include "CHBString.h"

class CGMmeDvdController;

class CSGMmeDVDStub {
public:
    CSGMmeDVDStub();
    virtual ~CSGMmeDVDStub();

private:
    int m_4[80];
};

class CDvdZoneListener : public CSGMmeDVDStub {
public:
    CDvdZoneListener(CGMmeDvdController *controller, const CHBString &zone);
    virtual ~CDvdZoneListener();

private:
    CGMmeDvdController *m_controller;
    CHBString m_zone;
};

CDvdZoneListener::CDvdZoneListener(CGMmeDvdController *controller, const CHBString &zone)
    : m_controller(controller), m_zone(zone)
{
}
