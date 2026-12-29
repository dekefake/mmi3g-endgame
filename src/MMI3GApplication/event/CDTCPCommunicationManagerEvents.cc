/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV37CDTCPCommunicationManagerRequestEvent=0x0998e648 _ZN37CDTCPCommunicationManagerRequestEventD1Ev=0x09080068 _ZN37CDTCPCommunicationManagerRequestEventD0Ev=0x09080088 _ZN37CDTCPCommunicationManagerRequestEventC1ER14CHBInputStream=0x09080044 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN33CDTCPCommunicationManagerResponseC1ERKS_=0x0907fd40 _ZN33CDTCPCommunicationManagerResponseC1ER14CHBInputStream=0x0907fd24 _ZTV38CDTCPCommunicationManagerResponseEvent=0x0998e5f0 _ZN38CDTCPCommunicationManagerResponseEventD1Ev=0x0907fe0c _ZN38CDTCPCommunicationManagerResponseEventD0Ev=0x0907fe2c _ZN38CDTCPCommunicationManagerResponseEventC1Eiii=0x0907fd74 _ZN38CDTCPCommunicationManagerResponseEventC1EiRKS_=0x0907fd98 _ZN38CDTCPCommunicationManagerResponseEventC1ER14CHBInputStream=0x0907fdd4 */
#include "CHBEvent.h"

#pragma interface

class CDTCPCommunicationManagerRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e410");
    static const CHBEventCreator s_creator __asm__("d_09d7e404");

    CDTCPCommunicationManagerRequestEvent(CHBInputStream &stream);
    virtual ~CDTCPCommunicationManagerRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_090800b4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_090800dc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09080110");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_090800f0");
};

CDTCPCommunicationManagerRequestEvent::CDTCPCommunicationManagerRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CDTCPCommunicationManagerRequestEvent::~CDTCPCommunicationManagerRequestEvent()
{
}

void *CDTCPCommunicationManagerRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CDTCPCommunicationManagerRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CDTCPCommunicationManagerRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CDTCPCommunicationManagerRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CDTCPCommunicationManagerResponse {
public:
    CDTCPCommunicationManagerResponse() {}
    CDTCPCommunicationManagerResponse(const CDTCPCommunicationManagerResponse &other);
    CDTCPCommunicationManagerResponse(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDTCPCommunicationManagerResponse &response) __asm__("FUN_0907fd04");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CDTCPCommunicationManagerResponse &response) __asm__("FUN_0907fd54");

class CDTCPCommunicationManagerResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d7e400");
    static const CHBEventCreator s_creator __asm__("d_09d7e3f4");

    CDTCPCommunicationManagerResponseEvent(int proxy, int type, int id);
    CDTCPCommunicationManagerResponseEvent(int proxy, const CDTCPCommunicationManagerResponseEvent &other);
    CDTCPCommunicationManagerResponseEvent(CHBInputStream &stream);
    virtual ~CDTCPCommunicationManagerResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0907fe58");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0907fe80");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0907fec8");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0907fe94");

private:
    CDTCPCommunicationManagerResponse m_response;
};

CDTCPCommunicationManagerResponseEvent::CDTCPCommunicationManagerResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CDTCPCommunicationManagerResponseEvent::CDTCPCommunicationManagerResponseEvent(int proxy, const CDTCPCommunicationManagerResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CDTCPCommunicationManagerResponseEvent::CDTCPCommunicationManagerResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CDTCPCommunicationManagerResponseEvent::~CDTCPCommunicationManagerResponseEvent()
{
}

void *CDTCPCommunicationManagerResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CDTCPCommunicationManagerResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CDTCPCommunicationManagerResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CDTCPCommunicationManagerResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}
