/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CComponentLoadedV2EventReceiver=0x093d7850 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN31CComponentLoadedV2EventReceiverD1Ev=0x08092b10 _ZN31CComponentLoadedV2EventReceiverD0Ev=0x08092b30 _ZdlPv=0x0807e414 _ZN31CComponentLoadedV2EventReceiverD2Ev=0x08092af0 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CComponentLoadedV2EventReceiver : public CHBEventReceiver {
public:
    virtual ~CComponentLoadedV2EventReceiver();
};

CComponentLoadedV2EventReceiver::~CComponentLoadedV2EventReceiver()
{
}
