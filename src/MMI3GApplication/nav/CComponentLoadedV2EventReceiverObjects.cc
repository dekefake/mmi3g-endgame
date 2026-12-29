/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CComponentLoadedV2EventReceiver=0x093d7850 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN31CComponentLoadedV2EventReceiverC1Ev=0x08092acc */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CComponentLoadedV2EventReceiver : public CHBEventReceiver {
public:
    CComponentLoadedV2EventReceiver();
    virtual ~CComponentLoadedV2EventReceiver();
};

CComponentLoadedV2EventReceiver::CComponentLoadedV2EventReceiver()
{
}
