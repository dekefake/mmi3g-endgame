/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN20CSPHMedialistRequestC1Ev=0x0918e800 _ZN20CSPHMedialistRequestC1ER14CHBInputStream=0x0918e8ac _ZN20CSPHMedialistRequestD1Ev=0x0918e818 _ZTV25CSPHMedialistRequestEvent=0x099d78e0 _ZN25CSPHMedialistRequestEventD1Ev=0x0918e9b4 _ZN25CSPHMedialistRequestEventD0Ev=0x0918e9e4 _ZN25CSPHMedialistRequestEventC1Eii=0x0918e94c _ZN25CSPHMedialistRequestEventC1ER14CHBInputStream=0x0918e97c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN21CSPHMedialistResponseC1Ev=0x0918e124 _ZN21CSPHMedialistResponseC1ERKS_=0x0918e5fc _ZN21CSPHMedialistResponseC1ER14CHBInputStream=0x0918e544 _ZN21CSPHMedialistResponseD1Ev=0x0918e088 _ZTV26CSPHMedialistResponseEvent=0x099d7878 _ZN26CSPHMedialistResponseEventD1Ev=0x0918e0f4 _ZN26CSPHMedialistResponseEventD0Ev=0x0918e0bc _ZN26CSPHMedialistResponseEventC1Eiii=0x0918e158 _ZN26CSPHMedialistResponseEventC1ER14CHBInputStream=0x0918e58c _ZN26CSPHMedialistResponseEventC1EiRKS_=0x0918e678 _ZN35CSPHMedialistNotificationAttributesC1Ev=0x0918dcfc _ZN35CSPHMedialistNotificationAttributesD1Ev=0x0918dd16 _ZTV12CHBDataEventI35CSPHMedialistNotificationAttributesE=0x099d77fc _ZN12CHBDataEventI35CSPHMedialistNotificationAttributesEC2Ev=0x0918dd28 _ZN12CHBDataEventI35CSPHMedialistNotificationAttributesED2Ev=0x0918dd58 _ZN12CHBDataEventI35CSPHMedialistNotificationAttributesED1Ev=0x0918ddac _ZN12CHBDataEventI35CSPHMedialistNotificationAttributesED0Ev=0x0918dddc _ZTV30CSPHMedialistNotificationEvent=0x099d782c _ZN30CSPHMedialistNotificationEventC1Ev=0x0918dd88 _ZN30CSPHMedialistNotificationEventD1Ev=0x0918dee8 _ZN30CSPHMedialistNotificationEventD0Ev=0x0918df08 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV33CSPHMedialistNotificationListener=0x099d7818 _ZN33CSPHMedialistNotificationListenerC2Ev=0x0918de14 _ZN33CSPHMedialistNotificationListenerD2Ev=0x0918de38 _ZN33CSPHMedialistNotificationListenerD1Ev=0x0918de70 _ZN33CSPHMedialistNotificationListenerD0Ev=0x0918dea8 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHMedialistRequest {
public:
    CSPHMedialistRequest();
    CSPHMedialistRequest(CHBInputStream &stream);
    ~CSPHMedialistRequest();

private:
    int m_data[11];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMedialistRequest &request) __asm__("FUN_0918e830");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMedialistRequest &request) __asm__("FUN_0918e8d0");

class CSPHMedialistRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80d90");
    static const CHBEventCreator s_creator __asm__("d_09d80d84");

    CSPHMedialistRequestEvent(int service, int request);
    CSPHMedialistRequestEvent(CHBInputStream &stream);
    virtual ~CSPHMedialistRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0918ea1c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0918ea44");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0918ea8c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0918ea58");

private:
    CSPHMedialistRequest m_request;
};

CSPHMedialistRequestEvent::CSPHMedialistRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSPHMedialistRequestEvent::CSPHMedialistRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHMedialistRequestEvent::~CSPHMedialistRequestEvent()
{
}

void *CSPHMedialistRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHMedialistRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMedialistRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHMedialistRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHMedialistResponse {
public:
    CSPHMedialistResponse();
    CSPHMedialistResponse(const CSPHMedialistResponse &other);
    CSPHMedialistResponse(CHBInputStream &stream);
    ~CSPHMedialistResponse();

private:
    int m_data[37];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMedialistResponse &response) __asm__("FUN_0918e4b0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHMedialistResponse &response) __asm__("FUN_0918e2c0");

class CSPHMedialistResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80d80");
    static const CHBEventCreator s_creator __asm__("d_09d80d74");

    CSPHMedialistResponseEvent(int proxy, int type, int id);
    CSPHMedialistResponseEvent(int proxy, const CSPHMedialistResponseEvent &other);
    CSPHMedialistResponseEvent(CHBInputStream &stream);
    virtual ~CSPHMedialistResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0918e04c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0918e074");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0918e320");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0918e510");

private:
    CSPHMedialistResponse m_response;
};

CSPHMedialistResponseEvent::CSPHMedialistResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHMedialistResponseEvent::CSPHMedialistResponseEvent(int proxy, const CSPHMedialistResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHMedialistResponseEvent::CSPHMedialistResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHMedialistResponseEvent::~CSPHMedialistResponseEvent()
{
}

void *CSPHMedialistResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHMedialistResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHMedialistResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHMedialistResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

class CSPHMedialistNotificationAttributes {
public:
    CSPHMedialistNotificationAttributes();
    ~CSPHMedialistNotificationAttributes();

private:
    int m_data[4];
};

extern template class CHBDataEvent<CSPHMedialistNotificationAttributes>;
template CHBDataEvent<CSPHMedialistNotificationAttributes>::CHBDataEvent();
template CHBDataEvent<CSPHMedialistNotificationAttributes>::~CHBDataEvent();

class CSPHMedialistNotificationEvent;

class CSPHMedialistNotificationListener : public CHBEventReceiver {
public:
    CSPHMedialistNotificationListener();
    virtual ~CSPHMedialistNotificationListener();
    virtual void onEvent(CSPHMedialistNotificationEvent *event) = 0;
};

class CSPHMedialistNotificationEvent : public CHBDataEvent<CSPHMedialistNotificationAttributes> {
public:
    static const CHBEventType s_type __asm__("d_09d80d70");

    CSPHMedialistNotificationEvent();
    virtual ~CSPHMedialistNotificationEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0918df88");
    virtual void dispatch(CHBEventDispatcher *dispatcher) __asm__("FUN_0918df34");

private:
    static void deliver(CSPHMedialistNotificationEvent *event, CSPHMedialistNotificationListener *listener) __asm__("FUN_0918df6c");
};

CSPHMedialistNotificationEvent::CSPHMedialistNotificationEvent()
{
}

CSPHMedialistNotificationEvent::~CSPHMedialistNotificationEvent()
{
}

void *CSPHMedialistNotificationEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBEvent::cast(type);
}

void CSPHMedialistNotificationEvent::dispatch(CHBEventDispatcher *dispatcher)
{
    CHBEvent::dispatch(dispatcher);
    CHBEvent::dispatch(dispatcher, CHBEvent::s_type, (CHBEventHandler)deliver);
}

void CSPHMedialistNotificationEvent::deliver(CSPHMedialistNotificationEvent *event, CSPHMedialistNotificationListener *listener)
{
    listener->onEvent(event);
}

extern const char interfaceSPHMedialist[] __asm__("d_099d7848");

CSPHMedialistNotificationListener::CSPHMedialistNotificationListener()
{
}

CSPHMedialistNotificationListener::~CSPHMedialistNotificationListener()
{
    leave(interfaceSPHMedialist, this);
}

CHBEvent *createCSPHMedialistNotificationEvent() __asm__("FUN_0918d674");
CHBEvent *createCSPHMedialistNotificationEvent()
{
    return new CSPHMedialistNotificationEvent;
}

CHBEvent *createCSPHMedialistResponseEvent(CHBInputStream &stream) __asm__("FUN_0918e5c4");
CHBEvent *createCSPHMedialistResponseEvent(CHBInputStream &stream)
{
    return new CSPHMedialistResponseEvent(stream);
}

CHBEvent *createCSPHMedialistResponseEvent(const CSPHMedialistResponseEvent &other, int proxy) __asm__("FUN_0918e6b4");
CHBEvent *createCSPHMedialistResponseEvent(const CSPHMedialistResponseEvent &other, int proxy)
{
    return new CSPHMedialistResponseEvent(proxy, other);
}

CHBEvent *createCSPHMedialistRequestEvent(CHBInputStream &stream) __asm__("FUN_0918eac0");
CHBEvent *createCSPHMedialistRequestEvent(CHBInputStream &stream)
{
    return new CSPHMedialistRequestEvent(stream);
}
