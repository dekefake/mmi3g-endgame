/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN15CHBDeviceIDDataC1Ev=0x08dda870 _ZN15CHBDeviceIDDataD1Ev=0x08dda882 _ZTV12CHBDataEventI15CHBDeviceIDDataE=0x098585b4 _ZN12CHBDataEventI15CHBDeviceIDDataEC2Ev=0x08de5164 _ZN12CHBDataEventI15CHBDeviceIDDataED2Ev=0x08de5194 _ZN12CHBDataEventI15CHBDeviceIDDataED1Ev=0x08de5244 _ZN12CHBDataEventI15CHBDeviceIDDataED0Ev=0x08de5274 _ZTV16CHBDeviceIDEvent=0x09858598 _ZN16CHBDeviceIDEventC1Ev=0x08de51c4 _ZN16CHBDeviceIDEventD1Ev=0x08de593c _ZN16CHBDeviceIDEventD0Ev=0x08de595c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBDeviceIDData {
public:
    CHBDeviceIDData();
    ~CHBDeviceIDData();

private:
    int m_data;
};

extern template class CHBDataEvent<CHBDeviceIDData>;
template CHBDataEvent<CHBDeviceIDData>::CHBDataEvent();
template CHBDataEvent<CHBDeviceIDData>::~CHBDataEvent();

class CHBDeviceIDEvent : public CHBDataEvent<CHBDeviceIDData> {
public:
    static const CHBEventType s_type __asm__("d_09d0fd68");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08dd49b0");

    CHBDeviceIDEvent();
    virtual ~CHBDeviceIDEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08de5988");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08de59b0");

private:
    static void deliver(CHBDeviceIDEvent *event, CHBEventListener<CHBDeviceIDEvent> *listener) __asm__("FUN_08de5c06");
};

CHBDeviceIDEvent::CHBDeviceIDEvent()
{
}

CHBDeviceIDEvent::~CHBDeviceIDEvent()
{
}

void *CHBDeviceIDEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBDeviceIDEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBDeviceIDEvent::deliver(CHBDeviceIDEvent *event, CHBEventListener<CHBDeviceIDEvent> *listener)
{
    listener->onEvent(event);
}

void CHBDeviceIDEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCHBDeviceIDEvent() __asm__("FUN_08de51e8");
CHBEvent *createCHBDeviceIDEvent()
{
    return new CHBDeviceIDEvent;
}
