/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CBTTelStartupHandlerObject=0x09507628 _ZN25CGTelNotificationsHandlerD2Ev=0x08415664 _ZN26CBTTelStartupHandlerObjectD1Ev=0x084097c0 _ZN26CBTTelStartupHandlerObjectD0Ev=0x084097e0 _ZdlPv=0x0807e414 */

#pragma interface

class CGTelNotificationsHandler {
public:
    virtual ~CGTelNotificationsHandler();
};

class CBTTelStartupHandlerObject : public CGTelNotificationsHandler {
public:
    virtual ~CBTTelStartupHandlerObject();
};

CBTTelStartupHandlerObject::~CBTTelStartupHandlerObject()
{
}
