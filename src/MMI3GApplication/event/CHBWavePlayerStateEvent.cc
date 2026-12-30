/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN14CWavePlayEventC1ERKS_=0x08546c3c _ZTV12CHBDataEventI14CWavePlayEventE=0x09559134 _ZN12CHBDataEventI14CWavePlayEventEC2ERKS0_=0x0854df0c _ZN12CHBDataEventI14CWavePlayEventED2Ev=0x0854deec _ZN12CHBDataEventI14CWavePlayEventED1Ev=0x0854e888 _ZN12CHBDataEventI14CWavePlayEventED0Ev=0x0854e8a8 _ZTV23CHBWavePlayerStateEvent=0x09559118 _ZN23CHBWavePlayerStateEventC1ERK14CWavePlayEvent=0x0854df44 _ZN23CHBWavePlayerStateEventD1Ev=0x0854e9d4 _ZN23CHBWavePlayerStateEventD0Ev=0x0854e9f4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CWavePlayEvent {
public:
    CWavePlayEvent(const CWavePlayEvent &other);

private:
    int m_data[4];
};

extern template class CHBDataEvent<CWavePlayEvent>;
template CHBDataEvent<CWavePlayEvent>::CHBDataEvent(const CWavePlayEvent &);
template CHBDataEvent<CWavePlayEvent>::~CHBDataEvent();

class CHBWavePlayerStateEvent : public CHBDataEvent<CWavePlayEvent> {
public:
    static const CHBEventType s_type __asm__("d_09cdfebc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08546af0");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_08546b0c");

    CHBWavePlayerStateEvent(const CWavePlayEvent &data);
    virtual ~CHBWavePlayerStateEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0854ea20");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0854ea48");

private:
    static void deliver(CHBWavePlayerStateEvent *event, CHBEventListener<CHBWavePlayerStateEvent> *listener) __asm__("FUN_0854ea80");
};

CHBWavePlayerStateEvent::CHBWavePlayerStateEvent(const CWavePlayEvent &data) : CHBDataEvent<CWavePlayEvent>(data)
{
}

CHBWavePlayerStateEvent::~CHBWavePlayerStateEvent()
{
}

void *CHBWavePlayerStateEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBWavePlayerStateEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBWavePlayerStateEvent::deliver(CHBWavePlayerStateEvent *event, CHBEventListener<CHBWavePlayerStateEvent> *listener)
{
    listener->onEvent(event);
}

void CHBWavePlayerStateEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBWavePlayerStateEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCHBWavePlayerStateEvent(const CWavePlayEvent &data) __asm__("FUN_0854df68");
CHBEvent *createCHBWavePlayerStateEvent(const CWavePlayEvent &data)
{
    return new CHBWavePlayerStateEvent(data);
}
