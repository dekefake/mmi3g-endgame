/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN33CMmeGlobalPollWorkerInternalEventC2ERK21CMediaCopyStatusEvent=0x083e3e18 _ZN52CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEventC1ERK21CMediaCopyStatusEvent=0x083e3e50 _ZTV52CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent=0x094fde34 */

#pragma interface

void *operator new(unsigned size) throw();

class CMediaCopyStatusEvent;

class CMmeGlobalPollWorkerInternalEvent {
public:
    CMmeGlobalPollWorkerInternalEvent(const CMediaCopyStatusEvent &data);
    virtual ~CMmeGlobalPollWorkerInternalEvent();

private:
    int m_4[19];
};

class CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent : public CMmeGlobalPollWorkerInternalEvent {
public:
    CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent(const CMediaCopyStatusEvent &data);
    virtual ~CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent();
};

CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent::CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent(const CMediaCopyStatusEvent &data) : CMmeGlobalPollWorkerInternalEvent(data)
{
}

CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent *createCMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent(const CMediaCopyStatusEvent &data) __asm__("FUN_083e3e74");

CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent *createCMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent(const CMediaCopyStatusEvent &data)
{
    return new CMmeGlobalPollWorkerMmeGlobalPollWorkerInternalEvent(data);
}
