/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN25CSGTmcWindowClientRequestC1Ev=0x080eccd8 _ZN25CSGTmcWindowClientRequestC1ER14CHBInputStream=0x080ed204 _ZN25CSGTmcWindowClientRequestD1Ev=0x080ecc20 _ZTV30CSGTmcWindowClientRequestEvent=0x093e6658 _ZN30CSGTmcWindowClientRequestEventD1Ev=0x080ecc88 _ZN30CSGTmcWindowClientRequestEventD0Ev=0x080ecc50 _ZN30CSGTmcWindowClientRequestEventC1Eii=0x080ecd08 _ZN30CSGTmcWindowClientRequestEventC1ER14CHBInputStream=0x080ed248 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN26CSGTmcWindowClientResponseC1Ev=0x080ec7ac _ZN26CSGTmcWindowClientResponseC1ERKS_=0x080ec8cc _ZN26CSGTmcWindowClientResponseC1ER14CHBInputStream=0x080eca74 _ZN26CSGTmcWindowClientResponseD1Ev=0x080ec72c _ZTV31CSGTmcWindowClientResponseEvent=0x093e65e8 _ZN31CSGTmcWindowClientResponseEventD1Ev=0x080ec77c _ZN31CSGTmcWindowClientResponseEventD0Ev=0x080ec744 _ZN31CSGTmcWindowClientResponseEventC1Eiii=0x080ec7c4 _ZN31CSGTmcWindowClientResponseEventC1EiRKS_=0x080ec910 _ZN31CSGTmcWindowClientResponseEventC1ER14CHBInputStream=0x080ecaa4 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGTmcWindowClientRequest {
public:
    CSGTmcWindowClientRequest();
    CSGTmcWindowClientRequest(CHBInputStream &stream);
    ~CSGTmcWindowClientRequest();

private:
    int m_data[71];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTmcWindowClientRequest &request) __asm__("FUN_080ed14c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTmcWindowClientRequest &request) __asm__("FUN_080ece08");

class CSGTmcWindowClientRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6ca7c");
    static const CHBEventCreator s_creator __asm__("d_09a6ca70");

    CSGTmcWindowClientRequestEvent(int service, int request);
    CSGTmcWindowClientRequestEvent(CHBInputStream &stream);
    virtual ~CSGTmcWindowClientRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080ecbe4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_080ecc0c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_080ece8c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_080ed1d0");

private:
    CSGTmcWindowClientRequest m_request;
};

CSGTmcWindowClientRequestEvent::CSGTmcWindowClientRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CSGTmcWindowClientRequestEvent::CSGTmcWindowClientRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGTmcWindowClientRequestEvent::~CSGTmcWindowClientRequestEvent()
{
}

void *CSGTmcWindowClientRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGTmcWindowClientRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTmcWindowClientRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGTmcWindowClientRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGTmcWindowClientResponse {
public:
    CSGTmcWindowClientResponse();
    CSGTmcWindowClientResponse(const CSGTmcWindowClientResponse &other);
    CSGTmcWindowClientResponse(CHBInputStream &stream);
    ~CSGTmcWindowClientResponse();

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTmcWindowClientResponse &response) __asm__("FUN_080eca00");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGTmcWindowClientResponse &response) __asm__("FUN_080ec858");

class CSGTmcWindowClientResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09a6ca6c");
    static const CHBEventCreator s_creator __asm__("d_09a6ca60");

    CSGTmcWindowClientResponseEvent(int proxy, int type, int id);
    CSGTmcWindowClientResponseEvent(int proxy, const CSGTmcWindowClientResponseEvent &other);
    CSGTmcWindowClientResponseEvent(CHBInputStream &stream);
    virtual ~CSGTmcWindowClientResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_080ec6f0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_080ec718");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_080ec898");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_080eca40");

private:
    CSGTmcWindowClientResponse m_response;
};

CSGTmcWindowClientResponseEvent::CSGTmcWindowClientResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGTmcWindowClientResponseEvent::CSGTmcWindowClientResponseEvent(int proxy, const CSGTmcWindowClientResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGTmcWindowClientResponseEvent::CSGTmcWindowClientResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGTmcWindowClientResponseEvent::~CSGTmcWindowClientResponseEvent()
{
}

void *CSGTmcWindowClientResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGTmcWindowClientResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGTmcWindowClientResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGTmcWindowClientResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

CHBEvent *createCSGTmcWindowClientResponseEvent(CHBInputStream &stream) __asm__("FUN_080ecadc");
CHBEvent *createCSGTmcWindowClientResponseEvent(CHBInputStream &stream)
{
    return new CSGTmcWindowClientResponseEvent(stream);
}

CHBEvent *createCSGTmcWindowClientResponseEvent(const CSGTmcWindowClientResponseEvent &other, int proxy) __asm__("FUN_080ec94c");
CHBEvent *createCSGTmcWindowClientResponseEvent(const CSGTmcWindowClientResponseEvent &other, int proxy)
{
    return new CSGTmcWindowClientResponseEvent(proxy, other);
}

CHBEvent *createCSGTmcWindowClientRequestEvent(CHBInputStream &stream) __asm__("FUN_080ed280");
CHBEvent *createCSGTmcWindowClientRequestEvent(CHBInputStream &stream)
{
    return new CSGTmcWindowClientRequestEvent(stream);
}
