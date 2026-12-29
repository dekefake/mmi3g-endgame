/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV38CRequestActionHandlerBaseEventReceiver=0x094946ac _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN38CRequestActionHandlerBaseEventReceiverC1Ev=0x08365e98 */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CRequestActionHandlerBaseEventReceiver : public CHBEventReceiver {
public:
    CRequestActionHandlerBaseEventReceiver();
    virtual ~CRequestActionHandlerBaseEventReceiver();
};

CRequestActionHandlerBaseEventReceiver::CRequestActionHandlerBaseEventReceiver()
{
}
