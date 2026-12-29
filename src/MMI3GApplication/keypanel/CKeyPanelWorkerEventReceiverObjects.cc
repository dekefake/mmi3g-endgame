/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV28CKeyPanelWorkerEventReceiver=0x0959b6c0 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN28CKeyPanelWorkerEventReceiverC1Ev=0x085fcd9c */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CKeyPanelWorkerEventReceiver : public CHBEventReceiver {
public:
    CKeyPanelWorkerEventReceiver();
    virtual ~CKeyPanelWorkerEventReceiver();
};

CKeyPanelWorkerEventReceiver::CKeyPanelWorkerEventReceiver()
{
}
