/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV35CNADTelStartupHandlerTelCallHandler=0x0950ed88 _ZN16CGTelCallHandlerD2Ev=0x0840ed24 _ZN35CNADTelStartupHandlerTelCallHandlerD1Ev=0x08423b08 _ZN35CNADTelStartupHandlerTelCallHandlerD0Ev=0x08423b28 _ZdlPv=0x0807e414 _ZTV27CNADTelStartupHandlerObject=0x0950eea8 _ZN25CGTelNotificationsHandlerD2Ev=0x08415664 _ZN27CNADTelStartupHandlerObjectD1Ev=0x08423c30 _ZN27CNADTelStartupHandlerObjectD0Ev=0x08423c50 */

#pragma interface

class CGTelCallHandler {
public:
    virtual ~CGTelCallHandler();
};

class CGTelNotificationsHandler {
public:
    virtual ~CGTelNotificationsHandler();
};

class CNADTelStartupHandlerObject : public CGTelNotificationsHandler {
public:
    virtual ~CNADTelStartupHandlerObject();
};

class CNADTelStartupHandlerTelCallHandler : public CGTelCallHandler {
public:
    virtual ~CNADTelStartupHandlerTelCallHandler();
};

CNADTelStartupHandlerTelCallHandler::~CNADTelStartupHandlerTelCallHandler()
{
}

CNADTelStartupHandlerObject::~CNADTelStartupHandlerObject()
{
}
