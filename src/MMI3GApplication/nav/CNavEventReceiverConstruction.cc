/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CNavEventReceiver=0x093d77f4 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN17CNavEventReceiverD1Ev=0x08092688 _ZN17CNavEventReceiverD0Ev=0x080926a8 _ZdlPv=0x0807e414 _ZN17CNavEventReceiverD2Ev=0x08092668 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CNavEventReceiver : public CHBEventReceiver {
public:
    virtual ~CNavEventReceiver();
};

CNavEventReceiver::~CNavEventReceiver()
{
}
