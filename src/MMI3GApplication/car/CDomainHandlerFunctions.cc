/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN14CDomainHandlerD0Ev=0x088decb0 _ZN14CDomainHandlerD1Ev=0x088ded00 _ZN14CDomainHandlerC1EP12SDomainOwner=0x088deda0 _ZTV14CDomainHandler=0x096aa7cc */
#include "CHBTrace.h"

#pragma interface

class SDomainOwner;

class CDomainHandler {
public:
    CDomainHandler(SDomainOwner *domainOwner);
    virtual ~CDomainHandler();
    static void destroy() __asm__("FUN_088deb08");

    int m_value;
    int m_pad[6];
    SDomainOwner *m_domainOwner;
    int m_value2;
};

class CDomainHandlerListener {
public:
    virtual void v0();
    virtual void v1();
};

extern CDomainHandlerListener *g_domainHandlerListener __asm__("d_09a502e4");
extern const CHBTraceInfo traceDeleteThis __asm__("d_09d01ee8");
extern const CHBTraceInfo traceDtor __asm__("d_09d01f18");
extern const CHBTraceInfo traceCtor __asm__("d_09d01f24");

void handle(const int *) __asm__("FUN_088dec98");
void handle2(const int *) __asm__("FUN_088ded88");

void CDomainHandler::destroy()
{
    CHBTrace trace(&traceDeleteThis);
    CDomainHandlerListener *domainHandlerListener = g_domainHandlerListener;
    if (domainHandlerListener) {
        domainHandlerListener->v1();
    }
}

CDomainHandler::~CDomainHandler()
{
    {
        CHBTrace trace(&traceDtor);
    }
    handle(&m_value);
}

CDomainHandler::CDomainHandler(SDomainOwner *domainOwner)
{
    handle2(&m_value);
    m_value2 = 0;
    m_domainOwner = domainOwner;
    CHBTrace trace(&traceCtor);
}
