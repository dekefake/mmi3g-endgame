/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN13CUSBPowerDataC1ERKS_=0x089c33c8 _ZN13CUSBPowerDataD1Ev=0x089c3468 _ZTV12CHBDataEventI13CUSBPowerDataE=0x0971c9b4 _ZN12CHBDataEventI13CUSBPowerDataEC2ERKS0_=0x089c2fe4 _ZN12CHBDataEventI13CUSBPowerDataED2Ev=0x089c2fb4 _ZN12CHBDataEventI13CUSBPowerDataED1Ev=0x089c31fc _ZN12CHBDataEventI13CUSBPowerDataED0Ev=0x089c322c _ZTV14CUSBPowerEvent=0x0971c998 _ZN14CUSBPowerEventC1ERK13CUSBPowerData=0x089c301c _ZN14CUSBPowerEventD1Ev=0x089c32c8 _ZN14CUSBPowerEventD0Ev=0x089c32e8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN19CMediaLauncherEventC1ERKS_=0x089c4654 _ZN19CMediaLauncherEventD1Ev=0x089c4514 _ZTV12CHBDataEventI19CMediaLauncherEventE=0x0971cc3c _ZN12CHBDataEventI19CMediaLauncherEventEC2ERKS0_=0x089c3ffc _ZN12CHBDataEventI19CMediaLauncherEventED2Ev=0x089c3fcc _ZN12CHBDataEventI19CMediaLauncherEventED1Ev=0x089c4270 _ZN12CHBDataEventI19CMediaLauncherEventED0Ev=0x089c42a0 _ZTV12CUSBSDCEvent=0x0971cc20 _ZN12CUSBSDCEventC1ERK19CMediaLauncherEvent=0x089c4034 _ZN12CUSBSDCEventD1Ev=0x089c433c _ZN12CUSBSDCEventD0Ev=0x089c435c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CUSBPowerData {
public:
    CUSBPowerData(const CUSBPowerData &other);
    ~CUSBPowerData();

private:
    int m_data[6];
};

extern template class CHBDataEvent<CUSBPowerData>;
template CHBDataEvent<CUSBPowerData>::CHBDataEvent(const CUSBPowerData &);
template CHBDataEvent<CUSBPowerData>::~CHBDataEvent();

class CUSBPowerEvent : public CHBDataEvent<CUSBPowerData> {
public:
    static const CHBEventType s_type __asm__("d_09d08c24");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_089bf928");

    CUSBPowerEvent(const CUSBPowerData &data);
    virtual ~CUSBPowerEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089c3314");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_089c333c");

private:
    static void deliver(CUSBPowerEvent *event, CHBEventListener<CUSBPowerEvent> *listener) __asm__("FUN_089c3374");
};

CUSBPowerEvent::CUSBPowerEvent(const CUSBPowerData &data) : CHBDataEvent<CUSBPowerData>(data)
{
}

CUSBPowerEvent::~CUSBPowerEvent()
{
}

void *CUSBPowerEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CUSBPowerEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CUSBPowerEvent::deliver(CUSBPowerEvent *event, CHBEventListener<CUSBPowerEvent> *listener)
{
    listener->onEvent(event);
}

class CMediaLauncherEvent {
public:
    CMediaLauncherEvent(const CMediaLauncherEvent &other);
    ~CMediaLauncherEvent();

private:
    int m_data[20];
};

extern template class CHBDataEvent<CMediaLauncherEvent>;
template CHBDataEvent<CMediaLauncherEvent>::CHBDataEvent(const CMediaLauncherEvent &);
template CHBDataEvent<CMediaLauncherEvent>::~CHBDataEvent();

class CUSBSDCEvent : public CHBDataEvent<CMediaLauncherEvent> {
public:
    static const CHBEventType s_type __asm__("d_09d08c40");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_089bf90c");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_089bf944");

    CUSBSDCEvent(const CMediaLauncherEvent &data);
    virtual ~CUSBSDCEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089c4388");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_089c43b0");

private:
    static void deliver(CUSBSDCEvent *event, CHBEventListener<CUSBSDCEvent> *listener) __asm__("FUN_089c43e8");
};

CUSBSDCEvent::CUSBSDCEvent(const CMediaLauncherEvent &data) : CHBDataEvent<CMediaLauncherEvent>(data)
{
}

CUSBSDCEvent::~CUSBSDCEvent()
{
}

void *CUSBSDCEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CUSBSDCEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CUSBSDCEvent::deliver(CUSBSDCEvent *event, CHBEventListener<CUSBSDCEvent> *listener)
{
    listener->onEvent(event);
}

void CUSBSDCEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CUSBPowerEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CUSBSDCEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCUSBPowerEvent(const CUSBPowerData &data) __asm__("FUN_089c3040");
CHBEvent *createCUSBPowerEvent(const CUSBPowerData &data)
{
    return new CUSBPowerEvent(data);
}

CHBEvent *createCUSBSDCEvent(const CMediaLauncherEvent &data) __asm__("FUN_089c4058");
CHBEvent *createCUSBSDCEvent(const CMediaLauncherEvent &data)
{
    return new CUSBSDCEvent(data);
}
