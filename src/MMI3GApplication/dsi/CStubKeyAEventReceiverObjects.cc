/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV22CStubKeyAEventReceiver=0x099a401c _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN22CStubKeyAEventReceiverC1Ev=0x090b89f0 */

#pragma interface

#include "CHBEventReceiver.h"

class CStubKeyAEventReceiver : public CHBEventReceiver {
public:
    CStubKeyAEventReceiver();
    virtual ~CStubKeyAEventReceiver();
};

CStubKeyAEventReceiver::CStubKeyAEventReceiver()
{
}
