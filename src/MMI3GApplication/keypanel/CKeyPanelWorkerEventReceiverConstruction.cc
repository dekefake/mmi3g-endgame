/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV28CKeyPanelWorkerEventReceiver=0x0959b6c0 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN28CKeyPanelWorkerEventReceiverD1Ev=0x085fce20 _ZN28CKeyPanelWorkerEventReceiverD0Ev=0x085fce40 _ZdlPv=0x0807e414 _ZN28CKeyPanelWorkerEventReceiverD2Ev=0x085fccbc */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CKeyPanelWorkerEventReceiver : public CHBEventReceiver {
public:
    virtual ~CKeyPanelWorkerEventReceiver();
};

CKeyPanelWorkerEventReceiver::~CKeyPanelWorkerEventReceiver()
{
}
