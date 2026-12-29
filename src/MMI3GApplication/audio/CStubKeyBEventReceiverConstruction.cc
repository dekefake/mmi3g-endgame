/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CStubKeyBEventReceiver=0x099cd208 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN22CStubKeyBEventReceiverD1Ev=0x0911819c _ZN22CStubKeyBEventReceiverD0Ev=0x091181bc _ZdlPv=0x0807e414 _ZN22CStubKeyBEventReceiverD2Ev=0x0911809c */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CStubKeyBEventReceiver : public CHBEventReceiver {
public:
    virtual ~CStubKeyBEventReceiver();
};

CStubKeyBEventReceiver::~CStubKeyBEventReceiver()
{
}
