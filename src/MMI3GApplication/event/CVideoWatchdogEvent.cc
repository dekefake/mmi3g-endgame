/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN26CVideoWatchdogNotificationC1ERKS_=0x08430566 _ZN26CVideoWatchdogNotificationD1Ev=0x0843057c _ZTV12CHBDataEventI26CVideoWatchdogNotificationE=0x09514180 _ZN12CHBDataEventI26CVideoWatchdogNotificationEC2ERKS0_=0x08430790 _ZN12CHBDataEventI26CVideoWatchdogNotificationED2Ev=0x08430760 _ZN12CHBDataEventI26CVideoWatchdogNotificationED1Ev=0x084309e4 _ZN12CHBDataEventI26CVideoWatchdogNotificationED0Ev=0x08430a14 _ZTV31CVideoWatchdogNotificationEvent=0x09514164 _ZN31CVideoWatchdogNotificationEventC1ERK26CVideoWatchdogNotification=0x084307c8 _ZN31CVideoWatchdogNotificationEventD1Ev=0x08430afc _ZN31CVideoWatchdogNotificationEventD0Ev=0x08430b1c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

class CVideoWatchdogNotification {
public:
    CVideoWatchdogNotification(const CVideoWatchdogNotification &other);
    ~CVideoWatchdogNotification();
};

extern template class CHBDataEvent<CVideoWatchdogNotification>;
template CHBDataEvent<CVideoWatchdogNotification>::CHBDataEvent(const CVideoWatchdogNotification &);
template CHBDataEvent<CVideoWatchdogNotification>::~CHBDataEvent();

class CVideoWatchdogNotificationEvent : public CHBDataEvent<CVideoWatchdogNotification> {
public:
    static const CHBEventType s_type __asm__("d_09cdbf68");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0842988c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_084298a8");

    CVideoWatchdogNotificationEvent(const CVideoWatchdogNotification &data);
    virtual ~CVideoWatchdogNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08430b48");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08430b70");

private:
    static void deliver(CVideoWatchdogNotificationEvent *event, CHBEventListener<CVideoWatchdogNotificationEvent> *listener) __asm__("FUN_08430ba8");
};

CVideoWatchdogNotificationEvent::CVideoWatchdogNotificationEvent(const CVideoWatchdogNotification &data) : CHBDataEvent<CVideoWatchdogNotification>(data)
{
}

CVideoWatchdogNotificationEvent::~CVideoWatchdogNotificationEvent()
{
}

void *CVideoWatchdogNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CVideoWatchdogNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CVideoWatchdogNotificationEvent::deliver(CVideoWatchdogNotificationEvent *event, CHBEventListener<CVideoWatchdogNotificationEvent> *listener)
{
    listener->onEvent(event);
}

void CVideoWatchdogNotificationEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CVideoWatchdogNotificationEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}
