/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN21CHBTMCMsgQueueRSPDataD1Ev=0x080eaf7e _ZTV12CHBDataEventI21CHBTMCMsgQueueRSPDataE=0x093e5bc0 _ZN12CHBDataEventI21CHBTMCMsgQueueRSPDataEC2ERKS0_=0x080eab28 _ZN12CHBDataEventI21CHBTMCMsgQueueRSPDataED2Ev=0x080eab58 _ZN12CHBDataEventI21CHBTMCMsgQueueRSPDataED1Ev=0x080eac94 _ZN12CHBDataEventI21CHBTMCMsgQueueRSPDataED0Ev=0x080eacc4 _ZTV22CHBTMCMsgQueueRSPEvent=0x093e5ba4 _ZN22CHBTMCMsgQueueRSPEventC1ERK21CHBTMCMsgQueueRSPData=0x080eab88 _ZN22CHBTMCMsgQueueRSPEventD1Ev=0x080eae6c _ZN22CHBTMCMsgQueueRSPEventD0Ev=0x080eae8c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV30CHBTMCMsgQueueRSPEventListener=0x093e5bdc _ZN30CHBTMCMsgQueueRSPEventListenerC2Ev=0x080e9ee8 _ZN30CHBTMCMsgQueueRSPEventListenerD1Ev=0x080e9fec _ZN30CHBTMCMsgQueueRSPEventListenerD0Ev=0x080ea00c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBTMCMsgQueueRSPData {
public:
    ~CHBTMCMsgQueueRSPData();

private:
    int m_value;
};

extern template class CHBDataEvent<CHBTMCMsgQueueRSPData>;
template CHBDataEvent<CHBTMCMsgQueueRSPData>::CHBDataEvent(const CHBTMCMsgQueueRSPData &);
template CHBDataEvent<CHBTMCMsgQueueRSPData>::~CHBDataEvent();

class CHBTMCMsgQueueRSPEvent;

class CHBTMCMsgQueueRSPEventListener : public CHBEventReceiver {
public:
    CHBTMCMsgQueueRSPEventListener();
    virtual ~CHBTMCMsgQueueRSPEventListener();
    virtual void onEvent(CHBTMCMsgQueueRSPEvent *event) = 0;
};

class CHBTMCMsgQueueRSPEvent : public CHBDataEvent<CHBTMCMsgQueueRSPData> {
public:
    static const CHBEventType s_type __asm__("d_09a6c9e8");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_080e9990");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_080e99ac");

    CHBTMCMsgQueueRSPEvent(const CHBTMCMsgQueueRSPData &data);
    virtual ~CHBTMCMsgQueueRSPEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080eaeb8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_080eaee0");

private:
    static void deliver(CHBTMCMsgQueueRSPEvent *event, CHBTMCMsgQueueRSPEventListener *listener) __asm__("FUN_080eaf18");
};

CHBTMCMsgQueueRSPEvent::CHBTMCMsgQueueRSPEvent(const CHBTMCMsgQueueRSPData &data) : CHBDataEvent<CHBTMCMsgQueueRSPData>(data)
{
}

CHBTMCMsgQueueRSPEvent::~CHBTMCMsgQueueRSPEvent()
{
}

void *CHBTMCMsgQueueRSPEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBTMCMsgQueueRSPEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBTMCMsgQueueRSPEvent::deliver(CHBTMCMsgQueueRSPEvent *event, CHBTMCMsgQueueRSPEventListener *listener)
{
    listener->onEvent(event);
}

CHBTMCMsgQueueRSPEventListener::CHBTMCMsgQueueRSPEventListener()
{
}

CHBTMCMsgQueueRSPEventListener::~CHBTMCMsgQueueRSPEventListener()
{
}

void CHBTMCMsgQueueRSPEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBTMCMsgQueueRSPEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCHBTMCMsgQueueRSPEvent(const CHBTMCMsgQueueRSPData &data) __asm__("FUN_080eabac");
CHBEvent *createCHBTMCMsgQueueRSPEvent(const CHBTMCMsgQueueRSPData &data)
{
    return new CHBTMCMsgQueueRSPEvent(data);
}
