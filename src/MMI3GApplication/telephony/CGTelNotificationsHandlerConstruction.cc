/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CGTelNotificationsHandler=0x0950b36c _ZN25CGTelNotificationsHandlerD1Ev=0x0841567c _ZN25CGTelNotificationsHandlerD0Ev=0x08415694 _ZdlPv=0x0807e414 _ZN25CGTelNotificationsHandlerD2Ev=0x08415664 */

#pragma interface

class CGTelNotificationsHandler {
public:
    virtual ~CGTelNotificationsHandler();
};

CGTelNotificationsHandler::~CGTelNotificationsHandler()
{
}
