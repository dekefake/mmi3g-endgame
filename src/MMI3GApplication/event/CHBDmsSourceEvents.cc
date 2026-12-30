/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN19CHBDmsSourceRequestC1ER14CHBInputStream=0x08331748 _ZN19CHBDmsSourceRequestD1Ev=0x083311c0 _ZTV24CHBDmsSourceRequestEvent=0x09489c54 _ZN24CHBDmsSourceRequestEventD1Ev=0x08331294 _ZN24CHBDmsSourceRequestEventD0Ev=0x0833125c _ZN24CHBDmsSourceRequestEventC1ER14CHBInputStream=0x083317d8 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN20CHBDmsSourceResponseC1Ev=0x08330cb0 _ZN20CHBDmsSourceResponseC1ERKS_=0x08330cd0 _ZN20CHBDmsSourceResponseC1ER14CHBInputStream=0x08330d54 _ZN20CHBDmsSourceResponseD1Ev=0x08330d08 _ZTV25CHBDmsSourceResponseEvent=0x09489c08 _ZN25CHBDmsSourceResponseEventD1Ev=0x08330e60 _ZN25CHBDmsSourceResponseEventD0Ev=0x08330e90 _ZN25CHBDmsSourceResponseEventC1Eiii=0x08330dbc _ZN25CHBDmsSourceResponseEventC1EiRKS_=0x08330dec _ZN25CHBDmsSourceResponseEventC1ER14CHBInputStream=0x08330e28 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CHBDmsSourceRequest {
public:
    CHBDmsSourceRequest(CHBInputStream &stream);
    ~CHBDmsSourceRequest();

private:
    int m_data[35];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsSourceRequest &request) __asm__("FUN_08331628");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBDmsSourceRequest &request) __asm__("FUN_0833134c");

class CHBDmsSourceRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cd8d2c");
    static const CHBEventCreator s_creator __asm__("d_09cd8d20");

    CHBDmsSourceRequestEvent(CHBInputStream &stream);
    virtual ~CHBDmsSourceRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0833112c");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08331154");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08331438");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08331714");

private:
    CHBDmsSourceRequest m_request;
};

CHBDmsSourceRequestEvent::CHBDmsSourceRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CHBDmsSourceRequestEvent::~CHBDmsSourceRequestEvent()
{
}

void *CHBDmsSourceRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CHBDmsSourceRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBDmsSourceRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CHBDmsSourceRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CHBDmsSourceResponse {
public:
    CHBDmsSourceResponse();
    CHBDmsSourceResponse(const CHBDmsSourceResponse &other);
    CHBDmsSourceResponse(CHBInputStream &stream);
    ~CHBDmsSourceResponse();

private:
    int m_data[3];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsSourceResponse &response) __asm__("FUN_08330d20");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CHBDmsSourceResponse &response) __asm__("FUN_08330d88");

class CHBDmsSourceResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cd8d1c");
    static const CHBEventCreator s_creator __asm__("d_09cd8d10");

    CHBDmsSourceResponseEvent(int proxy, int type, int id);
    CHBDmsSourceResponseEvent(int proxy, const CHBDmsSourceResponseEvent &other);
    CHBDmsSourceResponseEvent(CHBInputStream &stream);
    virtual ~CHBDmsSourceResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_08330ec8");
    virtual const CHBEventCreator &creator() const __asm__("FUN_08330ef0");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08330f38");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_08330f04");

private:
    CHBDmsSourceResponse m_response;
};

CHBDmsSourceResponseEvent::CHBDmsSourceResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CHBDmsSourceResponseEvent::CHBDmsSourceResponseEvent(int proxy, const CHBDmsSourceResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CHBDmsSourceResponseEvent::CHBDmsSourceResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CHBDmsSourceResponseEvent::~CHBDmsSourceResponseEvent()
{
}

void *CHBDmsSourceResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CHBDmsSourceResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CHBDmsSourceResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CHBDmsSourceResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

CHBEvent *createCHBDmsSourceResponseEvent(CHBInputStream &stream) __asm__("FUN_08330f6c");
CHBEvent *createCHBDmsSourceResponseEvent(CHBInputStream &stream)
{
    return new CHBDmsSourceResponseEvent(stream);
}

CHBEvent *createCHBDmsSourceRequestEvent(CHBInputStream &stream) __asm__("FUN_08331810");
CHBEvent *createCHBDmsSourceRequestEvent(CHBInputStream &stream)
{
    return new CHBDmsSourceRequestEvent(stream);
}

CHBEvent *createCHBDmsSourceResponseEvent(const CHBDmsSourceResponseEvent &other, int proxy) __asm__("FUN_08330fa4");
CHBEvent *createCHBDmsSourceResponseEvent(const CHBDmsSourceResponseEvent &other, int proxy)
{
    return new CHBDmsSourceResponseEvent(proxy, other);
}
