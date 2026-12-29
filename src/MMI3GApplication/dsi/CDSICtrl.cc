/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CDSIChannel;
class CDSIStub;
class CElement;

class CDSIController {
public:
    void channelRemoved(CDSIChannel *) __asm__("FUN_086faef8");
    void stubRemoved(CDSIStub *) __asm__("FUN_086faf88");

    int m_pad[60];
};

class CGMapViewConfigurationList {
public:
    CElement *const &at(int) __asm__("FUN_0805f3e4");
    int value() const { return m_value; }

    int m_value;
};

class CDSICtrl : public CDSIController {
public:
    void requestStop() __asm__("FUN_086fb02c");

    CGMapViewConfigurationList m_mapViewConfigurationList;
    int m_pad[3];
    CGMapViewConfigurationList m_mapViewConfigurationList2;
};

class CDSIChannel {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
};

class CDSIStub : public CDSIChannel {
public:
};

class CElement : public CDSIStub {
public:
};

extern const CHBTraceInfo traceRequestStop __asm__("d_09cf5d9c");
extern const char sDSIControllerStopping[] __asm__("s_095d3bb8");
extern const char sDisconnectingChannelsFromServiceAdapters[] __asm__("s_095d3bd4");
extern const char sDestroyingServiceAdapters[] __asm__("s_095d3c04");
extern const char sDestroyingChannels[] __asm__("s_095d3c24");
extern const char sDSIControllerStopped[] __asm__("s_095d3c3c");

void handle(CDSICtrl *) __asm__("FUN_086f9f7c");

void CDSICtrl::requestStop()
{
    CHBTrace trace(&traceRequestStop);
    trace.info(sDSIControllerStopping);
    trace.info(sDisconnectingChannelsFromServiceAdapters);
    handle(this);
    trace.info(sDestroyingServiceAdapters);
    while (m_mapViewConfigurationList.value() > 0) {
        CElement *element = m_mapViewConfigurationList.at(0);
        stubRemoved(element);
        if (element)
            element->v10();
    }
    trace.info(sDestroyingChannels);
    while (m_mapViewConfigurationList2.value() > 0) {
        CElement *element2 = m_mapViewConfigurationList2.at(0);
        channelRemoved(element2);
        if (element2)
            element2->v1();
    }
    trace.info(sDSIControllerStopped);
}
