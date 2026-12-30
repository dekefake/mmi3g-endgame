/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN22CHBServiceRequestEventC2Eii=0x0806fb94 _ZN24CGMapLandmarkViewRequestC1Ev=0x08d22bfc _ZN24CGMapLandmarkViewRequestC1ER14CHBInputStream=0x08d22b84 _ZTV29CGMapLandmarkViewRequestEvent=0x09832a58 _ZN29CGMapLandmarkViewRequestEventD1Ev=0x08d22a94 _ZN29CGMapLandmarkViewRequestEventD0Ev=0x08d22ab4 _ZN29CGMapLandmarkViewRequestEventC1ER14CHBInputStream=0x08d22bc4 _ZN29CGMapLandmarkViewRequestEventC1Eii=0x08d22c2c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN15CGMapScaledAreaC1ERKS_=0x08d22690 _ZN15CGMapScaledAreaC1ER14CHBInputStream=0x08d22674 _ZTV30CGMapLandmarkViewResponseEvent=0x09832a08 _ZN30CGMapLandmarkViewResponseEventD1Ev=0x08d2276c _ZN30CGMapLandmarkViewResponseEventD0Ev=0x08d2278c _ZN30CGMapLandmarkViewResponseEventC1EiRKS_=0x08d226f8 _ZN30CGMapLandmarkViewResponseEventC1ER14CHBInputStream=0x08d22734 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CGMapLandmarkViewRequest {
public:
    CGMapLandmarkViewRequest();
    CGMapLandmarkViewRequest(CHBInputStream &stream);

private:
    int m_data[17];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapLandmarkViewRequest &request) __asm__("FUN_08d229a4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGMapLandmarkViewRequest &request) __asm__("FUN_08d22a1c");

class CGMapLandmarkViewRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0d048");
    static const CHBEventCreator s_creator __asm__("d_09d0d03c");

    CGMapLandmarkViewRequestEvent(int service, int request);
    CGMapLandmarkViewRequestEvent(CHBInputStream &stream);
    virtual ~CGMapLandmarkViewRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d22ae0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08d22b08");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08d22b50");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08d22b1c");

private:
    CGMapLandmarkViewRequest m_request;
};

CGMapLandmarkViewRequestEvent::CGMapLandmarkViewRequestEvent(int service, int request)
    : CHBServiceRequestEvent(service, request)
{
}

CGMapLandmarkViewRequestEvent::CGMapLandmarkViewRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CGMapLandmarkViewRequestEvent::~CGMapLandmarkViewRequestEvent()
{
}

void *CGMapLandmarkViewRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CGMapLandmarkViewRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGMapLandmarkViewRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CGMapLandmarkViewRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CGMapScaledArea {
public:
    CGMapScaledArea(const CGMapScaledArea &other);
    CGMapScaledArea(CHBInputStream &stream);

private:
    int m_data[5];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapScaledArea &response) __asm__("FUN_08d22634");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CGMapScaledArea &response) __asm__("FUN_08d226b8");

class CGMapLandmarkViewResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0d038");
    static const CHBEventCreator s_creator __asm__("d_09d0d02c");

    CGMapLandmarkViewResponseEvent(int proxy, const CGMapLandmarkViewResponseEvent &other);
    CGMapLandmarkViewResponseEvent(CHBInputStream &stream);
    virtual ~CGMapLandmarkViewResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08d227b8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08d227e0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08d22828");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08d227f4");

private:
    CGMapScaledArea m_response;
};

CGMapLandmarkViewResponseEvent::CGMapLandmarkViewResponseEvent(int proxy, const CGMapLandmarkViewResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CGMapLandmarkViewResponseEvent::CGMapLandmarkViewResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CGMapLandmarkViewResponseEvent::~CGMapLandmarkViewResponseEvent()
{
}

void *CGMapLandmarkViewResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CGMapLandmarkViewResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CGMapLandmarkViewResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CGMapLandmarkViewResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

CHBEvent *createCGMapLandmarkViewResponseEvent(CHBInputStream &stream) __asm__("FUN_08d2285c");
CHBEvent *createCGMapLandmarkViewResponseEvent(CHBInputStream &stream)
{
    return new CGMapLandmarkViewResponseEvent(stream);
}

CHBEvent *createCGMapLandmarkViewRequestEvent(CHBInputStream &stream) __asm__("FUN_08d22c5c");
CHBEvent *createCGMapLandmarkViewRequestEvent(CHBInputStream &stream)
{
    return new CGMapLandmarkViewRequestEvent(stream);
}

CHBEvent *createCGMapLandmarkViewResponseEvent(const CGMapLandmarkViewResponseEvent &other, int proxy) __asm__("FUN_08d22894");
CHBEvent *createCGMapLandmarkViewResponseEvent(const CGMapLandmarkViewResponseEvent &other, int proxy)
{
    return new CGMapLandmarkViewResponseEvent(proxy, other);
}
