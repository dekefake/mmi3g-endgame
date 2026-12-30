/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN20CHBSiriusDataRSPDataD1Ev=0x081b6754 _ZTV12CHBDataEventI20CHBSiriusDataRSPDataE=0x09409ce4 _ZN12CHBDataEventI20CHBSiriusDataRSPDataEC2ERKS0_=0x081b60c0 _ZN12CHBDataEventI20CHBSiriusDataRSPDataED2Ev=0x081b60f0 _ZN12CHBDataEventI20CHBSiriusDataRSPDataED1Ev=0x081b64e8 _ZN12CHBDataEventI20CHBSiriusDataRSPDataED0Ev=0x081b6518 _ZTV21CHBSiriusDataRSPEvent=0x09409cc8 _ZN21CHBSiriusDataRSPEventC1ERK20CHBSiriusDataRSPData=0x081b6120 _ZN21CHBSiriusDataRSPEventD1Ev=0x081b6624 _ZN21CHBSiriusDataRSPEventD0Ev=0x081b6644 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CHBSiriusDataRSPEventListener=0x09409d00 _ZN29CHBSiriusDataRSPEventListenerC2Ev=0x081b5bd4 _ZN29CHBSiriusDataRSPEventListenerD1Ev=0x081b5d70 _ZN29CHBSiriusDataRSPEventListenerD0Ev=0x081b5d90 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBSiriusDataRSPData {
public:
    ~CHBSiriusDataRSPData();

private:
    int m_value;
};

extern template class CHBDataEvent<CHBSiriusDataRSPData>;
template CHBDataEvent<CHBSiriusDataRSPData>::CHBDataEvent(const CHBSiriusDataRSPData &);
template CHBDataEvent<CHBSiriusDataRSPData>::~CHBDataEvent();

class CHBSiriusDataRSPEvent;

class CHBSiriusDataRSPEventListener : public CHBEventReceiver {
public:
    CHBSiriusDataRSPEventListener();
    virtual ~CHBSiriusDataRSPEventListener();
    virtual void onEvent(CHBSiriusDataRSPEvent *event) = 0;
};

class CHBSiriusDataRSPEvent : public CHBDataEvent<CHBSiriusDataRSPData> {
public:
    static const CHBEventType s_type __asm__("d_09a75e38");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_081b5348");

    CHBSiriusDataRSPEvent(const CHBSiriusDataRSPData &data);
    virtual ~CHBSiriusDataRSPEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081b6670");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081b6698");

private:
    static void deliver(CHBSiriusDataRSPEvent *event, CHBSiriusDataRSPEventListener *listener) __asm__("FUN_081b66d0");
};

CHBSiriusDataRSPEvent::CHBSiriusDataRSPEvent(const CHBSiriusDataRSPData &data) : CHBDataEvent<CHBSiriusDataRSPData>(data)
{
}

CHBSiriusDataRSPEvent::~CHBSiriusDataRSPEvent()
{
}

void *CHBSiriusDataRSPEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBSiriusDataRSPEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBSiriusDataRSPEvent::deliver(CHBSiriusDataRSPEvent *event, CHBSiriusDataRSPEventListener *listener)
{
    listener->onEvent(event);
}

CHBSiriusDataRSPEventListener::CHBSiriusDataRSPEventListener()
{
}

CHBSiriusDataRSPEventListener::~CHBSiriusDataRSPEventListener()
{
}

void CHBSiriusDataRSPEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCHBSiriusDataRSPEvent(const CHBSiriusDataRSPData &data) __asm__("FUN_081b6144");
CHBEvent *createCHBSiriusDataRSPEvent(const CHBSiriusDataRSPData &data)
{
    return new CHBSiriusDataRSPEvent(data);
}
