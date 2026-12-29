/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV17CNavEventReceiver=0x093d77f4 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN17CNavEventReceiverC1Ev=0x08092644 */

#pragma interface

#include "CHBEventReceiver.h"

class CNavEventReceiver : public CHBEventReceiver {
public:
    CNavEventReceiver();
    virtual ~CNavEventReceiver();
};

CNavEventReceiver::CNavEventReceiver()
{
}
