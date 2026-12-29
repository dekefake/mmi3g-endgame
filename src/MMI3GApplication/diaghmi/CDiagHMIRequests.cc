/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

extern const CHBTraceInfo traceDeleteMemoryArea __asm__("d_09d01288");
extern const char textDeleteMemoryArea[] __asm__("s_0969f808");
extern const CHBTraceInfo traceSetPopupLanguageSwitch __asm__("d_09d0130c");
extern const char textSetPopupLanguageSwitch[] __asm__("s_0969f820");
extern const CHBTraceInfo traceSetEngineeringMenuState __asm__("d_09d01264");
extern const char textSetEngineeringMenuState[] __asm__("s_0969f858");
extern const CHBTraceInfo traceSetHmiState __asm__("d_09d012b8");
extern const char textSetHmiState[] __asm__("s_0969f870");
extern const CHBTraceInfo traceSetTrafficProgramRequest __asm__("d_09d012e8");
extern const char textSetTrafficProgramRequest[] __asm__("s_0969f89c");
extern const CHBTraceInfo traceSetSourceSwitch __asm__("d_09d01270");
extern const char textSetSourceSwitch[] __asm__("s_0969f8e4");

class IDiagHMIClient {
public:
    virtual void reserved0();
    virtual void reserved1();
    virtual void reserved2();
    virtual void reserved3();
    virtual void reserved4();
    virtual void deleteMemoryArea(const int &value);
    virtual void setHmiState(const int &value);
    virtual void setTrafficProgramRequest(const int &value);
    virtual void setEngineeringMenuState(const int &value);
    virtual void setPopupLanguageSwitch(const int &value);
    virtual void reserved10();
    virtual void reserved11();
    virtual void reserved12();
    virtual void reserved13();
    virtual void setSourceSwitch(const int &value);
};

class CDiagHMIRequests {
public:
    void deleteMemoryArea(const int &value) __asm__("FUN_088c7f44");
    void setPopupLanguageSwitch(const int &value) __asm__("FUN_088c7fa0");
    void setEngineeringMenuState(const int &value) __asm__("FUN_088c8058");
    void setHmiState(const int &value) __asm__("FUN_088c80b4");
    void setTrafficProgramRequest(const int &value) __asm__("FUN_088c8168");
    void setSourceSwitch(const int &value) __asm__("FUN_088c8278");

private:
    int m_0[31];
    IDiagHMIClient *m_client;
};

void CDiagHMIRequests::deleteMemoryArea(const int &value)
{
    CHBTrace trace(&traceDeleteMemoryArea);
    trace.info(textDeleteMemoryArea, value);
    m_client->deleteMemoryArea(int(value));
}

void CDiagHMIRequests::setPopupLanguageSwitch(const int &value)
{
    CHBTrace trace(&traceSetPopupLanguageSwitch);
    trace.info(textSetPopupLanguageSwitch, value);
    m_client->setPopupLanguageSwitch(int(value));
}

void CDiagHMIRequests::setEngineeringMenuState(const int &value)
{
    CHBTrace trace(&traceSetEngineeringMenuState);
    trace.info(textSetEngineeringMenuState, value);
    m_client->setEngineeringMenuState(int(value));
}

void CDiagHMIRequests::setHmiState(const int &value)
{
    CHBTrace trace(&traceSetHmiState);
    trace.info(textSetHmiState, value);
    m_client->setHmiState(int(value));
}

void CDiagHMIRequests::setTrafficProgramRequest(const int &value)
{
    CHBTrace trace(&traceSetTrafficProgramRequest);
    trace.info(textSetTrafficProgramRequest, value);
    m_client->setTrafficProgramRequest(int(value));
}

void CDiagHMIRequests::setSourceSwitch(const int &value)
{
    CHBTrace trace(&traceSetSourceSwitch);
    trace.info(textSetSourceSwitch, value);
    m_client->setSourceSwitch(int(value));
}
