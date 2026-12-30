/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV34CtemicphonebookserviceRequestEvent=0x09724c4c _ZN34CtemicphonebookserviceRequestEventD1Ev=0x089dd8c8 _ZN34CtemicphonebookserviceRequestEventD0Ev=0x089dd8e8 _ZN34CtemicphonebookserviceRequestEventC1ER14CHBInputStream=0x089dd8a4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV35CtemicphonebookserviceResponseEvent=0x09724bf8 _ZN35CtemicphonebookserviceResponseEventD1Ev=0x089dd694 _ZN35CtemicphonebookserviceResponseEventD0Ev=0x089dd6b4 _ZN35CtemicphonebookserviceResponseEventC1Eiii=0x089dd628 _ZN35CtemicphonebookserviceResponseEventC1EiRKS_=0x089dd64c _ZN35CtemicphonebookserviceResponseEventC1ER14CHBInputStream=0x089dd670 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CtemicphonebookserviceRequest {
};

class CtemicphonebookserviceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08e24");
    static const CHBEventCreator s_creator __asm__("d_09d08e18");

    CtemicphonebookserviceRequestEvent(CHBInputStream &stream);
    virtual ~CtemicphonebookserviceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089dd914");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089dd93c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089dd970");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089dd950");

private:
    CtemicphonebookserviceRequest m_request;
};

CtemicphonebookserviceRequestEvent::CtemicphonebookserviceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CtemicphonebookserviceRequestEvent::~CtemicphonebookserviceRequestEvent()
{
}

void *CtemicphonebookserviceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CtemicphonebookserviceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CtemicphonebookserviceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CtemicphonebookserviceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CtemicphonebookserviceResponse {
};

class CtemicphonebookserviceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08e14");
    static const CHBEventCreator s_creator __asm__("d_09d08e08");

    CtemicphonebookserviceResponseEvent(int proxy, int type, int id);
    CtemicphonebookserviceResponseEvent(int proxy, const CtemicphonebookserviceResponseEvent &other);
    CtemicphonebookserviceResponseEvent(CHBInputStream &stream);
    virtual ~CtemicphonebookserviceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089dd6e0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089dd708");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089dd73c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089dd71c");

private:
    CtemicphonebookserviceResponse m_response;
};

CtemicphonebookserviceResponseEvent::CtemicphonebookserviceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CtemicphonebookserviceResponseEvent::CtemicphonebookserviceResponseEvent(int proxy, const CtemicphonebookserviceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CtemicphonebookserviceResponseEvent::CtemicphonebookserviceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CtemicphonebookserviceResponseEvent::~CtemicphonebookserviceResponseEvent()
{
}

void *CtemicphonebookserviceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CtemicphonebookserviceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CtemicphonebookserviceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CtemicphonebookserviceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

CHBEvent *createCtemicphonebookserviceResponseEvent(CHBInputStream &stream) __asm__("FUN_089dd75c");
CHBEvent *createCtemicphonebookserviceResponseEvent(CHBInputStream &stream)
{
    return new CtemicphonebookserviceResponseEvent(stream);
}

CHBEvent *createCtemicphonebookserviceRequestEvent(CHBInputStream &stream) __asm__("FUN_089dd990");
CHBEvent *createCtemicphonebookserviceRequestEvent(CHBInputStream &stream)
{
    return new CtemicphonebookserviceRequestEvent(stream);
}

CHBEvent *createCtemicphonebookserviceResponseEvent(const CtemicphonebookserviceResponseEvent &other, int proxy) __asm__("FUN_089dd794");
CHBEvent *createCtemicphonebookserviceResponseEvent(const CtemicphonebookserviceResponseEvent &other, int proxy)
{
    return new CtemicphonebookserviceResponseEvent(proxy, other);
}
