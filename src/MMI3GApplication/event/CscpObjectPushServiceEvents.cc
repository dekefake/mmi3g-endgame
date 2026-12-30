/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV33CscpObjectPushServiceRequestEvent=0x09723dbc _ZN33CscpObjectPushServiceRequestEventD1Ev=0x089da7b8 _ZN33CscpObjectPushServiceRequestEventD0Ev=0x089da7d8 _ZN33CscpObjectPushServiceRequestEventC1ER14CHBInputStream=0x089da794 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV34CscpObjectPushServiceResponseEvent=0x09723d68 _ZN34CscpObjectPushServiceResponseEventD1Ev=0x089da584 _ZN34CscpObjectPushServiceResponseEventD0Ev=0x089da5a4 _ZN34CscpObjectPushServiceResponseEventC1Eiii=0x089da518 _ZN34CscpObjectPushServiceResponseEventC1EiRKS_=0x089da53c _ZN34CscpObjectPushServiceResponseEventC1ER14CHBInputStream=0x089da560 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CscpObjectPushServiceRequest {
};

class CscpObjectPushServiceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08de4");
    static const CHBEventCreator s_creator __asm__("d_09d08dd8");

    CscpObjectPushServiceRequestEvent(CHBInputStream &stream);
    virtual ~CscpObjectPushServiceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089da804");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089da82c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089da860");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089da840");

private:
    CscpObjectPushServiceRequest m_request;
};

CscpObjectPushServiceRequestEvent::CscpObjectPushServiceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CscpObjectPushServiceRequestEvent::~CscpObjectPushServiceRequestEvent()
{
}

void *CscpObjectPushServiceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CscpObjectPushServiceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CscpObjectPushServiceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CscpObjectPushServiceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CscpObjectPushServiceResponse {
};

class CscpObjectPushServiceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08dd4");
    static const CHBEventCreator s_creator __asm__("d_09d08dc8");

    CscpObjectPushServiceResponseEvent(int proxy, int type, int id);
    CscpObjectPushServiceResponseEvent(int proxy, const CscpObjectPushServiceResponseEvent &other);
    CscpObjectPushServiceResponseEvent(CHBInputStream &stream);
    virtual ~CscpObjectPushServiceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089da5d0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089da5f8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089da62c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089da60c");

private:
    CscpObjectPushServiceResponse m_response;
};

CscpObjectPushServiceResponseEvent::CscpObjectPushServiceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CscpObjectPushServiceResponseEvent::CscpObjectPushServiceResponseEvent(int proxy, const CscpObjectPushServiceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CscpObjectPushServiceResponseEvent::CscpObjectPushServiceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CscpObjectPushServiceResponseEvent::~CscpObjectPushServiceResponseEvent()
{
}

void *CscpObjectPushServiceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CscpObjectPushServiceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CscpObjectPushServiceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CscpObjectPushServiceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

CHBEvent *createCscpObjectPushServiceResponseEvent(CHBInputStream &stream) __asm__("FUN_089da64c");
CHBEvent *createCscpObjectPushServiceResponseEvent(CHBInputStream &stream)
{
    return new CscpObjectPushServiceResponseEvent(stream);
}

CHBEvent *createCscpObjectPushServiceRequestEvent(CHBInputStream &stream) __asm__("FUN_089da880");
CHBEvent *createCscpObjectPushServiceRequestEvent(CHBInputStream &stream)
{
    return new CscpObjectPushServiceRequestEvent(stream);
}

CHBEvent *createCscpObjectPushServiceResponseEvent(const CscpObjectPushServiceResponseEvent &other, int proxy) __asm__("FUN_089da684");
CHBEvent *createCscpObjectPushServiceResponseEvent(const CscpObjectPushServiceResponseEvent &other, int proxy)
{
    return new CscpObjectPushServiceResponseEvent(proxy, other);
}
