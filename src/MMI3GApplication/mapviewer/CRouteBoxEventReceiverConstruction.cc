/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CRouteBoxEventReceiver=0x099fa73c _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN22CRouteBoxEventReceiverC1Ev=0x09267d78 */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CRouteBoxEventReceiver : public CHBEventReceiver {
public:
    CRouteBoxEventReceiver();
    virtual ~CRouteBoxEventReceiver();
};

CRouteBoxEventReceiver::CRouteBoxEventReceiver()
{
}
