/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN15CGMmeRipReqDataC1ERKS_=0x083e8080 _ZN15CGMmeRipReqDataD1Ev=0x083e80a0 _ZTV12CHBDataEventI15CGMmeRipReqDataE=0x094f9da4 _ZN12CHBDataEventI15CGMmeRipReqDataEC2ERKS0_=0x083d9e5c _ZN12CHBDataEventI15CGMmeRipReqDataED2Ev=0x083d9e2c _ZN12CHBDataEventI15CGMmeRipReqDataED1Ev=0x083ded28 _ZN12CHBDataEventI15CGMmeRipReqDataED0Ev=0x083ded58 _ZTV16CGMmeRipReqEvent=0x094f9d88 _ZN16CGMmeRipReqEventC1ERK15CGMmeRipReqData=0x083d9e94 _ZN16CGMmeRipReqEventD1Ev=0x083deeec _ZN16CGMmeRipReqEventD0Ev=0x083def0c _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV24CGMmeRipReqEventListener=0x094f9dc0 _ZN24CGMmeRipReqEventListenerC2Ev=0x083d8ec0 _ZN24CGMmeRipReqEventListenerD2Ev=0x083d8c90 _ZN24CGMmeRipReqEventListenerD1Ev=0x083d90ec _ZN24CGMmeRipReqEventListenerD0Ev=0x083d910c _ZN13CGMmeZoneDataC1ERKS_=0x083ffdc8 _ZN13CGMmeZoneDataD1Ev=0x083ffdf0 _ZTV12CHBDataEventI13CGMmeZoneDataE=0x09503164 _ZN12CHBDataEventI13CGMmeZoneDataEC2ERKS0_=0x083fab54 _ZN12CHBDataEventI13CGMmeZoneDataED2Ev=0x083fab24 _ZN12CHBDataEventI13CGMmeZoneDataED1Ev=0x083fb75c _ZN12CHBDataEventI13CGMmeZoneDataED0Ev=0x083fb78c _ZTV20CGMmeZoneNotifyEvent=0x09503148 _ZN20CGMmeZoneNotifyEventC1ERK13CGMmeZoneData=0x083fab8c _ZN20CGMmeZoneNotifyEventD1Ev=0x083fc0f4 _ZN20CGMmeZoneNotifyEventD0Ev=0x083fc114 _ZTV12CHBDataEventI24CGMmePlaybackSkipFSMDataE=0x09505c14 _ZN12CHBDataEventI24CGMmePlaybackSkipFSMDataEC2ERKS0_=0x08401334 _ZN12CHBDataEventI24CGMmePlaybackSkipFSMDataED2Ev=0x08401364 _ZN12CHBDataEventI24CGMmePlaybackSkipFSMDataED1Ev=0x08402d64 _ZN12CHBDataEventI24CGMmePlaybackSkipFSMDataED0Ev=0x08402d84 _ZTV25CGMmePlaybackSkipFSMEvent=0x09505bf8 _ZN25CGMmePlaybackSkipFSMEventC1ERK24CGMmePlaybackSkipFSMData=0x08401384 _ZN25CGMmePlaybackSkipFSMEventD1Ev=0x08402e3c _ZN25CGMmePlaybackSkipFSMEventD0Ev=0x08402e5c _ZTV33CGMmePlaybackSkipFSMEventListener=0x09505c30 _ZN33CGMmePlaybackSkipFSMEventListenerC2Ev=0x0840121c _ZN33CGMmePlaybackSkipFSMEventListenerD1Ev=0x084012e8 _ZN33CGMmePlaybackSkipFSMEventListenerD0Ev=0x08401308 _ZTV12CHBDataEventI24CGMmePlaybackMainFSMDataE=0x09506624 _ZN12CHBDataEventI24CGMmePlaybackMainFSMDataEC2ERKS0_=0x084043cc _ZN12CHBDataEventI24CGMmePlaybackMainFSMDataED2Ev=0x084043fc _ZN12CHBDataEventI24CGMmePlaybackMainFSMDataED1Ev=0x084070e4 _ZN12CHBDataEventI24CGMmePlaybackMainFSMDataED0Ev=0x08407104 _ZTV25CGMmePlaybackMainFSMEvent=0x09506608 _ZN25CGMmePlaybackMainFSMEventC1ERK24CGMmePlaybackMainFSMData=0x0840441c _ZN25CGMmePlaybackMainFSMEventD1Ev=0x084071bc _ZN25CGMmePlaybackMainFSMEventD0Ev=0x084071dc _ZTV33CGMmePlaybackMainFSMEventListener=0x09506640 _ZN33CGMmePlaybackMainFSMEventListenerC2Ev=0x084033b4 _ZN33CGMmePlaybackMainFSMEventListenerD1Ev=0x08403500 _ZN33CGMmePlaybackMainFSMEventListenerD0Ev=0x08403520 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CGMmeRipReqData {
public:
    CGMmeRipReqData(const CGMmeRipReqData &other);
    ~CGMmeRipReqData();

private:
    int m_data[3];
};

extern template class CHBDataEvent<CGMmeRipReqData>;
template CHBDataEvent<CGMmeRipReqData>::CHBDataEvent(const CGMmeRipReqData &);
template CHBDataEvent<CGMmeRipReqData>::~CHBDataEvent();

class CGMmeRipReqEvent;

class CGMmeRipReqEventListener : public CHBEventReceiver {
public:
    CGMmeRipReqEventListener();
    virtual ~CGMmeRipReqEventListener();
    virtual void onEvent(CGMmeRipReqEvent *event) = 0;
};

class CGMmeRipReqEvent : public CHBDataEvent<CGMmeRipReqData> {
public:
    static const CHBEventType s_type __asm__("d_09cdaacc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_083d811c");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_083d819c");

    CGMmeRipReqEvent(const CGMmeRipReqData &data);
    virtual ~CGMmeRipReqEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083def38");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083def60");

private:
    static void deliver(CGMmeRipReqEvent *event, CGMmeRipReqEventListener *listener) __asm__("FUN_083def98");
};

CGMmeRipReqEvent::CGMmeRipReqEvent(const CGMmeRipReqData &data) : CHBDataEvent<CGMmeRipReqData>(data)
{
}

CGMmeRipReqEvent::~CGMmeRipReqEvent()
{
}

void *CGMmeRipReqEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGMmeRipReqEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGMmeRipReqEvent::deliver(CGMmeRipReqEvent *event, CGMmeRipReqEventListener *listener)
{
    listener->onEvent(event);
}

CGMmeRipReqEventListener::CGMmeRipReqEventListener()
{
}

CGMmeRipReqEventListener::~CGMmeRipReqEventListener()
{
}

class CGMmeZoneData {
public:
    CGMmeZoneData(const CGMmeZoneData &other);
    ~CGMmeZoneData();
};

extern template class CHBDataEvent<CGMmeZoneData>;
template CHBDataEvent<CGMmeZoneData>::CHBDataEvent(const CGMmeZoneData &);
template CHBDataEvent<CGMmeZoneData>::~CHBDataEvent();

class CGMmeZoneNotifyEvent : public CHBDataEvent<CGMmeZoneData> {
public:
    static const CHBEventType s_type __asm__("d_09cdb3d4");

    CGMmeZoneNotifyEvent(const CGMmeZoneData &data);
    virtual ~CGMmeZoneNotifyEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_083fc140");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_083fc168");

private:
    static void deliver(CGMmeZoneNotifyEvent *event, CHBEventListener<CGMmeZoneNotifyEvent> *listener) __asm__("FUN_083fc1a0");
};

CGMmeZoneNotifyEvent::CGMmeZoneNotifyEvent(const CGMmeZoneData &data) : CHBDataEvent<CGMmeZoneData>(data)
{
}

CGMmeZoneNotifyEvent::~CGMmeZoneNotifyEvent()
{
}

void *CGMmeZoneNotifyEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGMmeZoneNotifyEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGMmeZoneNotifyEvent::deliver(CGMmeZoneNotifyEvent *event, CHBEventListener<CGMmeZoneNotifyEvent> *listener)
{
    listener->onEvent(event);
}

struct CGMmePlaybackSkipFSMData {
    int m_value;
};

extern template class CHBDataEvent<CGMmePlaybackSkipFSMData>;
template CHBDataEvent<CGMmePlaybackSkipFSMData>::CHBDataEvent(const CGMmePlaybackSkipFSMData &);
template CHBDataEvent<CGMmePlaybackSkipFSMData>::~CHBDataEvent();

class CGMmePlaybackSkipFSMEvent;

class CGMmePlaybackSkipFSMEventListener : public CHBEventReceiver {
public:
    CGMmePlaybackSkipFSMEventListener();
    virtual ~CGMmePlaybackSkipFSMEventListener();
    virtual void onEvent(CGMmePlaybackSkipFSMEvent *event) = 0;
};

class CGMmePlaybackSkipFSMEvent : public CHBDataEvent<CGMmePlaybackSkipFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09cdb3fc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08400fb8");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_08400fd4");

    CGMmePlaybackSkipFSMEvent(const CGMmePlaybackSkipFSMData &data);
    virtual ~CGMmePlaybackSkipFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08402e88");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08402eb0");

private:
    static void deliver(CGMmePlaybackSkipFSMEvent *event, CGMmePlaybackSkipFSMEventListener *listener) __asm__("FUN_08402ee8");
};

CGMmePlaybackSkipFSMEvent::CGMmePlaybackSkipFSMEvent(const CGMmePlaybackSkipFSMData &data) : CHBDataEvent<CGMmePlaybackSkipFSMData>(data)
{
}

CGMmePlaybackSkipFSMEvent::~CGMmePlaybackSkipFSMEvent()
{
}

void *CGMmePlaybackSkipFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGMmePlaybackSkipFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGMmePlaybackSkipFSMEvent::deliver(CGMmePlaybackSkipFSMEvent *event, CGMmePlaybackSkipFSMEventListener *listener)
{
    listener->onEvent(event);
}

CGMmePlaybackSkipFSMEventListener::CGMmePlaybackSkipFSMEventListener()
{
}

CGMmePlaybackSkipFSMEventListener::~CGMmePlaybackSkipFSMEventListener()
{
}

struct CGMmePlaybackMainFSMData {
    int m_value;
};

extern template class CHBDataEvent<CGMmePlaybackMainFSMData>;
template CHBDataEvent<CGMmePlaybackMainFSMData>::CHBDataEvent(const CGMmePlaybackMainFSMData &);
template CHBDataEvent<CGMmePlaybackMainFSMData>::~CHBDataEvent();

class CGMmePlaybackMainFSMEvent;

class CGMmePlaybackMainFSMEventListener : public CHBEventReceiver {
public:
    CGMmePlaybackMainFSMEventListener();
    virtual ~CGMmePlaybackMainFSMEventListener();
    virtual void onEvent(CGMmePlaybackMainFSMEvent *event) = 0;
};

class CGMmePlaybackMainFSMEvent : public CHBDataEvent<CGMmePlaybackMainFSMData> {
public:
    static const CHBEventType s_type __asm__("d_09cdb418");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_08403080");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_0840309c");

    CGMmePlaybackMainFSMEvent(const CGMmePlaybackMainFSMData &data);
    virtual ~CGMmePlaybackMainFSMEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08407208");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_08407230");

private:
    static void deliver(CGMmePlaybackMainFSMEvent *event, CGMmePlaybackMainFSMEventListener *listener) __asm__("FUN_08407268");
};

CGMmePlaybackMainFSMEvent::CGMmePlaybackMainFSMEvent(const CGMmePlaybackMainFSMData &data) : CHBDataEvent<CGMmePlaybackMainFSMData>(data)
{
}

CGMmePlaybackMainFSMEvent::~CGMmePlaybackMainFSMEvent()
{
}

void *CGMmePlaybackMainFSMEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CGMmePlaybackMainFSMEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CGMmePlaybackMainFSMEvent::deliver(CGMmePlaybackMainFSMEvent *event, CGMmePlaybackMainFSMEventListener *listener)
{
    listener->onEvent(event);
}

CGMmePlaybackMainFSMEventListener::CGMmePlaybackMainFSMEventListener()
{
}

CGMmePlaybackMainFSMEventListener::~CGMmePlaybackMainFSMEventListener()
{
}

void CGMmeRipReqEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CGMmeRipReqEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CGMmePlaybackSkipFSMEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CGMmePlaybackSkipFSMEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CGMmePlaybackMainFSMEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CGMmePlaybackMainFSMEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCGMmeRipReqEvent(const CGMmeRipReqData &data) __asm__("FUN_083d9eb8");
CHBEvent *createCGMmeRipReqEvent(const CGMmeRipReqData &data)
{
    return new CGMmeRipReqEvent(data);
}

void sendCGMmeRipReqEvent(const CGMmeRipReqData &data) __asm__("FUN_083d9ef0");
void sendCGMmeRipReqEvent(const CGMmeRipReqData &data)
{
    createCGMmeRipReqEvent(data)->send();
}
