/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN20CMoipResourceRequestC1ERKS_=0x08182eb4 _ZN20CMoipResourceRequestD1Ev=0x08df5820 _ZTV12CHBDataEventI20CMoipResourceRequestE=0x09402b60 _ZN12CHBDataEventI20CMoipResourceRequestEC2ERKS0_=0x08186710 _ZN12CHBDataEventI20CMoipResourceRequestED2Ev=0x08186748 _ZN12CHBDataEventI20CMoipResourceRequestED1Ev=0x081868e4 _ZN12CHBDataEventI20CMoipResourceRequestED0Ev=0x08186914 _ZTV28CHBMostOverIPManagementEvent=0x09402b44 _ZN28CHBMostOverIPManagementEventC1ERK20CMoipResourceRequest=0x08186778 _ZN28CHBMostOverIPManagementEventD1Ev=0x08186c60 _ZN28CHBMostOverIPManagementEventD0Ev=0x08186c80 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV36CHBMostOverIPManagementEventListener=0x09402b7c _ZN36CHBMostOverIPManagementEventListenerC2Ev=0x08182f3c _ZN36CHBMostOverIPManagementEventListenerD2Ev=0x08182efc _ZN36CHBMostOverIPManagementEventListenerD1Ev=0x08182f84 _ZN36CHBMostOverIPManagementEventListenerD0Ev=0x08182fa4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CMoipResourceRequest {
public:
    CMoipResourceRequest(const CMoipResourceRequest &other);
    ~CMoipResourceRequest();

private:
    int m_data[21];
};

extern template class CHBDataEvent<CMoipResourceRequest>;
template CHBDataEvent<CMoipResourceRequest>::CHBDataEvent(const CMoipResourceRequest &);
template CHBDataEvent<CMoipResourceRequest>::~CHBDataEvent();

class CHBMostOverIPManagementEvent;

class CHBMostOverIPManagementEventListener : public CHBEventReceiver {
public:
    CHBMostOverIPManagementEventListener();
    virtual ~CHBMostOverIPManagementEventListener();
    virtual void onEvent(CHBMostOverIPManagementEvent *event) = 0;
};

class CHBMostOverIPManagementEvent : public CHBDataEvent<CMoipResourceRequest> {
public:
    static const CHBEventType s_type __asm__("d_09d1036c");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_08182ae0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08182b48");

    CHBMostOverIPManagementEvent(const CMoipResourceRequest &data);
    virtual ~CHBMostOverIPManagementEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08186cac");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08186cd4");

private:
    static void deliver(CHBMostOverIPManagementEvent *event, CHBMostOverIPManagementEventListener *listener) __asm__("FUN_08186d0c");
};

CHBMostOverIPManagementEvent::CHBMostOverIPManagementEvent(const CMoipResourceRequest &data) : CHBDataEvent<CMoipResourceRequest>(data)
{
}

CHBMostOverIPManagementEvent::~CHBMostOverIPManagementEvent()
{
}

void *CHBMostOverIPManagementEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBMostOverIPManagementEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBMostOverIPManagementEvent::deliver(CHBMostOverIPManagementEvent *event, CHBMostOverIPManagementEventListener *listener)
{
    listener->onEvent(event);
}

CHBMostOverIPManagementEventListener::CHBMostOverIPManagementEventListener()
{
}

CHBMostOverIPManagementEventListener::~CHBMostOverIPManagementEventListener()
{
}

void CHBMostOverIPManagementEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CHBMostOverIPManagementEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCHBMostOverIPManagementEvent(const CMoipResourceRequest &data) __asm__("FUN_0818679c");
CHBEvent *createCHBMostOverIPManagementEvent(const CMoipResourceRequest &data)
{
    return new CHBMostOverIPManagementEvent(data);
}
