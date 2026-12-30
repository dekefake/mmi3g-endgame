/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI14CSWDLMountDataE=0x095cf3dc _ZN12CHBDataEventI14CSWDLMountDataEC2ERKS0_=0x086ed31c _ZN12CHBDataEventI14CSWDLMountDataED2Ev=0x086ed34c _ZN12CHBDataEventI14CSWDLMountDataED1Ev=0x086ed8c4 _ZN12CHBDataEventI14CSWDLMountDataED0Ev=0x086ed8e4 _ZTV15CSWDLMountEvent=0x095cf3c0 _ZN15CSWDLMountEventC1ERK14CSWDLMountData=0x086ed36c _ZN15CSWDLMountEventD1Ev=0x086ed9a4 _ZN15CSWDLMountEventD0Ev=0x086ed9c4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CSWDLMountData {
    int m_value;
};

extern template class CHBDataEvent<CSWDLMountData>;
template CHBDataEvent<CSWDLMountData>::CHBDataEvent(const CSWDLMountData &);
template CHBDataEvent<CSWDLMountData>::~CHBDataEvent();

class CSWDLMountEvent : public CHBDataEvent<CSWDLMountData> {
public:
    static const CHBEventType s_type __asm__("d_09cf5910");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_086a54ac");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_086a54c8");

    CSWDLMountEvent(const CSWDLMountData &data);
    virtual ~CSWDLMountEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_086ed9f0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_086eda18");

private:
    static void deliver(CSWDLMountEvent *event, CHBEventListener<CSWDLMountEvent> *listener) __asm__("FUN_086eda50");
};

CSWDLMountEvent::CSWDLMountEvent(const CSWDLMountData &data) : CHBDataEvent<CSWDLMountData>(data)
{
}

CSWDLMountEvent::~CSWDLMountEvent()
{
}

void *CSWDLMountEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSWDLMountEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSWDLMountEvent::deliver(CSWDLMountEvent *event, CHBEventListener<CSWDLMountEvent> *listener)
{
    listener->onEvent(event);
}

void CSWDLMountEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CSWDLMountEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCSWDLMountEvent(const CSWDLMountData &data) __asm__("FUN_086ed390");
CHBEvent *createCSWDLMountEvent(const CSWDLMountData &data)
{
    return new CSWDLMountEvent(data);
}

void sendCSWDLMountEvent(const CSWDLMountData &data) __asm__("FUN_086ed3c8");
void sendCSWDLMountEvent(const CSWDLMountData &data)
{
    createCSWDLMountEvent(data)->send();
}
