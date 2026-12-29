/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV33CMmeGlobalPollWorkerInternalEvent=0x094fde50 _ZN21CMediaCopyStatusEventD1Ev=0x083e30ec _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN33CMmeGlobalPollWorkerInternalEventD1Ev=0x083e403c _ZN33CMmeGlobalPollWorkerInternalEventD0Ev=0x083e406c _ZdlPv=0x0807e414 _ZN33CMmeGlobalPollWorkerInternalEventD2Ev=0x083e3de8 */

#pragma interface

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();

    int m_4[5];
};

class CMediaCopyStatusEvent {
public:
    ~CMediaCopyStatusEvent();

    int m_0;
};

class CMmeGlobalPollWorkerInternalEvent : public CHBInternalEvent {
public:
    virtual ~CMmeGlobalPollWorkerInternalEvent();

private:
    CMediaCopyStatusEvent m_24;
};

CMmeGlobalPollWorkerInternalEvent::~CMmeGlobalPollWorkerInternalEvent()
{
}
