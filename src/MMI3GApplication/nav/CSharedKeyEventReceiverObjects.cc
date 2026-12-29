/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CSharedKeyEventReceiver=0x093d7798 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN23CSharedKeyEventReceiverC1Ev=0x08092258 */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CSharedKeyEventReceiver : public CHBEventReceiver {
public:
    CSharedKeyEventReceiver();
    virtual ~CSharedKeyEventReceiver();
};

CSharedKeyEventReceiver::CSharedKeyEventReceiver()
{
}
