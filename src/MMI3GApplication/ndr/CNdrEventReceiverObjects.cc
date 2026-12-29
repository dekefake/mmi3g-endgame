/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CNdrEventReceiver=0x095545ec _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN17CNdrEventReceiverC1Ev=0x085411b8 */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CNdrEventReceiver : public CHBEventReceiver {
public:
    CNdrEventReceiver();
    virtual ~CNdrEventReceiver();
};

CNdrEventReceiver::CNdrEventReceiver()
{
}
