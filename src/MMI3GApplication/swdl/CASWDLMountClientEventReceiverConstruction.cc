/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CASWDLMountClientEventReceiver=0x095c1054 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN30CASWDLMountClientEventReceiverD1Ev=0x086a42d0 _ZN30CASWDLMountClientEventReceiverD0Ev=0x086a42f0 _ZdlPv=0x0807e414 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CASWDLMountClientEventReceiver : public CHBEventReceiver {
public:
    virtual ~CASWDLMountClientEventReceiver();
};

CASWDLMountClientEventReceiver::~CASWDLMountClientEventReceiver()
{
}
