/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN15CHBLogFuncEventC1ERKS_=0x0808e788 _ZN15CHBLogFuncEventD1Ev=0x0808e7ba _ZTV12CHBDataEventI15CHBLogFuncEventE=0x093d3988 _ZN12CHBDataEventI15CHBLogFuncEventEC2ERKS0_=0x0806718c _ZN12CHBDataEventI15CHBLogFuncEventED2Ev=0x0806715c _ZN12CHBDataEventI15CHBLogFuncEventED1Ev=0x080673b4 _ZN12CHBDataEventI15CHBLogFuncEventED0Ev=0x080673e4 _ZTV18CHBLogDevInfoEvent=0x093d396c _ZN18CHBLogDevInfoEventC1ERK15CHBLogFuncEvent=0x080671c4 _ZN18CHBLogDevInfoEventD1Ev=0x080682bc _ZN18CHBLogDevInfoEventD0Ev=0x080682dc _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

class CHBLogFuncEvent {
public:
    CHBLogFuncEvent(const CHBLogFuncEvent &other);
    ~CHBLogFuncEvent();

private:
    int m_data[5];
};

extern template class CHBDataEvent<CHBLogFuncEvent>;
template CHBDataEvent<CHBLogFuncEvent>::CHBDataEvent(const CHBLogFuncEvent &);
template CHBDataEvent<CHBLogFuncEvent>::~CHBDataEvent();

class CHBLogDevInfoEvent : public CHBDataEvent<CHBLogFuncEvent> {
public:
    static const CHBEventType s_type __asm__("d_09a6b81c");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_08182afc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08182b64");

    CHBLogDevInfoEvent(const CHBLogFuncEvent &data);
    virtual ~CHBLogDevInfoEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08068308");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08068330");

private:
    static void deliver(CHBLogDevInfoEvent *event, CHBEventListener<CHBLogDevInfoEvent> *listener) __asm__("FUN_08068368");
};

CHBLogDevInfoEvent::CHBLogDevInfoEvent(const CHBLogFuncEvent &data) : CHBDataEvent<CHBLogFuncEvent>(data)
{
}

CHBLogDevInfoEvent::~CHBLogDevInfoEvent()
{
}

void *CHBLogDevInfoEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBLogDevInfoEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBLogDevInfoEvent::deliver(CHBLogDevInfoEvent *event, CHBEventListener<CHBLogDevInfoEvent> *listener)
{
    listener->onEvent(event);
}

void CHBLogDevInfoEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CHBLogDevInfoEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}
