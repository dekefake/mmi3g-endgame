/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CStubKeyAEventReceiver=0x099a401c _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN22CStubKeyAEventReceiverD1Ev=0x090b8ad0 _ZN22CStubKeyAEventReceiverD0Ev=0x090b8af0 _ZdlPv=0x0807e414 _ZN22CStubKeyAEventReceiverD2Ev=0x090b89d0 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CStubKeyAEventReceiver : public CHBEventReceiver {
public:
    virtual ~CStubKeyAEventReceiver();
};

CStubKeyAEventReceiver::~CStubKeyAEventReceiver()
{
}
