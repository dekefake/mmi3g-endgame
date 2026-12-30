/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 memcpy=0x08049910 _ZN26CDVDTestResultNotificationD1Ev=0x085e1ac4 _ZTV12CHBDataEventI26CDVDTestResultNotificationE=0x0959386c _ZN12CHBDataEventI26CDVDTestResultNotificationEC2ERKS0_=0x085e1fec _ZN12CHBDataEventI26CDVDTestResultNotificationED2Ev=0x085e2028 _ZN12CHBDataEventI26CDVDTestResultNotificationED1Ev=0x085e304c _ZN12CHBDataEventI26CDVDTestResultNotificationED0Ev=0x085e307c _ZTV24CDiagDVDFinalResultEvent=0x09593850 _ZN24CDiagDVDFinalResultEventC1ERK26CDVDTestResultNotification=0x085e2058 _ZN24CDiagDVDFinalResultEventD1Ev=0x085e3398 _ZN24CDiagDVDFinalResultEventD0Ev=0x085e33b8 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN28CDVDTestProgressNotificationD1Ev=0x085e1a7e _ZTV12CHBDataEventI28CDVDTestProgressNotificationE=0x095938a4 _ZN12CHBDataEventI28CDVDTestProgressNotificationEC2ERKS0_=0x085e23c0 _ZN12CHBDataEventI28CDVDTestProgressNotificationED2Ev=0x085e23f0 _ZN12CHBDataEventI28CDVDTestProgressNotificationED1Ev=0x085e2f7c _ZN12CHBDataEventI28CDVDTestProgressNotificationED0Ev=0x085e2fac _ZTV21CDiagDVDProgressEvent=0x09593888 _ZN21CDiagDVDProgressEventC1ERK28CDVDTestProgressNotification=0x085e2420 _ZN21CDiagDVDProgressEventD1Ev=0x085e3444 _ZN21CDiagDVDProgressEventD0Ev=0x085e3464 _ZN24CDVDTestRateNotificationD1Ev=0x085e1a9e _ZTV12CHBDataEventI24CDVDTestRateNotificationE=0x095938dc _ZN12CHBDataEventI24CDVDTestRateNotificationEC2ERKS0_=0x085e249c _ZN12CHBDataEventI24CDVDTestRateNotificationED2Ev=0x085e24cc _ZN12CHBDataEventI24CDVDTestRateNotificationED1Ev=0x085e2fe4 _ZN12CHBDataEventI24CDVDTestRateNotificationED0Ev=0x085e3014 _ZTV24CDiagDVDCurrentRateEvent=0x095938c0 _ZN24CDiagDVDCurrentRateEventC1ERK24CDVDTestRateNotification=0x085e24fc _ZN24CDiagDVDCurrentRateEventD1Ev=0x085e34f0 _ZN24CDiagDVDCurrentRateEventD0Ev=0x085e3510 _ZN27CDVDTestTimeoutNotificationD1Ev=0x085e1a5e _ZTV12CHBDataEventI27CDVDTestTimeoutNotificationE=0x09593914 _ZN12CHBDataEventI27CDVDTestTimeoutNotificationEC2ERKS0_=0x085e2aa4 _ZN12CHBDataEventI27CDVDTestTimeoutNotificationED2Ev=0x085e2ad4 _ZN12CHBDataEventI27CDVDTestTimeoutNotificationED1Ev=0x085e2f14 _ZN12CHBDataEventI27CDVDTestTimeoutNotificationED0Ev=0x085e2f44 _ZTV21CDiagDVDWatchdogEvent=0x095938f8 _ZN21CDiagDVDWatchdogEventC1ERK27CDVDTestTimeoutNotification=0x085e2b04 _ZN21CDiagDVDWatchdogEventD1Ev=0x085e32ec _ZN21CDiagDVDWatchdogEventD0Ev=0x085e330c */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CDVDTestResultNotification {
public:
    ~CDVDTestResultNotification();

private:
    int m_data[5];
};

extern template class CHBDataEvent<CDVDTestResultNotification>;
template CHBDataEvent<CDVDTestResultNotification>::CHBDataEvent(const CDVDTestResultNotification &);
template CHBDataEvent<CDVDTestResultNotification>::~CHBDataEvent();

class CDiagDVDFinalResultEvent : public CHBDataEvent<CDVDTestResultNotification> {
public:
    static const CHBEventType s_type __asm__("d_09ce1dc8");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_085e0790");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_085e0a98");

    CDiagDVDFinalResultEvent(const CDVDTestResultNotification &data);
    virtual ~CDiagDVDFinalResultEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085e33e4");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085e340c");

private:
    static void deliver(CDiagDVDFinalResultEvent *event, CHBEventListener<CDiagDVDFinalResultEvent> *listener) __asm__("FUN_085e35b6");
};

CDiagDVDFinalResultEvent::CDiagDVDFinalResultEvent(const CDVDTestResultNotification &data) : CHBDataEvent<CDVDTestResultNotification>(data)
{
}

CDiagDVDFinalResultEvent::~CDiagDVDFinalResultEvent()
{
}

void *CDiagDVDFinalResultEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CDiagDVDFinalResultEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CDiagDVDFinalResultEvent::deliver(CDiagDVDFinalResultEvent *event, CHBEventListener<CDiagDVDFinalResultEvent> *listener)
{
    listener->onEvent(event);
}

class CDVDTestProgressNotification {
public:
    ~CDVDTestProgressNotification();

private:
    short m_value;
};

extern template class CHBDataEvent<CDVDTestProgressNotification>;
template CHBDataEvent<CDVDTestProgressNotification>::CHBDataEvent(const CDVDTestProgressNotification &);
template CHBDataEvent<CDVDTestProgressNotification>::~CHBDataEvent();

class CDiagDVDProgressEvent : public CHBDataEvent<CDVDTestProgressNotification> {
public:
    static const CHBEventType s_type __asm__("d_09ce1dcc");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_085e0774");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_085e0ab4");

    CDiagDVDProgressEvent(const CDVDTestProgressNotification &data);
    virtual ~CDiagDVDProgressEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085e3490");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085e34b8");

private:
    static void deliver(CDiagDVDProgressEvent *event, CHBEventListener<CDiagDVDProgressEvent> *listener) __asm__("FUN_085e35d0");
};

CDiagDVDProgressEvent::CDiagDVDProgressEvent(const CDVDTestProgressNotification &data) : CHBDataEvent<CDVDTestProgressNotification>(data)
{
}

CDiagDVDProgressEvent::~CDiagDVDProgressEvent()
{
}

void *CDiagDVDProgressEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CDiagDVDProgressEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CDiagDVDProgressEvent::deliver(CDiagDVDProgressEvent *event, CHBEventListener<CDiagDVDProgressEvent> *listener)
{
    listener->onEvent(event);
}

class CDVDTestRateNotification {
public:
    ~CDVDTestRateNotification();

private:
    int m_value;
};

extern template class CHBDataEvent<CDVDTestRateNotification>;
template CHBDataEvent<CDVDTestRateNotification>::CHBDataEvent(const CDVDTestRateNotification &);
template CHBDataEvent<CDVDTestRateNotification>::~CHBDataEvent();

class CDiagDVDCurrentRateEvent : public CHBDataEvent<CDVDTestRateNotification> {
public:
    static const CHBEventType s_type __asm__("d_09ce1dd0");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_085e0758");
    static void removeReceiver(CHBEventReceiver *receiver) __asm__("FUN_085e0ad0");

    CDiagDVDCurrentRateEvent(const CDVDTestRateNotification &data);
    virtual ~CDiagDVDCurrentRateEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085e353c");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085e3564");

private:
    static void deliver(CDiagDVDCurrentRateEvent *event, CHBEventListener<CDiagDVDCurrentRateEvent> *listener) __asm__("FUN_085e35ea");
};

CDiagDVDCurrentRateEvent::CDiagDVDCurrentRateEvent(const CDVDTestRateNotification &data) : CHBDataEvent<CDVDTestRateNotification>(data)
{
}

CDiagDVDCurrentRateEvent::~CDiagDVDCurrentRateEvent()
{
}

void *CDiagDVDCurrentRateEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CDiagDVDCurrentRateEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CDiagDVDCurrentRateEvent::deliver(CDiagDVDCurrentRateEvent *event, CHBEventListener<CDiagDVDCurrentRateEvent> *listener)
{
    listener->onEvent(event);
}

class CDVDTestTimeoutNotification {
public:
    ~CDVDTestTimeoutNotification();

private:
    int m_value;
};

extern template class CHBDataEvent<CDVDTestTimeoutNotification>;
template CHBDataEvent<CDVDTestTimeoutNotification>::CHBDataEvent(const CDVDTestTimeoutNotification &);
template CHBDataEvent<CDVDTestTimeoutNotification>::~CHBDataEvent();

class CDiagDVDWatchdogEvent : public CHBDataEvent<CDVDTestTimeoutNotification> {
public:
    static const CHBEventType s_type __asm__("d_09ce1dc4");
    static void addReceiver(CHBEventReceiver *receiver) __asm__("FUN_085e07ac");

    CDiagDVDWatchdogEvent(const CDVDTestTimeoutNotification &data);
    virtual ~CDiagDVDWatchdogEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_085e3338");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_085e3360");

private:
    static void deliver(CDiagDVDWatchdogEvent *event, CHBEventListener<CDiagDVDWatchdogEvent> *listener) __asm__("FUN_085e359c");
};

CDiagDVDWatchdogEvent::CDiagDVDWatchdogEvent(const CDVDTestTimeoutNotification &data) : CHBDataEvent<CDVDTestTimeoutNotification>(data)
{
}

CDiagDVDWatchdogEvent::~CDiagDVDWatchdogEvent()
{
}

void *CDiagDVDWatchdogEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBInternalEvent::cast(type);
}

void CDiagDVDWatchdogEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, s_type, (CHBEventHandler)deliver);
}

void CDiagDVDWatchdogEvent::deliver(CDiagDVDWatchdogEvent *event, CHBEventListener<CDiagDVDWatchdogEvent> *listener)
{
    listener->onEvent(event);
}

void CDiagDVDCurrentRateEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CDiagDVDProgressEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CDiagDVDFinalResultEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CDiagDVDWatchdogEvent::addReceiver(CHBEventReceiver *receiver)
{
    s_type.add(receiver);
}

void CDiagDVDFinalResultEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CDiagDVDProgressEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

void CDiagDVDCurrentRateEvent::removeReceiver(CHBEventReceiver *receiver)
{
    s_type.remove(receiver);
}

CHBEvent *createCDiagDVDFinalResultEvent(const CDVDTestResultNotification &data) __asm__("FUN_085e207c");
CHBEvent *createCDiagDVDFinalResultEvent(const CDVDTestResultNotification &data)
{
    return new CDiagDVDFinalResultEvent(data);
}

CHBEvent *createCDiagDVDProgressEvent(const CDVDTestProgressNotification &data) __asm__("FUN_085e2444");
CHBEvent *createCDiagDVDProgressEvent(const CDVDTestProgressNotification &data)
{
    return new CDiagDVDProgressEvent(data);
}

CHBEvent *createCDiagDVDCurrentRateEvent(const CDVDTestRateNotification &data) __asm__("FUN_085e2520");
CHBEvent *createCDiagDVDCurrentRateEvent(const CDVDTestRateNotification &data)
{
    return new CDiagDVDCurrentRateEvent(data);
}

CHBEvent *createCDiagDVDWatchdogEvent(const CDVDTestTimeoutNotification &data) __asm__("FUN_085e2b28");
CHBEvent *createCDiagDVDWatchdogEvent(const CDVDTestTimeoutNotification &data)
{
    return new CDiagDVDWatchdogEvent(data);
}
