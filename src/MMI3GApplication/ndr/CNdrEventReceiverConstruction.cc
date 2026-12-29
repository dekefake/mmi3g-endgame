/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV11CNdrObject2=0x095545d0 _ZN17CNdrEventReceiverD2Ev=0x08541140 _ZN11CNdrObject2D0Ev=0x08541160 _ZdlPv=0x0807e414 _ZTV17CNdrEventReceiver=0x095545ec _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN17CNdrEventReceiverD1Ev=0x08541220 _ZN17CNdrEventReceiverD0Ev=0x08541240 */

#pragma interface

#include "CHBEventReceiver.h"

class CNdrEventReceiver : public CHBEventReceiver {
public:
    virtual ~CNdrEventReceiver();
};

class CNdrObject2 : public CNdrEventReceiver {
public:
    virtual ~CNdrObject2();

    int m_16;
    int m_20;
};

CNdrObject2::~CNdrObject2()
{
    m_16 = 0;
    m_20 = 0;
}

CNdrEventReceiver::~CNdrEventReceiver()
{
}
