/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV52CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent=0x094fde34 _ZN33CMmeGlobalPollWorkerInternalEventC2Ev=0x083e3e18 _ZN52CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEventC1Ev=0x083e3e50 */

#pragma interface

class CMmeGlobalPollWorkerInternalEvent {
public:
    CMmeGlobalPollWorkerInternalEvent();
    virtual ~CMmeGlobalPollWorkerInternalEvent();
};

class CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent : public CMmeGlobalPollWorkerInternalEvent {
public:
    CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent();
    virtual ~CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent();
};

CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent::CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent()
{
}
