/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI18CGExclusiveFSMDataE=0x09491c78 _ZN12CHBDataEventI18CGExclusiveFSMDataEC2ERKS0_=0x083525f0 _ZN12CHBDataEventI18CGExclusiveFSMDataED2Ev=0x08352620 _ZN12CHBDataEventI18CGExclusiveFSMDataED1Ev=0x083549f8 _ZN12CHBDataEventI18CGExclusiveFSMDataED0Ev=0x08354a18 _ZTV19CGExclusiveFSMEvent=0x09491c5c _ZN19CGExclusiveFSMEventC1ERK18CGExclusiveFSMData=0x08352640 _ZN19CGExclusiveFSMEventD1Ev=0x08354ad0 _ZN19CGExclusiveFSMEventD0Ev=0x08354af0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV27CGExclusiveFSMEventListener=0x09491c94 _ZN27CGExclusiveFSMEventListenerC2Ev=0x08351da0 _ZN27CGExclusiveFSMEventListenerD1Ev=0x08351e98 _ZN27CGExclusiveFSMEventListenerD0Ev=0x08351eb8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CGExclusiveFSMData {
    int m_value;
};

extern template class CHBDataEvent<CGExclusiveFSMData>;
template CHBDataEvent<CGExclusiveFSMData>::CHBDataEvent(const CGExclusiveFSMData &);
template CHBDataEvent<CGExclusiveFSMData>::~CHBDataEvent();

class CGExclusiveFSMEvent;

class CGExclusiveFSMEventListener : public CHBEventReceiver {
public:
    CGExclusiveFSMEventListener();
    virtual ~CGExclusiveFSMEventListener();
    virtual void onEvent(CGExclusiveFSMEvent *event) = 0;
};

class CGExclusiveFSMEvent : public CHBDataEvent<CGExclusiveFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09cd8ea4");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08351b24");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_08351b40");

    CGExclusiveFSMEvent(const CGExclusiveFSMData &data);
    virtual ~CGExclusiveFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08354b1c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08354b44");

private:
    static void deliver(CGExclusiveFSMEvent *event, CGExclusiveFSMEventListener *listener) __asm__("FUN_08354b7c");
};

CGExclusiveFSMEvent::CGExclusiveFSMEvent(const CGExclusiveFSMData &data) : CHBDataEvent<CGExclusiveFSMData>(data)
{
}

CGExclusiveFSMEvent::~CGExclusiveFSMEvent()
{
}

void *CGExclusiveFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGExclusiveFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGExclusiveFSMEvent::deliver(CGExclusiveFSMEvent *event, CGExclusiveFSMEventListener *listener)
{
    listener->onEvent(event);
}

CGExclusiveFSMEventListener::CGExclusiveFSMEventListener()
{
}

CGExclusiveFSMEventListener::~CGExclusiveFSMEventListener()
{
}

void CGExclusiveFSMEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CGExclusiveFSMEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCGExclusiveFSMEvent(const CGExclusiveFSMData &data) __asm__("FUN_08352664");
CHBEvent *createCGExclusiveFSMEvent(const CGExclusiveFSMData &data)
{
    return new CGExclusiveFSMEvent(data);
}
