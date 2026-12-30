/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV26CHBRootServiceRequestEvent=0x0980611c _ZN26CHBRootServiceRequestEventD1Ev=0x08c74c90 _ZN26CHBRootServiceRequestEventD0Ev=0x08c74cb0 _ZN26CHBRootServiceRequestEventC1ER14CHBInputStream=0x08c74c6c _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV27CHBRootServiceResponseEvent=0x098060d0 _ZN27CHBRootServiceResponseEventD1Ev=0x08c74a5c _ZN27CHBRootServiceResponseEventD0Ev=0x08c74a7c _ZN27CHBRootServiceResponseEventC1Eiii=0x08c749f0 _ZN27CHBRootServiceResponseEventC1EiRKS_=0x08c74a14 _ZN27CHBRootServiceResponseEventC1ER14CHBInputStream=0x08c74a38 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBRootServiceRequest {
};

class CHBRootServiceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0ad14");
    static const CHBEventCreator s_creator __asm__("d_09d0ad08");

    CHBRootServiceRequestEvent(CHBInputStream &stream);
    virtual ~CHBRootServiceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08c74cdc");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08c74d04");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08c74d38");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08c74d18");

private:
    CHBRootServiceRequest m_request;
};

CHBRootServiceRequestEvent::CHBRootServiceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CHBRootServiceRequestEvent::~CHBRootServiceRequestEvent()
{
}

void *CHBRootServiceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CHBRootServiceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBRootServiceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CHBRootServiceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CHBRootServiceResponse {
};

class CHBRootServiceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d0ad04");
    static const CHBEventCreator s_creator __asm__("d_09d0acf8");

    CHBRootServiceResponseEvent(int proxy, int type, int id);
    CHBRootServiceResponseEvent(int proxy, const CHBRootServiceResponseEvent &other);
    CHBRootServiceResponseEvent(CHBInputStream &stream);
    virtual ~CHBRootServiceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08c74aa8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08c74ad0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08c74b04");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08c74ae4");

private:
    CHBRootServiceResponse m_response;
};

CHBRootServiceResponseEvent::CHBRootServiceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CHBRootServiceResponseEvent::CHBRootServiceResponseEvent(int proxy, const CHBRootServiceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CHBRootServiceResponseEvent::CHBRootServiceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CHBRootServiceResponseEvent::~CHBRootServiceResponseEvent()
{
}

void *CHBRootServiceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CHBRootServiceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBRootServiceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CHBRootServiceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

CHBEvent *createCHBRootServiceResponseEvent(CHBInputStream &stream) __asm__("FUN_08c74b24");
CHBEvent *createCHBRootServiceResponseEvent(CHBInputStream &stream)
{
    return new CHBRootServiceResponseEvent(stream);
}

CHBEvent *createCHBRootServiceRequestEvent(CHBInputStream &stream) __asm__("FUN_08c74d58");
CHBEvent *createCHBRootServiceRequestEvent(CHBInputStream &stream)
{
    return new CHBRootServiceRequestEvent(stream);
}

CHBEvent *createCHBRootServiceResponseEvent(const CHBRootServiceResponseEvent &other, int proxy) __asm__("FUN_08c74b5c");
CHBEvent *createCHBRootServiceResponseEvent(const CHBRootServiceResponseEvent &other, int proxy)
{
    return new CHBRootServiceResponseEvent(proxy, other);
}
