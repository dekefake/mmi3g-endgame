/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN16CQdbVersionEventC1ERKS_=0x083e85bc _ZN16CQdbVersionEventD1Ev=0x083e8554 _ZTV12CHBDataEventI16CQdbVersionEventE=0x094ff234 _ZN12CHBDataEventI16CQdbVersionEventEC2ERKS0_=0x083e87b8 _ZN12CHBDataEventI16CQdbVersionEventED2Ev=0x083e8788 _ZN12CHBDataEventI16CQdbVersionEventED1Ev=0x083e8af8 _ZN12CHBDataEventI16CQdbVersionEventED0Ev=0x083e8b28 _ZTV22CGQdbJobDbVersionEvent=0x094ff218 _ZN22CGQdbJobDbVersionEventC1ERK16CQdbVersionEvent=0x083e87f0 _ZN22CGQdbJobDbVersionEventD1Ev=0x083e8bc4 _ZN22CGQdbJobDbVersionEventD0Ev=0x083e8be4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN21CGQdbJobSetLocaleDataC1ERKS_=0x083e9a70 _ZN21CGQdbJobSetLocaleDataD1Ev=0x083e9a24 _ZTV12CHBDataEventI21CGQdbJobSetLocaleDataE=0x094ffbb8 _ZN12CHBDataEventI21CGQdbJobSetLocaleDataEC2ERKS0_=0x083ea304 _ZN12CHBDataEventI21CGQdbJobSetLocaleDataED2Ev=0x083ea2d4 _ZN12CHBDataEventI21CGQdbJobSetLocaleDataED1Ev=0x083ea4cc _ZN12CHBDataEventI21CGQdbJobSetLocaleDataED0Ev=0x083ea4fc _ZTV22CGQdbJobSetLocaleEvent=0x094ffb9c _ZN22CGQdbJobSetLocaleEventC1ERK21CGQdbJobSetLocaleData=0x083ea33c _ZN22CGQdbJobSetLocaleEventD1Ev=0x083ea598 _ZN22CGQdbJobSetLocaleEventD0Ev=0x083ea5b8 _ZN15CQdbBackupEventC1ERKS_=0x083ea714 _ZN15CQdbBackupEventD1Ev=0x083ea6c8 _ZTV12CHBDataEventI15CQdbBackupEventE=0x09500090 _ZN12CHBDataEventI15CQdbBackupEventEC2ERKS0_=0x083ea9d0 _ZN12CHBDataEventI15CQdbBackupEventED2Ev=0x083ea9a0 _ZN12CHBDataEventI15CQdbBackupEventED1Ev=0x083eae90 _ZN12CHBDataEventI15CQdbBackupEventED0Ev=0x083eaec0 _ZTV19CGQdbJobBackupEvent=0x09500074 _ZN19CGQdbJobBackupEventC1ERK15CQdbBackupEvent=0x083eaa08 _ZN19CGQdbJobBackupEventD1Ev=0x083eaf5c _ZN19CGQdbJobBackupEventD0Ev=0x083eaf7c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CQdbVersionEvent {
public:
    CQdbVersionEvent(const CQdbVersionEvent &other);
    ~CQdbVersionEvent();

private:
    int m_data[3];
};

extern template class CHBDataEvent<CQdbVersionEvent>;
template CHBDataEvent<CQdbVersionEvent>::CHBDataEvent(const CQdbVersionEvent &);
template CHBDataEvent<CQdbVersionEvent>::~CHBDataEvent();

class CGQdbJobDbVersionEvent : public CHBDataEvent<CQdbVersionEvent> {
public:
    static const CHBEventType s_type __asm__("d_09cdaad0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_083d5fb4");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_083d6008");

    CGQdbJobDbVersionEvent(const CQdbVersionEvent &data);
    virtual ~CGQdbJobDbVersionEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083e8c10");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083e8c38");

private:
    static void deliver(CGQdbJobDbVersionEvent *event, CHBEventListener<CGQdbJobDbVersionEvent> *listener) __asm__("FUN_083e8c70");
};

CGQdbJobDbVersionEvent::CGQdbJobDbVersionEvent(const CQdbVersionEvent &data) : CHBDataEvent<CQdbVersionEvent>(data)
{
}

CGQdbJobDbVersionEvent::~CGQdbJobDbVersionEvent()
{
}

void *CGQdbJobDbVersionEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGQdbJobDbVersionEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGQdbJobDbVersionEvent::deliver(CGQdbJobDbVersionEvent *event, CHBEventListener<CGQdbJobDbVersionEvent> *listener)
{
    listener->onEvent(event);
}

class CGQdbJobSetLocaleData {
public:
    CGQdbJobSetLocaleData(const CGQdbJobSetLocaleData &other);
    ~CGQdbJobSetLocaleData();

private:
    int m_data[3];
};

extern template class CHBDataEvent<CGQdbJobSetLocaleData>;
template CHBDataEvent<CGQdbJobSetLocaleData>::CHBDataEvent(const CGQdbJobSetLocaleData &);
template CHBDataEvent<CGQdbJobSetLocaleData>::~CHBDataEvent();

class CGQdbJobSetLocaleEvent : public CHBDataEvent<CGQdbJobSetLocaleData> {
public:
    static const CHBEventType s_type __asm__("d_09cdaafc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_083d5f98");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_083d5fec");

    CGQdbJobSetLocaleEvent(const CGQdbJobSetLocaleData &data);
    virtual ~CGQdbJobSetLocaleEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083ea5e4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083ea60c");

private:
    static void deliver(CGQdbJobSetLocaleEvent *event, CHBEventListener<CGQdbJobSetLocaleEvent> *listener) __asm__("FUN_083ea644");
};

CGQdbJobSetLocaleEvent::CGQdbJobSetLocaleEvent(const CGQdbJobSetLocaleData &data) : CHBDataEvent<CGQdbJobSetLocaleData>(data)
{
}

CGQdbJobSetLocaleEvent::~CGQdbJobSetLocaleEvent()
{
}

void *CGQdbJobSetLocaleEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGQdbJobSetLocaleEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGQdbJobSetLocaleEvent::deliver(CGQdbJobSetLocaleEvent *event, CHBEventListener<CGQdbJobSetLocaleEvent> *listener)
{
    listener->onEvent(event);
}

class CQdbBackupEvent {
public:
    CQdbBackupEvent(const CQdbBackupEvent &other);
    ~CQdbBackupEvent();

private:
    int m_data[3];
};

extern template class CHBDataEvent<CQdbBackupEvent>;
template CHBDataEvent<CQdbBackupEvent>::CHBDataEvent(const CQdbBackupEvent &);
template CHBDataEvent<CQdbBackupEvent>::~CHBDataEvent();

class CGQdbJobBackupEvent : public CHBDataEvent<CQdbBackupEvent> {
public:
    static const CHBEventType s_type __asm__("d_09cdab0c");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_083d5f7c");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_083d5fd0");

    CGQdbJobBackupEvent(const CQdbBackupEvent &data);
    virtual ~CGQdbJobBackupEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083eafa8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083eafd0");

private:
    static void deliver(CGQdbJobBackupEvent *event, CHBEventListener<CGQdbJobBackupEvent> *listener) __asm__("FUN_083eb008");
};

CGQdbJobBackupEvent::CGQdbJobBackupEvent(const CQdbBackupEvent &data) : CHBDataEvent<CQdbBackupEvent>(data)
{
}

CGQdbJobBackupEvent::~CGQdbJobBackupEvent()
{
}

void *CGQdbJobBackupEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGQdbJobBackupEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGQdbJobBackupEvent::deliver(CGQdbJobBackupEvent *event, CHBEventListener<CGQdbJobBackupEvent> *listener)
{
    listener->onEvent(event);
}

void CGQdbJobBackupEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CGQdbJobSetLocaleEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CGQdbJobDbVersionEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CGQdbJobBackupEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CGQdbJobSetLocaleEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CGQdbJobDbVersionEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCGQdbJobDbVersionEvent(const CQdbVersionEvent &data) __asm__("FUN_083e8814");
CHBEvent *createCGQdbJobDbVersionEvent(const CQdbVersionEvent &data)
{
    return new CGQdbJobDbVersionEvent(data);
}

CHBEvent *createCGQdbJobSetLocaleEvent(const CGQdbJobSetLocaleData &data) __asm__("FUN_083ea360");
CHBEvent *createCGQdbJobSetLocaleEvent(const CGQdbJobSetLocaleData &data)
{
    return new CGQdbJobSetLocaleEvent(data);
}

CHBEvent *createCGQdbJobBackupEvent(const CQdbBackupEvent &data) __asm__("FUN_083eaa2c");
CHBEvent *createCGQdbJobBackupEvent(const CQdbBackupEvent &data)
{
    return new CGQdbJobBackupEvent(data);
}

void sendCGQdbJobSetLocaleEvent(const CGQdbJobSetLocaleData &data) __asm__("FUN_083ea398");
void sendCGQdbJobSetLocaleEvent(const CGQdbJobSetLocaleData &data)
{
    createCGQdbJobSetLocaleEvent(data)->send();
}
