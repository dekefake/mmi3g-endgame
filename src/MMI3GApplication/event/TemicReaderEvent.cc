/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN9CHBStringC1ERKS_=0x089ed1d8 _ZN9CHBStringD1Ev=0x08077774 _ZTV12CHBDataEventI9CHBStringE=0x09727b04 _ZN12CHBDataEventI9CHBStringEC2ERKS0_=0x089ed200 _ZN12CHBDataEventI9CHBStringED2Ev=0x089ed1a8 _ZN12CHBDataEventI9CHBStringED1Ev=0x089ed3c8 _ZN12CHBDataEventI9CHBStringED0Ev=0x089ed3f8 _ZTV16TemicReaderEvent=0x09727ae8 _ZN16TemicReaderEventC1ERK9CHBString=0x089ed238 _ZN16TemicReaderEventD1Ev=0x089ed494 _ZN16TemicReaderEventD0Ev=0x089ed4b4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

private:
    int m_data[2];
};

extern template class CHBDataEvent<CHBString>;
template CHBDataEvent<CHBString>::CHBDataEvent(const CHBString &);
template CHBDataEvent<CHBString>::~CHBDataEvent();

class TemicReaderEvent : public CHBDataEvent<CHBString> {
public:
    static const CHBEventType s_type __asm__("d_09d08ea4");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_089ec988");

    TemicReaderEvent(const CHBString &data);
    virtual ~TemicReaderEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089ed4e0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_089ed508");

private:
    static void deliver(TemicReaderEvent *event, CHBEventListener<TemicReaderEvent> *listener) __asm__("FUN_089ed540");
};

TemicReaderEvent::TemicReaderEvent(const CHBString &data) : CHBDataEvent<CHBString>(data)
{
}

TemicReaderEvent::~TemicReaderEvent()
{
}

void *TemicReaderEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void TemicReaderEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void TemicReaderEvent::deliver(TemicReaderEvent *event, CHBEventListener<TemicReaderEvent> *listener)
{
    listener->onEvent(event);
}

void TemicReaderEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createTemicReaderEvent(const CHBString &data) __asm__("FUN_089ed25c");
CHBEvent *createTemicReaderEvent(const CHBString &data)
{
    return new TemicReaderEvent(data);
}
