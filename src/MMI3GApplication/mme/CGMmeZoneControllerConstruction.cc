/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGMmeZoneController=0x095055bc _ZN19CGMmeZoneControllerD1Ev=0x083ff888 _ZN19CGMmeZoneControllerD0Ev=0x083ff8a0 _ZdlPv=0x0807e414 _ZTV20CGMmeZoneNotifyEvent=0x09505634 _ZN20CGMmeZoneNotifyEventD0Ev=0x083ffe08 */

#pragma interface

class CGMmeZoneController {
public:
    virtual ~CGMmeZoneController();
};

class CGMmeZoneNotifyEvent {
public:
    virtual ~CGMmeZoneNotifyEvent();
};

CGMmeZoneController::~CGMmeZoneController()
{
}

CGMmeZoneNotifyEvent::~CGMmeZoneNotifyEvent()
{
}
