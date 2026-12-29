/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CDvdZoneListener2=0x095024ac _ZN13CZoneListenerD2Ev=0x08459994 _ZN17CDvdZoneListener2D1Ev=0x083f507c _ZN17CDvdZoneListener2D0Ev=0x083f509c _ZdlPv=0x0807e414 */

#pragma interface

class CZoneListener {
public:
    virtual ~CZoneListener();
};

class CDvdZoneListener2 : public CZoneListener {
public:
    virtual ~CDvdZoneListener2();
};

CDvdZoneListener2::~CDvdZoneListener2()
{
}
