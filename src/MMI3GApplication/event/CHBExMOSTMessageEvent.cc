/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN17CHBMhpMessageDataC1ERKS_=0x08de4ed4 _ZN17CHBMhpMessageDataD1Ev=0x08ddaa0c _ZTV12CHBDataEventI17CHBMhpMessageDataE=0x09858624 _ZN12CHBDataEventI17CHBMhpMessageDataEC2ERKS0_=0x08de4ee8 _ZN12CHBDataEventI17CHBMhpMessageDataED2Ev=0x08de4d10 _ZN12CHBDataEventI17CHBMhpMessageDataED1Ev=0x08de50fc _ZN12CHBDataEventI17CHBMhpMessageDataED0Ev=0x08de512c _ZTV21CHBExMOSTMessageEvent=0x09858608 _ZN21CHBExMOSTMessageEventC1ERK17CHBMhpMessageData=0x08de4f20 _ZN21CHBExMOSTMessageEventD1Ev=0x08de5890 _ZN21CHBExMOSTMessageEventD0Ev=0x08de58b0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBMhpMessageData {
public:
    CHBMhpMessageData(const CHBMhpMessageData &other);
    ~CHBMhpMessageData();

private:
    int m_data[11];
};

extern template class CHBDataEvent<CHBMhpMessageData>;
template CHBDataEvent<CHBMhpMessageData>::CHBDataEvent(const CHBMhpMessageData &);
template CHBDataEvent<CHBMhpMessageData>::~CHBDataEvent();

class CHBExMOSTMessageEvent : public CHBDataEvent<CHBMhpMessageData> {
public:
    static const CHBEventType s_type __asm__("d_09d0fd70");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08dd49cc");

    CHBExMOSTMessageEvent(const CHBMhpMessageData &data);
    virtual ~CHBExMOSTMessageEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08de58dc");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08de5904");

private:
    static void deliver(CHBExMOSTMessageEvent *event, CHBEventListener<CHBExMOSTMessageEvent> *listener) __asm__("FUN_08de5bec");
};

CHBExMOSTMessageEvent::CHBExMOSTMessageEvent(const CHBMhpMessageData &data) : CHBDataEvent<CHBMhpMessageData>(data)
{
}

CHBExMOSTMessageEvent::~CHBExMOSTMessageEvent()
{
}

void *CHBExMOSTMessageEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBExMOSTMessageEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBExMOSTMessageEvent::deliver(CHBExMOSTMessageEvent *event, CHBEventListener<CHBExMOSTMessageEvent> *listener)
{
    listener->onEvent(event);
}

void CHBExMOSTMessageEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCHBExMOSTMessageEvent(const CHBMhpMessageData &data) __asm__("FUN_08de4f44");
CHBEvent *createCHBExMOSTMessageEvent(const CHBMhpMessageData &data)
{
    return new CHBExMOSTMessageEvent(data);
}
