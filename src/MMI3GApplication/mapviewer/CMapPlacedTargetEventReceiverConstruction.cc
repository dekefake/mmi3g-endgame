/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CMapPlacedTargetEventReceiver=0x09a01454 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN29CMapPlacedTargetEventReceiverC1Ev=0x092a357c _ZTV30CMapPlacedTargetEventReceiver2=0x09a01468 _ZN30CMapPlacedTargetEventReceiver2C1Ev=0x092a35a0 */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CMapPlacedTargetEventReceiver : public CHBEventReceiver {
public:
    CMapPlacedTargetEventReceiver();
    virtual ~CMapPlacedTargetEventReceiver();
};

class CMapPlacedTargetEventReceiver2 : public CHBEventReceiver {
public:
    CMapPlacedTargetEventReceiver2();
    virtual ~CMapPlacedTargetEventReceiver2();
};

CMapPlacedTargetEventReceiver::CMapPlacedTargetEventReceiver()
{
}

CMapPlacedTargetEventReceiver2::CMapPlacedTargetEventReceiver2()
{
}
