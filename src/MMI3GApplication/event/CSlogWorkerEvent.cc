/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI15CSlogWorkerDataE=0x0960c308 _ZN12CHBDataEventI15CSlogWorkerDataEC2ERKS0_=0x087b262c _ZN12CHBDataEventI15CSlogWorkerDataED2Ev=0x087b265c _ZN12CHBDataEventI15CSlogWorkerDataED1Ev=0x087b28f4 _ZN12CHBDataEventI15CSlogWorkerDataED0Ev=0x087b2914 _ZTV16CSlogWorkerEvent=0x0960c2ec _ZN16CSlogWorkerEventC1ERK15CSlogWorkerData=0x087b267c _ZN16CSlogWorkerEventD1Ev=0x087b29f8 _ZN16CSlogWorkerEventD0Ev=0x087b2a18 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CSlogWorkerData {
    short m_value;
};

extern template class CHBDataEvent<CSlogWorkerData>;
template CHBDataEvent<CSlogWorkerData>::CHBDataEvent(const CSlogWorkerData &);
template CHBDataEvent<CSlogWorkerData>::~CHBDataEvent();

class CSlogWorkerEvent : public CHBDataEvent<CSlogWorkerData> {
public:
    static const CHBEventType s_type __asm__("d_09cf9c20");

    CSlogWorkerEvent(const CSlogWorkerData &data);
    virtual ~CSlogWorkerEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_087b2a44");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_087b2a6c");

private:
    static void deliver(CSlogWorkerEvent *event, CHBEventListener<CSlogWorkerEvent> *listener) __asm__("FUN_087b2aa4");
};

CSlogWorkerEvent::CSlogWorkerEvent(const CSlogWorkerData &data) : CHBDataEvent<CSlogWorkerData>(data)
{
}

CSlogWorkerEvent::~CSlogWorkerEvent()
{
}

void *CSlogWorkerEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSlogWorkerEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSlogWorkerEvent::deliver(CSlogWorkerEvent *event, CHBEventListener<CSlogWorkerEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCSlogWorkerEvent(const CSlogWorkerData &data) __asm__("FUN_087b26a0");
CHBEvent *createCSlogWorkerEvent(const CSlogWorkerData &data)
{
    return new CSlogWorkerEvent(data);
}
