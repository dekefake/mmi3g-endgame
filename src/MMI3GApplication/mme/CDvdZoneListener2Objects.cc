/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CDvdZoneListener2=0x095024ac _ZN13CZoneListenerC2Ev=0x08459970 _ZN17CDvdZoneListener2C1Ev=0x083f5058 */

#pragma interface

class CZoneListener {
public:
    CZoneListener();
    virtual ~CZoneListener();
};

class CDvdZoneListener2 : public CZoneListener {
public:
    CDvdZoneListener2();
    virtual ~CDvdZoneListener2();
};

CDvdZoneListener2::CDvdZoneListener2()
{
}
