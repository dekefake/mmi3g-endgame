/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN35CHBBrowserCanWindowOpenResponseDataC1ERKS_=0x083ab5e8 _ZN35CHBBrowserCanWindowOpenResponseDataD1Ev=0x083a5c4c _ZTV12CHBDataEventI35CHBBrowserCanWindowOpenResponseDataE=0x094ec110 _ZN12CHBDataEventI35CHBBrowserCanWindowOpenResponseDataEC2ERKS0_=0x083ab618 _ZN12CHBDataEventI35CHBBrowserCanWindowOpenResponseDataED2Ev=0x083ab5b8 _ZN12CHBDataEventI35CHBBrowserCanWindowOpenResponseDataED1Ev=0x083ab9ac _ZN12CHBDataEventI35CHBBrowserCanWindowOpenResponseDataED0Ev=0x083ab9dc _ZTV36CHBBrowserCanWindowOpenResponseEvent=0x094ec0f4 _ZN36CHBBrowserCanWindowOpenResponseEventC1ERK35CHBBrowserCanWindowOpenResponseData=0x083ab650 _ZN36CHBBrowserCanWindowOpenResponseEventD1Ev=0x083abac4 _ZN36CHBBrowserCanWindowOpenResponseEventD0Ev=0x083abae4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBBrowserCanWindowOpenResponseData {
public:
    CHBBrowserCanWindowOpenResponseData(const CHBBrowserCanWindowOpenResponseData &other);
    ~CHBBrowserCanWindowOpenResponseData();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CHBBrowserCanWindowOpenResponseData>;
template CHBDataEvent<CHBBrowserCanWindowOpenResponseData>::CHBDataEvent(const CHBBrowserCanWindowOpenResponseData &);
template CHBDataEvent<CHBBrowserCanWindowOpenResponseData>::~CHBDataEvent();

class CHBBrowserCanWindowOpenResponseEvent : public CHBDataEvent<CHBBrowserCanWindowOpenResponseData> {
public:
    static const CHBEventType s_type __asm__("d_09cd98d0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08397c28");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_083981a0");

    CHBBrowserCanWindowOpenResponseEvent(const CHBBrowserCanWindowOpenResponseData &data);
    virtual ~CHBBrowserCanWindowOpenResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083abb10");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083abb38");

private:
    static void deliver(CHBBrowserCanWindowOpenResponseEvent *event, CHBEventListener<CHBBrowserCanWindowOpenResponseEvent> *listener) __asm__("FUN_083abb70");
};

CHBBrowserCanWindowOpenResponseEvent::CHBBrowserCanWindowOpenResponseEvent(const CHBBrowserCanWindowOpenResponseData &data) : CHBDataEvent<CHBBrowserCanWindowOpenResponseData>(data)
{
}

CHBBrowserCanWindowOpenResponseEvent::~CHBBrowserCanWindowOpenResponseEvent()
{
}

void *CHBBrowserCanWindowOpenResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBBrowserCanWindowOpenResponseEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBBrowserCanWindowOpenResponseEvent::deliver(CHBBrowserCanWindowOpenResponseEvent *event, CHBEventListener<CHBBrowserCanWindowOpenResponseEvent> *listener)
{
    listener->onEvent(event);
}

void CHBBrowserCanWindowOpenResponseEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CHBBrowserCanWindowOpenResponseEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCHBBrowserCanWindowOpenResponseEvent(const CHBBrowserCanWindowOpenResponseData &data) __asm__("FUN_083ab674");
CHBEvent *createCHBBrowserCanWindowOpenResponseEvent(const CHBBrowserCanWindowOpenResponseData &data)
{
    return new CHBBrowserCanWindowOpenResponseEvent(data);
}

void sendCHBBrowserCanWindowOpenResponseEvent(const CHBBrowserCanWindowOpenResponseData &data) __asm__("FUN_083ab6ac");
void sendCHBBrowserCanWindowOpenResponseEvent(const CHBBrowserCanWindowOpenResponseData &data)
{
    createCHBBrowserCanWindowOpenResponseEvent(data)->send();
}
