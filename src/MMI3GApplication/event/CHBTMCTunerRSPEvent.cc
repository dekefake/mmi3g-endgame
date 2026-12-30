/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN18CHBTMCTunerRSPDataD1Ev=0x081b529c _ZTV12CHBDataEventI18CHBTMCTunerRSPDataE=0x09409850 _ZN12CHBDataEventI18CHBTMCTunerRSPDataEC2ERKS0_=0x081b4c44 _ZN12CHBDataEventI18CHBTMCTunerRSPDataED2Ev=0x081b4c74 _ZN12CHBDataEventI18CHBTMCTunerRSPDataED1Ev=0x081b5054 _ZN12CHBDataEventI18CHBTMCTunerRSPDataED0Ev=0x081b5084 _ZTV19CHBTMCTunerRSPEvent=0x09409834 _ZN19CHBTMCTunerRSPEventC1ERK18CHBTMCTunerRSPData=0x081b4ca4 _ZN19CHBTMCTunerRSPEventD1Ev=0x081b516c _ZN19CHBTMCTunerRSPEventD0Ev=0x081b518c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV27CHBTMCTunerRSPEventListener=0x0940986c _ZN27CHBTMCTunerRSPEventListenerC2Ev=0x081b460c _ZN27CHBTMCTunerRSPEventListenerD1Ev=0x081b4790 _ZN27CHBTMCTunerRSPEventListenerD0Ev=0x081b47b0 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBTMCTunerRSPData {
public:
    ~CHBTMCTunerRSPData();

private:
    int m_value;
};

extern template class CHBDataEvent<CHBTMCTunerRSPData>;
template CHBDataEvent<CHBTMCTunerRSPData>::CHBDataEvent(const CHBTMCTunerRSPData &);
template CHBDataEvent<CHBTMCTunerRSPData>::~CHBDataEvent();

class CHBTMCTunerRSPEvent;

class CHBTMCTunerRSPEventListener : public CHBEventReceiver {
public:
    CHBTMCTunerRSPEventListener();
    virtual ~CHBTMCTunerRSPEventListener();
    virtual void onEvent(CHBTMCTunerRSPEvent *event) = 0;
};

class CHBTMCTunerRSPEvent : public CHBDataEvent<CHBTMCTunerRSPData> {
public:
    static const CHBEventType s_type __asm__("d_09a75e08");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_081b3e74");

    CHBTMCTunerRSPEvent(const CHBTMCTunerRSPData &data);
    virtual ~CHBTMCTunerRSPEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_081b51b8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_081b51e0");

private:
    static void deliver(CHBTMCTunerRSPEvent *event, CHBTMCTunerRSPEventListener *listener) __asm__("FUN_081b5218");
};

CHBTMCTunerRSPEvent::CHBTMCTunerRSPEvent(const CHBTMCTunerRSPData &data) : CHBDataEvent<CHBTMCTunerRSPData>(data)
{
}

CHBTMCTunerRSPEvent::~CHBTMCTunerRSPEvent()
{
}

void *CHBTMCTunerRSPEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBTMCTunerRSPEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBTMCTunerRSPEvent::deliver(CHBTMCTunerRSPEvent *event, CHBTMCTunerRSPEventListener *listener)
{
    listener->onEvent(event);
}

CHBTMCTunerRSPEventListener::CHBTMCTunerRSPEventListener()
{
}

CHBTMCTunerRSPEventListener::~CHBTMCTunerRSPEventListener()
{
}

void CHBTMCTunerRSPEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCHBTMCTunerRSPEvent(const CHBTMCTunerRSPData &data) __asm__("FUN_081b4cc8");
CHBEvent *createCHBTMCTunerRSPEvent(const CHBTMCTunerRSPData &data)
{
    return new CHBTMCTunerRSPEvent(data);
}
