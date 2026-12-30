/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI15CBrowserFSMDataE=0x096571e4 _ZN12CHBDataEventI15CBrowserFSMDataEC2ERKS0_=0x0881e434 _ZN12CHBDataEventI15CBrowserFSMDataED2Ev=0x0881e464 _ZN12CHBDataEventI15CBrowserFSMDataED1Ev=0x0881e518 _ZN12CHBDataEventI15CBrowserFSMDataED0Ev=0x0881e538 _ZTV16CBrowserFSMEvent=0x096571c8 _ZN16CBrowserFSMEventC1ERK15CBrowserFSMData=0x0881e484 _ZN16CBrowserFSMEventD1Ev=0x0881e5f0 _ZN16CBrowserFSMEventD0Ev=0x0881e610 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV24CBrowserFSMEventListener=0x09657200 _ZN24CBrowserFSMEventListenerC2Ev=0x0881a9f8 _ZN24CBrowserFSMEventListenerD1Ev=0x0881ab08 _ZN24CBrowserFSMEventListenerD0Ev=0x0881ab28 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CBrowserFSMData {
    int m_value;
};

extern template class CHBDataEvent<CBrowserFSMData>;
template CHBDataEvent<CBrowserFSMData>::CHBDataEvent(const CBrowserFSMData &);
template CHBDataEvent<CBrowserFSMData>::~CHBDataEvent();

class CBrowserFSMEvent;

class CBrowserFSMEventListener : public CHBEventReceiver {
public:
    CBrowserFSMEventListener();
    virtual ~CBrowserFSMEventListener();
    virtual void onEvent(CBrowserFSMEvent *event) = 0;
};

class CBrowserFSMEvent : public CHBDataEvent<CBrowserFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09cfc734");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_0881a4a0");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0881a4bc");

    CBrowserFSMEvent(const CBrowserFSMData &data);
    virtual ~CBrowserFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0881e63c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0881e664");

private:
    static void deliver(CBrowserFSMEvent *event, CBrowserFSMEventListener *listener) __asm__("FUN_0881e69c");
};

CBrowserFSMEvent::CBrowserFSMEvent(const CBrowserFSMData &data) : CHBDataEvent<CBrowserFSMData>(data)
{
}

CBrowserFSMEvent::~CBrowserFSMEvent()
{
}

void *CBrowserFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CBrowserFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CBrowserFSMEvent::deliver(CBrowserFSMEvent *event, CBrowserFSMEventListener *listener)
{
    listener->onEvent(event);
}

CBrowserFSMEventListener::CBrowserFSMEventListener()
{
}

CBrowserFSMEventListener::~CBrowserFSMEventListener()
{
}

void CBrowserFSMEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CBrowserFSMEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCBrowserFSMEvent(const CBrowserFSMData &data) __asm__("FUN_0881e4a8");
CHBEvent *createCBrowserFSMEvent(const CBrowserFSMData &data)
{
    return new CBrowserFSMEvent(data);
}
