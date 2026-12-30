/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV31CTmcOnRouteServiceEventReceiver=0x0998a7f0 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN31CTmcOnRouteServiceEventReceiverC1Ev=0x0905d87c */

#pragma interface

#include "CHBEventReceiver.h"

class CTmcOnRouteServiceEventReceiver : public CHBEventReceiver {
public:
    CTmcOnRouteServiceEventReceiver();
    virtual ~CTmcOnRouteServiceEventReceiver();
};

class CTmcOnRouteServiceObjectBase {
public:
    CTmcOnRouteServiceObjectBase();
    virtual ~CTmcOnRouteServiceObjectBase();
};

CTmcOnRouteServiceEventReceiver::CTmcOnRouteServiceEventReceiver()
{
}
