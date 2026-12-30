/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 memcpy=0x08049910 _ZTV12CHBDataEventI13IrcWorkerDataE=0x0954156c _ZN12CHBDataEventI13IrcWorkerDataEC2ERKS0_=0x084e02b4 _ZN12CHBDataEventI13IrcWorkerDataED2Ev=0x084e02f0 _ZN12CHBDataEventI13IrcWorkerDataED1Ev=0x084e04a8 _ZN12CHBDataEventI13IrcWorkerDataED0Ev=0x084e04c8 _ZTV14IrcWorkerEvent=0x09541550 _ZN14IrcWorkerEventC1ERK13IrcWorkerData=0x084e0310 _ZN14IrcWorkerEventD1Ev=0x084e05b0 _ZN14IrcWorkerEventD0Ev=0x084e05d0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct IrcWorkerData {
    int m_data[516];
};

extern template class CHBDataEvent<IrcWorkerData>;
template CHBDataEvent<IrcWorkerData>::CHBDataEvent(const IrcWorkerData &);
template CHBDataEvent<IrcWorkerData>::~CHBDataEvent();

class IrcWorkerEvent : public CHBDataEvent<IrcWorkerData> {
public:
    static const CHBEventType s_type __asm__("d_09cdeb2c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_084dbfdc");

    IrcWorkerEvent(const IrcWorkerData &data);
    virtual ~IrcWorkerEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_084e05fc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_084e0624");

private:
    static void deliver(IrcWorkerEvent *event, CHBEventListener<IrcWorkerEvent> *listener) __asm__("FUN_084e065c");
};

IrcWorkerEvent::IrcWorkerEvent(const IrcWorkerData &data) : CHBDataEvent<IrcWorkerData>(data)
{
}

IrcWorkerEvent::~IrcWorkerEvent()
{
}

void *IrcWorkerEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void IrcWorkerEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void IrcWorkerEvent::deliver(IrcWorkerEvent *event, CHBEventListener<IrcWorkerEvent> *listener)
{
    listener->onEvent(event);
}

void IrcWorkerEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createIrcWorkerEvent(const IrcWorkerData &data) __asm__("FUN_084e0334");
CHBEvent *createIrcWorkerEvent(const IrcWorkerData &data)
{
    return new IrcWorkerEvent(data);
}

void sendIrcWorkerEvent(const IrcWorkerData &data) __asm__("FUN_084e036c");
void sendIrcWorkerEvent(const IrcWorkerData &data)
{
    createIrcWorkerEvent(data)->send();
}
