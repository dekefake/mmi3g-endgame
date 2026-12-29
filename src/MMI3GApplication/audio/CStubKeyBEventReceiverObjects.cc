/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV22CStubKeyBEventReceiver=0x099cd208 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN22CStubKeyBEventReceiverC1Ev=0x091180bc */

#pragma interface

#include "CHBEventReceiver.h"

class CStubKeyBEventReceiver : public CHBEventReceiver {
public:
    CStubKeyBEventReceiver();
    virtual ~CStubKeyBEventReceiver();
};

CStubKeyBEventReceiver::CStubKeyBEventReceiver()
{
}
