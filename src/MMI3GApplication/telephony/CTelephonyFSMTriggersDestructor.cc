/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV21CTelephonyFSMTriggers=0x099e725c _ZN21CTelephonyFSMTriggersD1Ev=0x09221e4c */
#pragma interface

#include "CHBEventReceiver.h"

class CTelephonyFSMTriggers : public CHBEventReceiver {
public:
    virtual ~CTelephonyFSMTriggers();
};

CTelephonyFSMTriggers::~CTelephonyFSMTriggers()
{
}
