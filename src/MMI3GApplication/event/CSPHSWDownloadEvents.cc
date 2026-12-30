/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN22CHBServiceRequestEventC2ER14CHBInputStream=0x0806fbd4 _ZN21CSPHSWDownloadRequestC1ER14CHBInputStream=0x0873060c _ZN21CSPHSWDownloadRequestD1Ev=0x087304ac _ZTV26CSPHSWDownloadRequestEvent=0x095d9968 _ZN26CSPHSWDownloadRequestEventD1Ev=0x08730520 _ZN26CSPHSWDownloadRequestEventD0Ev=0x087304e8 _ZN26CSPHSWDownloadRequestEventC1ER14CHBInputStream=0x08730654 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN23CHBServiceResponseEventC2Eiii=0x0806e630 _ZN23CHBServiceResponseEventC2EiRKS_=0x0806e6e0 _ZN23CHBServiceResponseEventC2ER14CHBInputStream=0x0806e81c _ZN22CSPHSWDownloadResponseC1Ev=0x0872f8bc _ZN22CSPHSWDownloadResponseC1ERKS_=0x0872fd38 _ZN22CSPHSWDownloadResponseC1ER14CHBInputStream=0x087301f0 _ZN22CSPHSWDownloadResponseD1Ev=0x0872f7e0 _ZTV27CSPHSWDownloadResponseEvent=0x095d9900 _ZN27CSPHSWDownloadResponseEventD1Ev=0x0872f88c _ZN27CSPHSWDownloadResponseEventD0Ev=0x0872f854 _ZN27CSPHSWDownloadResponseEventC1Eiii=0x0872f91c _ZN27CSPHSWDownloadResponseEventC1EiRKS_=0x0872fe3c _ZN27CSPHSWDownloadResponseEventC1ER14CHBInputStream=0x08730264 */
#include "CHBEvent.h"

#pragma interface

void *operator new(unsigned size) throw();

class CSPHSWDownloadRequest {
public:
    CSPHSWDownloadRequest(CHBInputStream &stream);
    ~CSPHSWDownloadRequest();

private:
    int m_data[19];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSWDownloadRequest &request) __asm__("FUN_08730574");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSWDownloadRequest &request) __asm__("FUN_087303e0");

class CSPHSWDownloadRequestEvent : public CHBServiceRequestEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6658");
    static const CHBEventCreator s_creator __asm__("d_09cf664c");

    CSPHSWDownloadRequestEvent(CHBInputStream &stream);
    virtual ~CSPHSWDownloadRequestEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_087303a4");
    virtual const CHBEventCreator &creator() const __asm__("FUN_087303cc");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_08730444");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_087305d8");

private:
    CSPHSWDownloadRequest m_request;
};

CSPHSWDownloadRequestEvent::CSPHSWDownloadRequestEvent(CHBInputStream &stream)
    : CHBServiceRequestEvent(stream), m_request(stream)
{
}

CSPHSWDownloadRequestEvent::~CSPHSWDownloadRequestEvent()
{
}

void *CSPHSWDownloadRequestEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceRequestEvent::cast(type);
}

const CHBEventCreator &CSPHSWDownloadRequestEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSWDownloadRequestEvent::print(CHBTraceStream &stream) const
{
    CHBServiceRequestEvent::print(stream);
    stream << m_request;
    return stream;
}

CHBOutputStream &CSPHSWDownloadRequestEvent::write(CHBOutputStream &stream) const
{
    CHBServiceRequestEvent::write(stream);
    stream << m_request;
    return stream;
}

class CSPHSWDownloadResponse {
public:
    CSPHSWDownloadResponse();
    CSPHSWDownloadResponse(const CSPHSWDownloadResponse &other);
    CSPHSWDownloadResponse(CHBInputStream &stream);
    ~CSPHSWDownloadResponse();

private:
    int m_data[48];
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHSWDownloadResponse &response) __asm__("FUN_087300d4");
CHBTraceStream &operator<<(CHBTraceStream &stream, const CSPHSWDownloadResponse &response) __asm__("FUN_0872fa18");

class CSPHSWDownloadResponseEvent : public CHBServiceResponseEvent {
public:
    static const CHBEventType s_type __asm__("d_09cf6648");
    static const CHBEventCreator s_creator __asm__("d_09cf663c");

    CSPHSWDownloadResponseEvent(int proxy, int type, int id);
    CSPHSWDownloadResponseEvent(int proxy, const CSPHSWDownloadResponseEvent &other);
    CSPHSWDownloadResponseEvent(CHBInputStream &stream);
    virtual ~CSPHSWDownloadResponseEvent();
    virtual void *cast(const CHBEventType &type) __asm__("FUN_0872f668");
    virtual const CHBEventCreator &creator() const __asm__("FUN_0872f690");
    virtual CHBTraceStream &print(CHBTraceStream &stream) const __asm__("FUN_0872fb00");
    virtual CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_087301bc");

private:
    CSPHSWDownloadResponse m_response;
};

CSPHSWDownloadResponseEvent::CSPHSWDownloadResponseEvent(int proxy, int type, int id)
    : CHBServiceResponseEvent(proxy, type, id)
{
}

CSPHSWDownloadResponseEvent::CSPHSWDownloadResponseEvent(int proxy, const CSPHSWDownloadResponseEvent &other)
    : CHBServiceResponseEvent(proxy, other), m_response(other.m_response)
{
}

CSPHSWDownloadResponseEvent::CSPHSWDownloadResponseEvent(CHBInputStream &stream)
    : CHBServiceResponseEvent(stream), m_response(stream)
{
}

CSPHSWDownloadResponseEvent::~CSPHSWDownloadResponseEvent()
{
}

void *CSPHSWDownloadResponseEvent::cast(const CHBEventType &type)
{
    if (&type == &s_type)
        return this;
    return CHBServiceResponseEvent::cast(type);
}

const CHBEventCreator &CSPHSWDownloadResponseEvent::creator() const
{
    return s_creator;
}

CHBTraceStream &CSPHSWDownloadResponseEvent::print(CHBTraceStream &stream) const
{
    CHBServiceResponseEvent::print(stream);
    stream << m_response;
    return stream;
}

CHBOutputStream &CSPHSWDownloadResponseEvent::write(CHBOutputStream &stream) const
{
    CHBServiceResponseEvent::write(stream);
    stream << m_response;
    return stream;
}

CHBEvent *createCSPHSWDownloadResponseEvent(CHBInputStream &stream) __asm__("FUN_0873029c");
CHBEvent *createCSPHSWDownloadResponseEvent(CHBInputStream &stream)
{
    return new CSPHSWDownloadResponseEvent(stream);
}

CHBEvent *createCSPHSWDownloadRequestEvent(CHBInputStream &stream) __asm__("FUN_0873068c");
CHBEvent *createCSPHSWDownloadRequestEvent(CHBInputStream &stream)
{
    return new CSPHSWDownloadRequestEvent(stream);
}

CHBEvent *createCSPHSWDownloadResponseEvent(const CSPHSWDownloadResponseEvent &other, int proxy) __asm__("FUN_0872fe78");
CHBEvent *createCSPHSWDownloadResponseEvent(const CSPHSWDownloadResponseEvent &other, int proxy)
{
    return new CSPHSWDownloadResponseEvent(proxy, other);
}
