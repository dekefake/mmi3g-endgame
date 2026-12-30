/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI19CPMutePinWorkerDataE=0x09634750 _ZN12CHBDataEventI19CPMutePinWorkerDataEC2ERKS0_=0x087ed3f4 _ZN12CHBDataEventI19CPMutePinWorkerDataED2Ev=0x087ed424 _ZN12CHBDataEventI19CPMutePinWorkerDataED1Ev=0x087ed4dc _ZN12CHBDataEventI19CPMutePinWorkerDataED0Ev=0x087ed4fc _ZTV20CPMutePinWorkerEvent=0x09634734 _ZN20CPMutePinWorkerEventC1ERK19CPMutePinWorkerData=0x087ed444 _ZN20CPMutePinWorkerEventD1Ev=0x087ed5bc _ZN20CPMutePinWorkerEventD0Ev=0x087ed5dc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CPMutePinWorkerData {
    char m_value;
};

extern template class CHBDataEvent<CPMutePinWorkerData>;
template CHBDataEvent<CPMutePinWorkerData>::CHBDataEvent(const CPMutePinWorkerData &);
template CHBDataEvent<CPMutePinWorkerData>::~CHBDataEvent();

class CPMutePinWorkerEvent : public CHBDataEvent<CPMutePinWorkerData> {
public:
    static const CHBEventType s_type __asm__("d_09cfb1d4");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_087e4834");

    CPMutePinWorkerEvent(const CPMutePinWorkerData &data);
    virtual ~CPMutePinWorkerEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_087ed608");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_087ed630");

private:
    static void deliver(CPMutePinWorkerEvent *event, CHBEventListener<CPMutePinWorkerEvent> *listener) __asm__("FUN_087ed668");
};

CPMutePinWorkerEvent::CPMutePinWorkerEvent(const CPMutePinWorkerData &data) : CHBDataEvent<CPMutePinWorkerData>(data)
{
}

CPMutePinWorkerEvent::~CPMutePinWorkerEvent()
{
}

void *CPMutePinWorkerEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CPMutePinWorkerEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CPMutePinWorkerEvent::deliver(CPMutePinWorkerEvent *event, CHBEventListener<CPMutePinWorkerEvent> *listener)
{
    listener->onEvent(event);
}

void CPMutePinWorkerEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCPMutePinWorkerEvent(const CPMutePinWorkerData &data) __asm__("FUN_087ed468");
CHBEvent *createCPMutePinWorkerEvent(const CPMutePinWorkerData &data)
{
    return new CPMutePinWorkerEvent(data);
}
