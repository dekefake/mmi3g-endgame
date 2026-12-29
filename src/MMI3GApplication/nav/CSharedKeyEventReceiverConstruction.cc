/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CSharedKeyEventReceiver=0x093d7798 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN23CSharedKeyEventReceiverD1Ev=0x0809229c _ZN23CSharedKeyEventReceiverD0Ev=0x080922bc _ZdlPv=0x0807e414 _ZN23CSharedKeyEventReceiverD2Ev=0x0809227c */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CSharedKeyEventReceiver : public CHBEventReceiver {
public:
    virtual ~CSharedKeyEventReceiver();
};

CSharedKeyEventReceiver::~CSharedKeyEventReceiver()
{
}
