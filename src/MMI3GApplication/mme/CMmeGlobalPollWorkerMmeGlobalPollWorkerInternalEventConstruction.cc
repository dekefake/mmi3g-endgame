/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV52CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent=0x094fde34 _ZN33CMmeGlobalPollWorkerInternalEventD2Ev=0x083e3de8 _ZN52CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEventD1Ev=0x083e4168 _ZN52CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEventD0Ev=0x083e4188 _ZdlPv=0x0807e414 */

#pragma interface

class CMmeGlobalPollWorkerInternalEvent {
public:
    virtual ~CMmeGlobalPollWorkerInternalEvent();
};

class CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent : public CMmeGlobalPollWorkerInternalEvent {
public:
    virtual ~CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent();
};

CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent::~CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent()
{
}
