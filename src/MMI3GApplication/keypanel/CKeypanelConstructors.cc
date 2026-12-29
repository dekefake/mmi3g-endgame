/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN22CKeypanelEventReceiverC1Ev=0x085ffd0c _ZTV22CKeypanelEventReceiver=0x0959c1ac */
#pragma interface

#include "CHBEventReceiver.h"

class CKeypanelEventReceiver;

class CKeypanelEventReceiver : public CHBEventReceiver {
public:
    virtual ~CKeypanelEventReceiver();
    CKeypanelEventReceiver();
};

CKeypanelEventReceiver::CKeypanelEventReceiver()
{
}
