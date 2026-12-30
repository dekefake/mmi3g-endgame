/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN16CHBFunctionEventC1ERKS_=0x0809a8d4 _ZN16CHBFunctionEventD1Ev=0x0809a928 _ZTV12CHBDataEventI16CHBFunctionEventE=0x093d7520 _ZN12CHBDataEventI16CHBFunctionEventEC2ERKS0_=0x0808f708 _ZN12CHBDataEventI16CHBFunctionEventED2Ev=0x0808f6d8 _ZN12CHBDataEventI16CHBFunctionEventED1Ev=0x0808f8d4 _ZN12CHBDataEventI16CHBFunctionEventED0Ev=0x0808f904 _ZTV18CHBDeviceInfoEvent=0x093d7504 _ZN18CHBDeviceInfoEventC1ERK16CHBFunctionEvent=0x0808f740 _ZN18CHBDeviceInfoEventD1Ev=0x08091dc4 _ZN18CHBDeviceInfoEventD0Ev=0x08091de4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBFunctionEvent {
public:
    CHBFunctionEvent(const CHBFunctionEvent &other);
    ~CHBFunctionEvent();

private:
    int m_data[9];
};

extern template class CHBDataEvent<CHBFunctionEvent>;
template CHBDataEvent<CHBFunctionEvent>::CHBDataEvent(const CHBFunctionEvent &);
template CHBDataEvent<CHBFunctionEvent>::~CHBDataEvent();

class CHBDeviceInfoEvent : public CHBDataEvent<CHBFunctionEvent> {
public:
    static const CHBEventType s_type __asm__("d_09a6b948");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_08182b18");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08182b80");

    CHBDeviceInfoEvent(const CHBFunctionEvent &data);
    virtual ~CHBDeviceInfoEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08091e10");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08091e38");

private:
    static void deliver(CHBDeviceInfoEvent *event, CHBEventListener<CHBDeviceInfoEvent> *listener) __asm__("FUN_08091e70");
};

CHBDeviceInfoEvent::CHBDeviceInfoEvent(const CHBFunctionEvent &data) : CHBDataEvent<CHBFunctionEvent>(data)
{
}

CHBDeviceInfoEvent::~CHBDeviceInfoEvent()
{
}

void *CHBDeviceInfoEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBDeviceInfoEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBDeviceInfoEvent::deliver(CHBDeviceInfoEvent *event, CHBEventListener<CHBDeviceInfoEvent> *listener)
{
    listener->onEvent(event);
}

void CHBDeviceInfoEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CHBDeviceInfoEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCHBDeviceInfoEvent(const CHBFunctionEvent &data) __asm__("FUN_0808f764");
CHBEvent *createCHBDeviceInfoEvent(const CHBFunctionEvent &data)
{
    return new CHBDeviceInfoEvent(data);
}
