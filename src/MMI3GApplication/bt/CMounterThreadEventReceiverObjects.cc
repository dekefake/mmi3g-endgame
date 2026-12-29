/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV27CMounterThreadEventReceiver=0x0965723c _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN27CMounterThreadEventReceiverC1Ev=0x0881ea14 */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CMounterThreadEventReceiver : public CHBEventReceiver {
public:
    CMounterThreadEventReceiver();
    virtual ~CMounterThreadEventReceiver();
};

CMounterThreadEventReceiver::CMounterThreadEventReceiver()
{
}
