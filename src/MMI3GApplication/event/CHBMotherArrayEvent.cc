/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN19CWindowRequestEventC1ERKS_=0x092452d8 _ZN19CWindowRequestEventD1Ev=0x0924535c _ZTV12CHBDataEventI19CWindowRequestEventE=0x099ef0dc _ZN12CHBDataEventI19CWindowRequestEventEC2ERKS0_=0x0923b4fc _ZN12CHBDataEventI19CWindowRequestEventED2Ev=0x0923b4cc _ZN12CHBDataEventI19CWindowRequestEventED1Ev=0x0923b690 _ZN12CHBDataEventI19CWindowRequestEventED0Ev=0x0923b6c0 _ZTV19CHBMotherArrayEvent=0x099ef0c0 _ZN19CHBMotherArrayEventC1ERK19CWindowRequestEvent=0x0923b534 _ZN19CHBMotherArrayEventD1Ev=0x0923b7f8 _ZN19CHBMotherArrayEventD0Ev=0x0923b818 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CWindowRequestEvent {
public:
    CWindowRequestEvent(const CWindowRequestEvent &other);
    ~CWindowRequestEvent();

private:
    int m_data[13];
};

extern template class CHBDataEvent<CWindowRequestEvent>;
template CHBDataEvent<CWindowRequestEvent>::CHBDataEvent(const CWindowRequestEvent &);
template CHBDataEvent<CWindowRequestEvent>::~CHBDataEvent();

class CHBMotherArrayEvent : public CHBDataEvent<CWindowRequestEvent> {
public:
    static const CHBEventType s_type __asm__("d_09d83730");

    CHBMotherArrayEvent(const CWindowRequestEvent &data);
    virtual ~CHBMotherArrayEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0923b844");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0923b86c");

private:
    static void deliver(CHBMotherArrayEvent *event, CHBEventListener<CHBMotherArrayEvent> *listener) __asm__("FUN_0923b8a4");
};

CHBMotherArrayEvent::CHBMotherArrayEvent(const CWindowRequestEvent &data) : CHBDataEvent<CWindowRequestEvent>(data)
{
}

CHBMotherArrayEvent::~CHBMotherArrayEvent()
{
}

void *CHBMotherArrayEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CHBMotherArrayEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CHBMotherArrayEvent::deliver(CHBMotherArrayEvent *event, CHBEventListener<CHBMotherArrayEvent> *listener)
{
    listener->onEvent(event);
}

CHBEvent *createCHBMotherArrayEvent(const CWindowRequestEvent &data) __asm__("FUN_0923b558");
CHBEvent *createCHBMotherArrayEvent(const CWindowRequestEvent &data)
{
    return new CHBMotherArrayEvent(data);
}
