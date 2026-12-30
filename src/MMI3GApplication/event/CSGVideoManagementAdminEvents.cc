/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN30CSGVideoManagementAdminRequestC1ER14CHBInputStream=0x0847b894 _ZN30CSGVideoManagementAdminRequestD1Ev=0x0847b7bc _ZTV35CSGVideoManagementAdminRequestEvent=0x0951e0d4 _ZN35CSGVideoManagementAdminRequestEventD1Ev=0x0847b80c _ZN35CSGVideoManagementAdminRequestEventD0Ev=0x0847b7d4 _ZN35CSGVideoManagementAdminRequestEventC1ER14CHBInputStream=0x0847b8c4 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN31CSGVideoManagementAdminResponseC1Ev=0x0847b27c _ZN31CSGVideoManagementAdminResponseC1ERKS_=0x0847b2c0 _ZN31CSGVideoManagementAdminResponseC1ER14CHBInputStream=0x0847b530 _ZN31CSGVideoManagementAdminResponseD1Ev=0x0847b1fc _ZTV36CSGVideoManagementAdminResponseEvent=0x0951e058 _ZN36CSGVideoManagementAdminResponseEventD1Ev=0x0847b24c _ZN36CSGVideoManagementAdminResponseEventD0Ev=0x0847b214 _ZN36CSGVideoManagementAdminResponseEventC1Eiii=0x0847b290 _ZN36CSGVideoManagementAdminResponseEventC1EiRKS_=0x0847b2f8 _ZN36CSGVideoManagementAdminResponseEventC1ER14CHBInputStream=0x0847b560 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSGVideoManagementAdminRequest {
public:
    CSGVideoManagementAdminRequest(CHBInputStream &stream);
    ~CSGVideoManagementAdminRequest();

private:
    int m_data[4];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVideoManagementAdminRequest &request) __asm__("FUN_0847b83c");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGVideoManagementAdminRequest &request) __asm__("FUN_0847b934");

class CSGVideoManagementAdminRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc8f8");
    static const CHBEventCreator s_creator __asm__("d_09cdc8ec");

    CSGVideoManagementAdminRequestEvent(CHBInputStream &stream);
    virtual ~CSGVideoManagementAdminRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0847b780");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0847b7a8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0847b958");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0847b860");

private:
    CSGVideoManagementAdminRequest m_request;
};

CSGVideoManagementAdminRequestEvent::CSGVideoManagementAdminRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSGVideoManagementAdminRequestEvent::~CSGVideoManagementAdminRequestEvent()
{
}

void *CSGVideoManagementAdminRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSGVideoManagementAdminRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGVideoManagementAdminRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSGVideoManagementAdminRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSGVideoManagementAdminResponse {
public:
    CSGVideoManagementAdminResponse();
    CSGVideoManagementAdminResponse(const CSGVideoManagementAdminResponse &other);
    CSGVideoManagementAdminResponse(CHBInputStream &stream);
    ~CSGVideoManagementAdminResponse();

private:
    int m_data[6];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGVideoManagementAdminResponse &response) __asm__("FUN_0847b4b8");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSGVideoManagementAdminResponse &response) __asm__("FUN_0847b638");

class CSGVideoManagementAdminResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cdc8e8");
    static const CHBEventCreator s_creator __asm__("d_09cdc8dc");

    CSGVideoManagementAdminResponseEvent(int proxy, int type, int id);
    CSGVideoManagementAdminResponseEvent(int proxy, const CSGVideoManagementAdminResponseEvent &other);
    CSGVideoManagementAdminResponseEvent(CHBInputStream &stream);
    virtual ~CSGVideoManagementAdminResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0847b1c0");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0847b1e8");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0847b67c");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0847b4fc");

private:
    CSGVideoManagementAdminResponse m_response;
};

CSGVideoManagementAdminResponseEvent::CSGVideoManagementAdminResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSGVideoManagementAdminResponseEvent::CSGVideoManagementAdminResponseEvent(int proxy, const CSGVideoManagementAdminResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSGVideoManagementAdminResponseEvent::CSGVideoManagementAdminResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSGVideoManagementAdminResponseEvent::~CSGVideoManagementAdminResponseEvent()
{
}

void *CSGVideoManagementAdminResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSGVideoManagementAdminResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSGVideoManagementAdminResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSGVideoManagementAdminResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

CHBEvent *createCSGVideoManagementAdminResponseEvent(const CSGVideoManagementAdminResponseEvent &other, int proxy) __asm__("FUN_0847b334");
CHBEvent *createCSGVideoManagementAdminResponseEvent(const CSGVideoManagementAdminResponseEvent &other, int proxy)
{
    return new CSGVideoManagementAdminResponseEvent(proxy, other);
}

CHBEvent *createCSGVideoManagementAdminResponseEvent(CHBInputStream &stream) __asm__("FUN_0847b598");
CHBEvent *createCSGVideoManagementAdminResponseEvent(CHBInputStream &stream)
{
    return new CSGVideoManagementAdminResponseEvent(stream);
}

CHBEvent *createCSGVideoManagementAdminRequestEvent(CHBInputStream &stream) __asm__("FUN_0847b8fc");
CHBEvent *createCSGVideoManagementAdminRequestEvent(CHBInputStream &stream)
{
    return new CSGVideoManagementAdminRequestEvent(stream);
}
