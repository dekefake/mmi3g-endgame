/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZTV12CHBDataEventI20CSmsPresCntrlFSMDataE=0x096f1c80 _ZN12CHBDataEventI20CSmsPresCntrlFSMDataEC2ERKS0_=0x08972fec _ZN12CHBDataEventI20CSmsPresCntrlFSMDataED2Ev=0x0897301c _ZN12CHBDataEventI20CSmsPresCntrlFSMDataED1Ev=0x08973884 _ZN12CHBDataEventI20CSmsPresCntrlFSMDataED0Ev=0x089738a4 _ZTV21CSmsPresCntrlFSMEvent=0x096f1c64 _ZN21CSmsPresCntrlFSMEventC1ERK20CSmsPresCntrlFSMData=0x0897303c _ZN21CSmsPresCntrlFSMEventD1Ev=0x0897395c _ZN21CSmsPresCntrlFSMEventD0Ev=0x0897397c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV29CSmsPresCntrlFSMEventListener=0x096f1c9c _ZN29CSmsPresCntrlFSMEventListenerC2Ev=0x08972cb0 _ZN29CSmsPresCntrlFSMEventListenerD2Ev=0x08972c28 _ZN29CSmsPresCntrlFSMEventListenerD1Ev=0x08972d30 _ZN29CSmsPresCntrlFSMEventListenerD0Ev=0x08972d50 _ZTV12CHBDataEventI18CSmsGenOAIfFSMDataE=0x096f2438 _ZN12CHBDataEventI18CSmsGenOAIfFSMDataEC2ERKS0_=0x08974008 _ZN12CHBDataEventI18CSmsGenOAIfFSMDataED2Ev=0x08974038 _ZN12CHBDataEventI18CSmsGenOAIfFSMDataED1Ev=0x08976184 _ZN12CHBDataEventI18CSmsGenOAIfFSMDataED0Ev=0x089761a4 _ZTV19CSmsGenOAIfFSMEvent=0x096f241c _ZN19CSmsGenOAIfFSMEventC1ERK18CSmsGenOAIfFSMData=0x08974058 _ZN19CSmsGenOAIfFSMEventD1Ev=0x0897625c _ZN19CSmsGenOAIfFSMEventD0Ev=0x0897627c _ZTV27CSmsGenOAIfFSMEventListener=0x096f2454 _ZN27CSmsGenOAIfFSMEventListenerC2Ev=0x08973d34 _ZN27CSmsGenOAIfFSMEventListenerD2Ev=0x08973d14 _ZN27CSmsGenOAIfFSMEventListenerD1Ev=0x08973d58 _ZN27CSmsGenOAIfFSMEventListenerD0Ev=0x08973d78 _ZTV12CHBDataEventI16CSmsPcGenFSMDataE=0x096f31b8 _ZN12CHBDataEventI16CSmsPcGenFSMDataEC2ERKS0_=0x08976bb8 _ZN12CHBDataEventI16CSmsPcGenFSMDataED2Ev=0x08976be8 _ZN12CHBDataEventI16CSmsPcGenFSMDataED1Ev=0x0897a29c _ZN12CHBDataEventI16CSmsPcGenFSMDataED0Ev=0x0897a2bc _ZTV17CSmsPcGenFSMEvent=0x096f319c _ZN17CSmsPcGenFSMEventC1ERK16CSmsPcGenFSMData=0x08976c08 _ZN17CSmsPcGenFSMEventD1Ev=0x0897a374 _ZN17CSmsPcGenFSMEventD0Ev=0x0897a394 _ZTV25CSmsPcGenFSMEventListener=0x096f31d4 _ZN25CSmsPcGenFSMEventListenerC2Ev=0x089767a8 _ZN25CSmsPcGenFSMEventListenerD1Ev=0x089768d8 _ZN25CSmsPcGenFSMEventListenerD0Ev=0x089768f8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

struct CSmsPresCntrlFSMData {
    int m_value;
};

extern template class CHBDataEvent<CSmsPresCntrlFSMData>;
template CHBDataEvent<CSmsPresCntrlFSMData>::CHBDataEvent(const CSmsPresCntrlFSMData &);
template CHBDataEvent<CSmsPresCntrlFSMData>::~CHBDataEvent();

class CSmsPresCntrlFSMEvent;

class CSmsPresCntrlFSMEventListener : public CHBEventReceiver {
public:
    CSmsPresCntrlFSMEventListener();
    virtual ~CSmsPresCntrlFSMEventListener();
    virtual void onEvent(CSmsPresCntrlFSMEvent *event) = 0;
};

class CSmsPresCntrlFSMEvent : public CHBDataEvent<CSmsPresCntrlFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09d05fa0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08972b04");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_08972b20");

    CSmsPresCntrlFSMEvent(const CSmsPresCntrlFSMData &data);
    virtual ~CSmsPresCntrlFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089739a8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_089739d0");

private:
    static void deliver(CSmsPresCntrlFSMEvent *event, CSmsPresCntrlFSMEventListener *listener) __asm__("FUN_08973a08");
};

CSmsPresCntrlFSMEvent::CSmsPresCntrlFSMEvent(const CSmsPresCntrlFSMData &data) : CHBDataEvent<CSmsPresCntrlFSMData>(data)
{
}

CSmsPresCntrlFSMEvent::~CSmsPresCntrlFSMEvent()
{
}

void *CSmsPresCntrlFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSmsPresCntrlFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSmsPresCntrlFSMEvent::deliver(CSmsPresCntrlFSMEvent *event, CSmsPresCntrlFSMEventListener *listener)
{
    listener->onEvent(event);
}

CSmsPresCntrlFSMEventListener::CSmsPresCntrlFSMEventListener()
{
}

CSmsPresCntrlFSMEventListener::~CSmsPresCntrlFSMEventListener()
{
}

struct CSmsGenOAIfFSMData {
    int m_value;
};

extern template class CHBDataEvent<CSmsGenOAIfFSMData>;
template CHBDataEvent<CSmsGenOAIfFSMData>::CHBDataEvent(const CSmsGenOAIfFSMData &);
template CHBDataEvent<CSmsGenOAIfFSMData>::~CHBDataEvent();

class CSmsGenOAIfFSMEvent;

class CSmsGenOAIfFSMEventListener : public CHBEventReceiver {
public:
    CSmsGenOAIfFSMEventListener();
    virtual ~CSmsGenOAIfFSMEventListener();
    virtual void onEvent(CSmsGenOAIfFSMEvent *event) = 0;
};

class CSmsGenOAIfFSMEvent : public CHBDataEvent<CSmsGenOAIfFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09d05fbc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08973ba0");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_08973bbc");

    CSmsGenOAIfFSMEvent(const CSmsGenOAIfFSMData &data);
    virtual ~CSmsGenOAIfFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089762a8");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_089762d0");

private:
    static void deliver(CSmsGenOAIfFSMEvent *event, CSmsGenOAIfFSMEventListener *listener) __asm__("FUN_08976308");
};

CSmsGenOAIfFSMEvent::CSmsGenOAIfFSMEvent(const CSmsGenOAIfFSMData &data) : CHBDataEvent<CSmsGenOAIfFSMData>(data)
{
}

CSmsGenOAIfFSMEvent::~CSmsGenOAIfFSMEvent()
{
}

void *CSmsGenOAIfFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSmsGenOAIfFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSmsGenOAIfFSMEvent::deliver(CSmsGenOAIfFSMEvent *event, CSmsGenOAIfFSMEventListener *listener)
{
    listener->onEvent(event);
}

CSmsGenOAIfFSMEventListener::CSmsGenOAIfFSMEventListener()
{
}

CSmsGenOAIfFSMEventListener::~CSmsGenOAIfFSMEventListener()
{
}

struct CSmsPcGenFSMData {
    int m_value;
};

extern template class CHBDataEvent<CSmsPcGenFSMData>;
template CHBDataEvent<CSmsPcGenFSMData>::CHBDataEvent(const CSmsPcGenFSMData &);
template CHBDataEvent<CSmsPcGenFSMData>::~CHBDataEvent();

class CSmsPcGenFSMEvent;

class CSmsPcGenFSMEventListener : public CHBEventReceiver {
public:
    CSmsPcGenFSMEventListener();
    virtual ~CSmsPcGenFSMEventListener();
    virtual void onEvent(CSmsPcGenFSMEvent *event) = 0;
};

class CSmsPcGenFSMEvent : public CHBDataEvent<CSmsPcGenFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09d05fd8");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_089764a0");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_089764bc");

    CSmsPcGenFSMEvent(const CSmsPcGenFSMData &data);
    virtual ~CSmsPcGenFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0897a3c0");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0897a3e8");

private:
    static void deliver(CSmsPcGenFSMEvent *event, CSmsPcGenFSMEventListener *listener) __asm__("FUN_0897a420");
};

CSmsPcGenFSMEvent::CSmsPcGenFSMEvent(const CSmsPcGenFSMData &data) : CHBDataEvent<CSmsPcGenFSMData>(data)
{
}

CSmsPcGenFSMEvent::~CSmsPcGenFSMEvent()
{
}

void *CSmsPcGenFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CSmsPcGenFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CSmsPcGenFSMEvent::deliver(CSmsPcGenFSMEvent *event, CSmsPcGenFSMEventListener *listener)
{
    listener->onEvent(event);
}

CSmsPcGenFSMEventListener::CSmsPcGenFSMEventListener()
{
}

CSmsPcGenFSMEventListener::~CSmsPcGenFSMEventListener()
{
}

void CSmsPresCntrlFSMEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CSmsPresCntrlFSMEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CSmsGenOAIfFSMEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CSmsGenOAIfFSMEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CSmsPcGenFSMEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CSmsPcGenFSMEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCSmsPcGenFSMEvent(const CSmsPcGenFSMData &data) __asm__("FUN_08976c2c");
CHBEvent *createCSmsPcGenFSMEvent(const CSmsPcGenFSMData &data)
{
    return new CSmsPcGenFSMEvent(data);
}

CHBEvent *createCSmsPresCntrlFSMEvent(const CSmsPresCntrlFSMData &data) __asm__("FUN_08973060");
CHBEvent *createCSmsPresCntrlFSMEvent(const CSmsPresCntrlFSMData &data)
{
    return new CSmsPresCntrlFSMEvent(data);
}

CHBEvent *createCSmsGenOAIfFSMEvent(const CSmsGenOAIfFSMData &data) __asm__("FUN_0897407c");
CHBEvent *createCSmsGenOAIfFSMEvent(const CSmsGenOAIfFSMData &data)
{
    return new CSmsGenOAIfFSMEvent(data);
}
