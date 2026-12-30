/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV29CKeyPanelNotificationConsumer=0x0959aaa8 _ZN29CKeyPanelNotificationConsumerD0Ev=0x085fbf80 _ZN9CHBObjectD2Ev=0x080753b4 _ZN19CKeypanelDtorBaseB1D2Ev=0x08708800 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBObject.h"

class CKeypanelDtorBaseB1 {
public:
    virtual ~CKeypanelDtorBaseB1();
};

class CKeyPanelNotificationConsumer : public CHBObject, public CKeypanelDtorBaseB1 {
public:
    virtual ~CKeyPanelNotificationConsumer();
    virtual void vf0();
};
CKeyPanelNotificationConsumer::~CKeyPanelNotificationConsumer()
{
}
