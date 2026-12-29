/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CKeypanelEventReceiver=0x0959c1ac _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN22CKeypanelEventReceiverD1Ev=0x085ffd30 _ZN22CKeypanelEventReceiverD0Ev=0x085ffd50 _ZdlPv=0x0807e414 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CKeypanelEventReceiver : public CHBEventReceiver {
public:
    virtual ~CKeypanelEventReceiver();
};

CKeypanelEventReceiver::~CKeypanelEventReceiver()
{
}
