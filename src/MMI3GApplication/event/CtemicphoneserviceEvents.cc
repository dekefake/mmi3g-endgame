/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZTV30CtemicphoneserviceRequestEvent=0x09726a60 _ZN30CtemicphoneserviceRequestEventD1Ev=0x089ea95c _ZN30CtemicphoneserviceRequestEventD0Ev=0x089ea97c _ZN30CtemicphoneserviceRequestEventC1ER14CHBInputStream=0x089ea938 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZTV31CtemicphoneserviceResponseEvent=0x09726a10 _ZN31CtemicphoneserviceResponseEventD1Ev=0x089ea728 _ZN31CtemicphoneserviceResponseEventD0Ev=0x089ea748 _ZN31CtemicphoneserviceResponseEventC1Eiii=0x089ea6bc _ZN31CtemicphoneserviceResponseEventC1EiRKS_=0x089ea6e0 _ZN31CtemicphoneserviceResponseEventC1ER14CHBInputStream=0x089ea704 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CtemicphoneserviceRequest {
};

class CtemicphoneserviceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08e70");
    static const CHBEventCreator s_creator __asm__("d_09d08e64");

    CtemicphoneserviceRequestEvent(CHBInputStream &stream);
    virtual ~CtemicphoneserviceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089ea9a8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089ea9d0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089eaa04");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089ea9e4");

private:
    CtemicphoneserviceRequest m_request;
};

CtemicphoneserviceRequestEvent::CtemicphoneserviceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream)
{
}

CtemicphoneserviceRequestEvent::~CtemicphoneserviceRequestEvent()
{
}

void *CtemicphoneserviceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CtemicphoneserviceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CtemicphoneserviceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    return stream;
}

CHBOutputStream &CtemicphoneserviceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    return stream;
}

class CtemicphoneserviceResponse {
};

class CtemicphoneserviceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09d08e60");
    static const CHBEventCreator s_creator __asm__("d_09d08e54");

    CtemicphoneserviceResponseEvent(int proxy, int type, int id);
    CtemicphoneserviceResponseEvent(int proxy, const CtemicphoneserviceResponseEvent &other);
    CtemicphoneserviceResponseEvent(CHBInputStream &stream);
    virtual ~CtemicphoneserviceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_089ea774");
    virtual const CHBEventCreator &creator() const __asm__("FUN_089ea79c");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_089ea7d0");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_089ea7b0");

private:
    CtemicphoneserviceResponse m_response;
};

CtemicphoneserviceResponseEvent::CtemicphoneserviceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CtemicphoneserviceResponseEvent::CtemicphoneserviceResponseEvent(int proxy, const CtemicphoneserviceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other)
{
}

CtemicphoneserviceResponseEvent::CtemicphoneserviceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream)
{
}

CtemicphoneserviceResponseEvent::~CtemicphoneserviceResponseEvent()
{
}

void *CtemicphoneserviceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CtemicphoneserviceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CtemicphoneserviceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    return stream;
}

CHBOutputStream &CtemicphoneserviceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    return stream;
}

CHBEvent *createCtemicphoneserviceResponseEvent(CHBInputStream &stream) __asm__("FUN_089ea7f0");
CHBEvent *createCtemicphoneserviceResponseEvent(CHBInputStream &stream)
{
    return new CtemicphoneserviceResponseEvent(stream);
}

CHBEvent *createCtemicphoneserviceRequestEvent(CHBInputStream &stream) __asm__("FUN_089eaa24");
CHBEvent *createCtemicphoneserviceRequestEvent(CHBInputStream &stream)
{
    return new CtemicphoneserviceRequestEvent(stream);
}

CHBEvent *createCtemicphoneserviceResponseEvent(const CtemicphoneserviceResponseEvent &other, int proxy) __asm__("FUN_089ea828");
CHBEvent *createCtemicphoneserviceResponseEvent(const CtemicphoneserviceResponseEvent &other, int proxy)
{
    return new CtemicphoneserviceResponseEvent(proxy, other);
}
