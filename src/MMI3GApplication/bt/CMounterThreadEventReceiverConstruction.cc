/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV27CMounterThreadEventReceiver=0x0965723c _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN27CMounterThreadEventReceiverD1Ev=0x0881eadc _ZN27CMounterThreadEventReceiverD0Ev=0x0881eafc _ZdlPv=0x0807e414 _ZN27CMounterThreadEventReceiverD2Ev=0x0881e8b4 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CMounterThreadEventReceiver : public CHBEventReceiver {
public:
    virtual ~CMounterThreadEventReceiver();
};

CMounterThreadEventReceiver::~CMounterThreadEventReceiver()
{
}
