/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN11CAmpTriggerC1ERKS_=0x08370380 _ZN11CAmpTriggerD1Ev=0x083703a0 _ZTV12CHBDataEventI11CAmpTriggerE=0x09496768 _ZN12CHBDataEventI11CAmpTriggerEC2ERKS0_=0x0836a428 _ZN12CHBDataEventI11CAmpTriggerED2Ev=0x0836a3f8 _ZN12CHBDataEventI11CAmpTriggerED1Ev=0x0836a538 _ZN12CHBDataEventI11CAmpTriggerED0Ev=0x0836a568 _ZTV31CHBAudioManagementInternalEvent=0x0949674c _ZN31CHBAudioManagementInternalEventC1ERK11CAmpTrigger=0x0836a460 _ZN31CHBAudioManagementInternalEventD1Ev=0x0836a604 _ZN31CHBAudioManagementInternalEventD0Ev=0x0836a624 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

class CAmpTrigger {
public:
    CAmpTrigger(const CAmpTrigger &other);
    ~CAmpTrigger();
};

extern template class CHBDataEvent<CAmpTrigger>;
template CHBDataEvent<CAmpTrigger>::CHBDataEvent(const CAmpTrigger &);
template CHBDataEvent<CAmpTrigger>::~CHBDataEvent();

class CHBAudioManagementInternalEvent : public CHBDataEvent<CAmpTrigger> {
public:
    static const CHBEventType s_type __asm__("d_09cd91bc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08365468");

    CHBAudioManagementInternalEvent(const CAmpTrigger &data);
    virtual ~CHBAudioManagementInternalEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0836a650");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0836a678");

private:
    static void deliver(CHBAudioManagementInternalEvent *event, CHBEventListener<CHBAudioManagementInternalEvent> *listener) __asm__("FUN_0836a6b0");
};

CHBAudioManagementInternalEvent::CHBAudioManagementInternalEvent(const CAmpTrigger &data) : CHBDataEvent<CAmpTrigger>(data)
{
}

CHBAudioManagementInternalEvent::~CHBAudioManagementInternalEvent()
{
}

void *CHBAudioManagementInternalEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBAudioManagementInternalEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBAudioManagementInternalEvent::deliver(CHBAudioManagementInternalEvent *event, CHBEventListener<CHBAudioManagementInternalEvent> *listener)
{
    listener->onEvent(event);
}

void CHBAudioManagementInternalEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}
