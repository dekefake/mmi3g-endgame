/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI18CADBRewriteTefDataE=0x09682b6c _ZN12CHBDataEventI18CADBRewriteTefDataEC2Ev=0x0888113c _ZN12CHBDataEventI18CADBRewriteTefDataED2Ev=0x08881160 _ZN12CHBDataEventI18CADBRewriteTefDataED1Ev=0x08881274 _ZN12CHBDataEventI18CADBRewriteTefDataED0Ev=0x08881294 _ZTV19CADBRewriteTefEvent=0x09682b50 _ZN19CADBRewriteTefEventC1Ev=0x08881180 _ZN19CADBRewriteTefEventD1Ev=0x08881dd0 _ZN19CADBRewriteTefEventD0Ev=0x08881df0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CADBRewriteTefData {
    int m_data;
};

extern template class CHBDataEvent<CADBRewriteTefData>;
template CHBDataEvent<CADBRewriteTefData>::CHBDataEvent();
template CHBDataEvent<CADBRewriteTefData>::~CHBDataEvent();

class CADBRewriteTefEvent : public CHBDataEvent<CADBRewriteTefData> {
public:
    static const CHBEventType s_type __asm__("d_09cff6cc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0887a6ec");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0887a708");

    CADBRewriteTefEvent();
    virtual ~CADBRewriteTefEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08881e1c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08881e44");

private:
    static void deliver(CADBRewriteTefEvent *event, CHBEventListener<CADBRewriteTefEvent> *listener) __asm__("FUN_08881e7c");
};

CADBRewriteTefEvent::CADBRewriteTefEvent()
{
}

CADBRewriteTefEvent::~CADBRewriteTefEvent()
{
}

void *CADBRewriteTefEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CADBRewriteTefEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CADBRewriteTefEvent::deliver(CADBRewriteTefEvent *event, CHBEventListener<CADBRewriteTefEvent> *listener)
{
    listener->onEvent(event);
}

void CADBRewriteTefEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CADBRewriteTefEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCADBRewriteTefEvent() __asm__("FUN_088811a4");
CHBEvent *createCADBRewriteTefEvent()
{
    return new CADBRewriteTefEvent;
}
