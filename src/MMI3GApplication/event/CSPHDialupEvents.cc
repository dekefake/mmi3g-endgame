/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN17CSPHDialupRequestC1ER14CHBInputStream=0x09179a08 _ZN17CSPHDialupRequestD1Ev=0x091799a4 _ZTV22CSPHDialupRequestEvent=0x099d6108 _ZN22CSPHDialupRequestEventD1Ev=0x09179aa0 _ZN22CSPHDialupRequestEventD0Ev=0x09179ad0 _ZN22CSPHDialupRequestEventC1ER14CHBInputStream=0x09179a68 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN18CSPHDialupResponseC1ERKS_=0x091796a0 _ZN18CSPHDialupResponseC1ER14CHBInputStream=0x09179684 _ZTV23CSPHDialupResponseEvent=0x099d60c0 _ZN23CSPHDialupResponseEventD1Ev=0x0917976c _ZN23CSPHDialupResponseEventD0Ev=0x0917978c _ZN23CSPHDialupResponseEventC1Eiii=0x091796d4 _ZN23CSPHDialupResponseEventC1EiRKS_=0x091796f8 _ZN23CSPHDialupResponseEventC1ER14CHBInputStream=0x09179734 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHDialupRequest {
public:
    CSPHDialupRequest(CHBInputStream &stream);
    ~CSPHDialupRequest();

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDialupRequest &request) __asm__("FUN_091799d0");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHDialupRequest &request) __asm__("FUN_09179a30");

class CSPHDialupRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80a70");
    static const CHBEventCreator s_creator __asm__("d_09d80a64");

    CSPHDialupRequestEvent(CHBInputStream &stream);
    virtual ~CSPHDialupRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_09179b08");
    virtual const CHBEventCreator &creator() const __asm__("FUN_09179b30");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09179b78");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_09179b44");

private:
    CSPHDialupRequest m_request;
};

CSPHDialupRequestEvent::CSPHDialupRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHDialupRequestEvent::~CSPHDialupRequestEvent()
{
}

void *CSPHDialupRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHDialupRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDialupRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHDialupRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHDialupResponse {
public:
    CSPHDialupResponse() {}
    CSPHDialupResponse(const CSPHDialupResponse &other);
    CSPHDialupResponse(CHBInputStream &stream);

private:
    int m_data;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDialupResponse &response) __asm__("FUN_09179664");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHDialupResponse &response) __asm__("FUN_091796b4");

class CSPHDialupResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d80a60");
    static const CHBEventCreator s_creator __asm__("d_09d80a54");

    CSPHDialupResponseEvent(int proxy, int type, int id);
    CSPHDialupResponseEvent(int proxy, const CSPHDialupResponseEvent &other);
    CSPHDialupResponseEvent(CHBInputStream &stream);
    virtual ~CSPHDialupResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_091797b8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_091797e0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_09179828");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_091797f4");

private:
    CSPHDialupResponse m_response;
};

CSPHDialupResponseEvent::CSPHDialupResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHDialupResponseEvent::CSPHDialupResponseEvent(int proxy, const CSPHDialupResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHDialupResponseEvent::CSPHDialupResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHDialupResponseEvent::~CSPHDialupResponseEvent()
{
}

void *CSPHDialupResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHDialupResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHDialupResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHDialupResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

CHBEvent *createCSPHDialupResponseEvent(CHBInputStream &stream) __asm__("FUN_0917985c");
CHBEvent *createCSPHDialupResponseEvent(CHBInputStream &stream)
{
    return new CSPHDialupResponseEvent(stream);
}

CHBEvent *createCSPHDialupResponseEvent(const CSPHDialupResponseEvent &other, int proxy) __asm__("FUN_09179894");
CHBEvent *createCSPHDialupResponseEvent(const CSPHDialupResponseEvent &other, int proxy)
{
    return new CSPHDialupResponseEvent(proxy, other);
}

CHBEvent *createCSPHDialupRequestEvent(CHBInputStream &stream) __asm__("FUN_09179bac");
CHBEvent *createCSPHDialupRequestEvent(CHBInputStream &stream)
{
    return new CSPHDialupRequestEvent(stream);
}
