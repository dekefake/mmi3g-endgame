/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CASWDLMountClientEventReceiver=0x095c1054 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN30CASWDLMountClientEventReceiverC1Ev=0x086a4260 */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CASWDLMountClientEventReceiver : public CHBEventReceiver {
public:
    CASWDLMountClientEventReceiver();
    virtual ~CASWDLMountClientEventReceiver();
};

CASWDLMountClientEventReceiver::CASWDLMountClientEventReceiver()
{
}
