/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 memcpy=0x08049910 _ZTV12CHBDataEventI18CHBDiagCommandDataE=0x095d0ee8 _ZN12CHBDataEventI18CHBDiagCommandDataEC2ERKS0_=0x086f2efc _ZN12CHBDataEventI18CHBDiagCommandDataED2Ev=0x086f2f38 _ZN12CHBDataEventI18CHBDiagCommandDataED1Ev=0x086f2fb4 _ZN12CHBDataEventI18CHBDiagCommandDataED0Ev=0x086f2fd4 _ZTV19CHBDiagCommandEvent=0x095d0ecc _ZN19CHBDiagCommandEventC1ERK18CHBDiagCommandData=0x086f2f58 _ZN19CHBDiagCommandEventD1Ev=0x086f4364 _ZN19CHBDiagCommandEventD0Ev=0x086f4384 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CHBDiagCommandData {
    int m_data[7];
};

extern template class CHBDataEvent<CHBDiagCommandData>;
template CHBDataEvent<CHBDiagCommandData>::CHBDataEvent(const CHBDiagCommandData &);
template CHBDataEvent<CHBDiagCommandData>::~CHBDataEvent();

class CHBDiagCommandEvent : public CHBDataEvent<CHBDiagCommandData> {
public:
    static const CHBEventType s_type __asm__("d_09cf5bc8");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_086f17b0");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_086f17cc");

    CHBDiagCommandEvent(const CHBDiagCommandData &data);
    virtual ~CHBDiagCommandEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_086f43b0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_086f43d8");

private:
    static void deliver(CHBDiagCommandEvent *event, CHBEventListener<CHBDiagCommandEvent> *listener) __asm__("FUN_086f4410");
};

CHBDiagCommandEvent::CHBDiagCommandEvent(const CHBDiagCommandData &data) : CHBDataEvent<CHBDiagCommandData>(data)
{
}

CHBDiagCommandEvent::~CHBDiagCommandEvent()
{
}

void *CHBDiagCommandEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBDiagCommandEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBDiagCommandEvent::deliver(CHBDiagCommandEvent *event, CHBEventListener<CHBDiagCommandEvent> *listener)
{
    listener->onEvent(event);
}

void CHBDiagCommandEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBDiagCommandEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCHBDiagCommandEvent(const CHBDiagCommandData &data) __asm__("FUN_086f2f7c");
CHBEvent *createCHBDiagCommandEvent(const CHBDiagCommandData &data)
{
    return new CHBDiagCommandEvent(data);
}
