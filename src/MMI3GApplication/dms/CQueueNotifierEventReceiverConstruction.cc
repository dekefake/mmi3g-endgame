/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV27CQueueNotifierEventReceiver=0x093d45d0 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN27CQueueNotifierEventReceiverC1Ev=0x0806c040 */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CQueueNotifierEventReceiver : public CHBEventReceiver {
public:
    CQueueNotifierEventReceiver();
    virtual ~CQueueNotifierEventReceiver();
};

CQueueNotifierEventReceiver::CQueueNotifierEventReceiver()
{
}
