/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN8CCOMDataC1ERKS_=0x086d86e8 _ZN8CCOMDataD1Ev=0x086d8734 _ZTV12CHBDataEventI8CCOMDataE=0x095c65bc _ZN12CHBDataEventI8CCOMDataEC2ERKS0_=0x086bdf5c _ZN12CHBDataEventI8CCOMDataED2Ev=0x086bdf2c _ZN12CHBDataEventI8CCOMDataED1Ev=0x086be37c _ZN12CHBDataEventI8CCOMDataED0Ev=0x086be3ac _ZTV17CCOMReceivedEvent=0x095c65a0 _ZN17CCOMReceivedEventC1ERK8CCOMData=0x086bdf94 _ZN17CCOMReceivedEventD1Ev=0x086be448 _ZN17CCOMReceivedEventD0Ev=0x086be468 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CCOMData {
public:
    CCOMData(const CCOMData &other);
    ~CCOMData();

private:
    int m_data[5];
};

extern template class CHBDataEvent<CCOMData>;
template CHBDataEvent<CCOMData>::CHBDataEvent(const CCOMData &);
template CHBDataEvent<CCOMData>::~CHBDataEvent();

class CCOMReceivedEvent : public CHBDataEvent<CCOMData> {
public:
    static const CHBEventType s_type __asm__("d_09ce56f4");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_086bcc1c");

    CCOMReceivedEvent(const CCOMData &data);
    virtual ~CCOMReceivedEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_086be494");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_086be4bc");

private:
    static void deliver(CCOMReceivedEvent *event, CHBEventListener<CCOMReceivedEvent> *listener) __asm__("FUN_086be4f4");
};

CCOMReceivedEvent::CCOMReceivedEvent(const CCOMData &data) : CHBDataEvent<CCOMData>(data)
{
}

CCOMReceivedEvent::~CCOMReceivedEvent()
{
}

void *CCOMReceivedEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CCOMReceivedEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CCOMReceivedEvent::deliver(CCOMReceivedEvent *event, CHBEventListener<CCOMReceivedEvent> *listener)
{
    listener->onEvent(event);
}

void CCOMReceivedEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

CHBEvent *createCCOMReceivedEvent(const CCOMData &data) __asm__("FUN_086bdfb8");
CHBEvent *createCCOMReceivedEvent(const CCOMData &data)
{
    return new CCOMReceivedEvent(data);
}
