/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI15CTmcDataFSMDataE=0x093e5a90 _ZN12CHBDataEventI15CTmcDataFSMDataEC2ERKS0_=0x080e87ac _ZN12CHBDataEventI15CTmcDataFSMDataED2Ev=0x080e87dc _ZN12CHBDataEventI15CTmcDataFSMDataED1Ev=0x080e888c _ZN12CHBDataEventI15CTmcDataFSMDataED0Ev=0x080e88ac _ZTV16CTmcDataFSMEvent=0x093e5a74 _ZN16CTmcDataFSMEventC1ERK15CTmcDataFSMData=0x080e87fc _ZN16CTmcDataFSMEventD1Ev=0x080e8964 _ZN16CTmcDataFSMEventD0Ev=0x080e8984 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV24CTmcDataFSMEventListener=0x093e5aac _ZN24CTmcDataFSMEventListenerC2Ev=0x080e5b14 _ZN24CTmcDataFSMEventListenerD2Ev=0x080e5a8c _ZN24CTmcDataFSMEventListenerD1Ev=0x080e5ba0 _ZN24CTmcDataFSMEventListenerD0Ev=0x080e5bc0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CTmcDataFSMData {
    int m_value;
};

extern template class CHBDataEvent<CTmcDataFSMData>;
template CHBDataEvent<CTmcDataFSMData>::CHBDataEvent(const CTmcDataFSMData &);
template CHBDataEvent<CTmcDataFSMData>::~CHBDataEvent();

class CTmcDataFSMEvent;

class CTmcDataFSMEventListener : public CHBEventReceiver {
public:
    CTmcDataFSMEventListener();
    virtual ~CTmcDataFSMEventListener();
    virtual void onEvent(CTmcDataFSMEvent *event) = 0;
};

class CTmcDataFSMEvent : public CHBDataEvent<CTmcDataFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09a6c974");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_080e5748");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_080e5764");

    CTmcDataFSMEvent(const CTmcDataFSMData &data);
    virtual ~CTmcDataFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080e89b0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_080e89d8");

private:
    static void deliver(CTmcDataFSMEvent *event, CTmcDataFSMEventListener *listener) __asm__("FUN_080e8a10");
};

CTmcDataFSMEvent::CTmcDataFSMEvent(const CTmcDataFSMData &data) : CHBDataEvent<CTmcDataFSMData>(data)
{
}

CTmcDataFSMEvent::~CTmcDataFSMEvent()
{
}

void *CTmcDataFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CTmcDataFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CTmcDataFSMEvent::deliver(CTmcDataFSMEvent *event, CTmcDataFSMEventListener *listener)
{
    listener->onEvent(event);
}

CTmcDataFSMEventListener::CTmcDataFSMEventListener()
{
}

CTmcDataFSMEventListener::~CTmcDataFSMEventListener()
{
}

void CTmcDataFSMEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CTmcDataFSMEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCTmcDataFSMEvent(const CTmcDataFSMData &data) __asm__("FUN_080e8820");
CHBEvent *createCTmcDataFSMEvent(const CTmcDataFSMData &data)
{
    return new CTmcDataFSMEvent(data);
}
