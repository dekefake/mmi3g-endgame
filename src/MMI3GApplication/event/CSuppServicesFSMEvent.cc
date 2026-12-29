/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZTV12CHBDataEventI20CSuppServicesFSMDataE=0x099e43c4 _ZN12CHBDataEventI20CSuppServicesFSMDataEC2ERKS0_=0x09219e98 _ZN12CHBDataEventI20CSuppServicesFSMDataED2Ev=0x09219ec8 _ZN12CHBDataEventI20CSuppServicesFSMDataED1Ev=0x0921a490 _ZN12CHBDataEventI20CSuppServicesFSMDataED0Ev=0x0921a4b0 _ZTV21CSuppServicesFSMEvent=0x099e43a8 _ZN21CSuppServicesFSMEventC1ERK20CSuppServicesFSMData=0x09219ee8 _ZN21CSuppServicesFSMEventD1Ev=0x0921a568 _ZN21CSuppServicesFSMEventD0Ev=0x0921a588 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

struct CSuppServicesFSMData {
    int m_value;
};

extern template class CHBDataEvent<CSuppServicesFSMData>;
template CHBDataEvent<CSuppServicesFSMData>::CHBDataEvent(const CSuppServicesFSMData &);
template CHBDataEvent<CSuppServicesFSMData>::~CHBDataEvent();

class CSuppServicesFSMEvent : public CHBDataEvent<CSuppServicesFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09d834c4");

    CSuppServicesFSMEvent(const CSuppServicesFSMData &data);
    virtual ~CSuppServicesFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0921a5b4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0921a5dc");

private:
    static void deliver(CSuppServicesFSMEvent *event, CHBEventListener<CSuppServicesFSMEvent> *listener) __asm__("FUN_0921a614");
};

CSuppServicesFSMEvent::CSuppServicesFSMEvent(const CSuppServicesFSMData &data) : CHBDataEvent<CSuppServicesFSMData>(data)
{
}

CSuppServicesFSMEvent::~CSuppServicesFSMEvent()
{
}

void *CSuppServicesFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSuppServicesFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSuppServicesFSMEvent::deliver(CSuppServicesFSMEvent *event, CHBEventListener<CSuppServicesFSMEvent> *listener)
{
    listener->onEvent(event);
}
