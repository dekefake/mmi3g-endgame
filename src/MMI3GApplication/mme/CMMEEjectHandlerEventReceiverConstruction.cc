/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CMMEEjectHandlerEventReceiver=0x0960bec8 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN29CMMEEjectHandlerEventReceiverD1Ev=0x087b2060 _ZN29CMMEEjectHandlerEventReceiverD0Ev=0x087b2080 _ZdlPv=0x0807e414 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CMMEEjectHandlerEventReceiver : public CHBEventReceiver {
public:
    virtual ~CMMEEjectHandlerEventReceiver();
};

CMMEEjectHandlerEventReceiver::~CMMEEjectHandlerEventReceiver()
{
}
