/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI24CSystemStarterWorkerDataE=0x096b05cc _ZN12CHBDataEventI24CSystemStarterWorkerDataEC2ERKS0_=0x088eb8b0 _ZN12CHBDataEventI24CSystemStarterWorkerDataED2Ev=0x088eb8e0 _ZN12CHBDataEventI24CSystemStarterWorkerDataED1Ev=0x088eb9fc _ZN12CHBDataEventI24CSystemStarterWorkerDataED0Ev=0x088eba1c _ZTV31CSystemStarterWorkerNotifyEvent=0x096b05b0 _ZN31CSystemStarterWorkerNotifyEventC1ERK24CSystemStarterWorkerData=0x088eb900 _ZN31CSystemStarterWorkerNotifyEventD1Ev=0x088ebb00 _ZN31CSystemStarterWorkerNotifyEventD0Ev=0x088ebb20 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CSystemStarterWorkerData {
    int m_value;
};

extern template class CHBDataEvent<CSystemStarterWorkerData>;
template CHBDataEvent<CSystemStarterWorkerData>::CHBDataEvent(const CSystemStarterWorkerData &);
template CHBDataEvent<CSystemStarterWorkerData>::~CHBDataEvent();

class CSystemStarterWorkerNotifyEvent : public CHBDataEvent<CSystemStarterWorkerData> {
public:
    static const CHBEventType s_type __asm__("d_09d0269c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_088dd00c");

    CSystemStarterWorkerNotifyEvent(const CSystemStarterWorkerData &data);
    virtual ~CSystemStarterWorkerNotifyEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_088ebb4c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_088ebb74");

private:
    static void deliver(CSystemStarterWorkerNotifyEvent *event, CHBEventListener<CSystemStarterWorkerNotifyEvent> *listener) __asm__("FUN_088ebbac");
};

CSystemStarterWorkerNotifyEvent::CSystemStarterWorkerNotifyEvent(const CSystemStarterWorkerData &data) : CHBDataEvent<CSystemStarterWorkerData>(data)
{
}

CSystemStarterWorkerNotifyEvent::~CSystemStarterWorkerNotifyEvent()
{
}

void *CSystemStarterWorkerNotifyEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSystemStarterWorkerNotifyEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSystemStarterWorkerNotifyEvent::deliver(CSystemStarterWorkerNotifyEvent *event, CHBEventListener<CSystemStarterWorkerNotifyEvent> *listener)
{
    listener->onEvent(event);
}

void CSystemStarterWorkerNotifyEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCSystemStarterWorkerNotifyEvent(const CSystemStarterWorkerData &data) __asm__("FUN_088eb924");
CHBEvent *createCSystemStarterWorkerNotifyEvent(const CSystemStarterWorkerData &data)
{
    return new CSystemStarterWorkerNotifyEvent(data);
}
