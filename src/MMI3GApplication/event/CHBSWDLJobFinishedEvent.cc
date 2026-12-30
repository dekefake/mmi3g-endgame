/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN27CHBSWDLJobFinishedEventDataC1ERKS_=0x08f9db00 _ZN27CHBSWDLJobFinishedEventDataD1Ev=0x08f9db34 _ZTV12CHBDataEventI27CHBSWDLJobFinishedEventDataE=0x09948728 _ZN12CHBDataEventI27CHBSWDLJobFinishedEventDataEC2ERKS0_=0x08f9e430 _ZN12CHBDataEventI27CHBSWDLJobFinishedEventDataED2Ev=0x08f9e2fc _ZN12CHBDataEventI27CHBSWDLJobFinishedEventDataED1Ev=0x08f9e5a0 _ZN12CHBDataEventI27CHBSWDLJobFinishedEventDataED0Ev=0x08f9e5d0 _ZTV23CHBSWDLJobFinishedEvent=0x0994870c _ZN23CHBSWDLJobFinishedEventC1ERK27CHBSWDLJobFinishedEventData=0x08f9e468 _ZN23CHBSWDLJobFinishedEventD1Ev=0x08f9e744 _ZN23CHBSWDLJobFinishedEventD0Ev=0x08f9e764 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBSWDLJobFinishedEventData {
public:
    CHBSWDLJobFinishedEventData(const CHBSWDLJobFinishedEventData &other);
    ~CHBSWDLJobFinishedEventData();

private:
    int m_data[2];
};

extern template class CHBDataEvent<CHBSWDLJobFinishedEventData>;
template CHBDataEvent<CHBSWDLJobFinishedEventData>::CHBDataEvent(const CHBSWDLJobFinishedEventData &);
template CHBDataEvent<CHBSWDLJobFinishedEventData>::~CHBDataEvent();

class CHBSWDLJobFinishedEvent : public CHBDataEvent<CHBSWDLJobFinishedEventData> {
public:
    static const CHBEventType s_type __asm__("d_09d77774");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_086a9fd4");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_086afd44");

    CHBSWDLJobFinishedEvent(const CHBSWDLJobFinishedEventData &data);
    virtual ~CHBSWDLJobFinishedEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08f9e790");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08f9e7b8");

private:
    static void deliver(CHBSWDLJobFinishedEvent *event, CHBEventListener<CHBSWDLJobFinishedEvent> *listener) __asm__("FUN_08f9e7f0");
};

CHBSWDLJobFinishedEvent::CHBSWDLJobFinishedEvent(const CHBSWDLJobFinishedEventData &data) : CHBDataEvent<CHBSWDLJobFinishedEventData>(data)
{
}

CHBSWDLJobFinishedEvent::~CHBSWDLJobFinishedEvent()
{
}

void *CHBSWDLJobFinishedEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBSWDLJobFinishedEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBSWDLJobFinishedEvent::deliver(CHBSWDLJobFinishedEvent *event, CHBEventListener<CHBSWDLJobFinishedEvent> *listener)
{
    listener->onEvent(event);
}

void CHBSWDLJobFinishedEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBSWDLJobFinishedEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCHBSWDLJobFinishedEvent(const CHBSWDLJobFinishedEventData &data) __asm__("FUN_08f9e48c");
CHBEvent *createCHBSWDLJobFinishedEvent(const CHBSWDLJobFinishedEventData &data)
{
    return new CHBSWDLJobFinishedEvent(data);
}
