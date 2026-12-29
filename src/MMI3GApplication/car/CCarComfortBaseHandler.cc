/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CCarComfortBaseHandlerData;
class CHBTimer;

class CCarComfortBaseHandler {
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
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    void onAttached() __asm__("FUN_0885736c");
    void onDetached() __asm__("FUN_088573ac");
    void processEventTimer(CCarComfortBaseHandlerData *carComfortBaseHandlerData) __asm__("FUN_08857520");

    int m_pad[8];
    int m_value;
    CHBTimer *m_timer;
};

class CHBTimer {
public:
    int operator==(CHBTimer &) __asm__("FUN_080949b0");
};

class CCarComfortBaseHandlerData {
public:
    int m_pad[5];
    CHBTimer *m_timer;
};

extern const CHBTraceInfo traceProcessDisconnected __asm__("d_09cfe0bc");
extern const CHBTraceInfo traceProcessConnected __asm__("d_09cfe0c8");
extern const CHBTraceInfo traceProcessEventTimer __asm__("d_09cfe0ec");

void CCarComfortBaseHandler::onAttached()
{
    CHBTrace trace(&traceProcessConnected);
    m_value = 1;
    v32();
}

void CCarComfortBaseHandler::onDetached()
{
    CHBTrace trace(&traceProcessDisconnected);
    m_value = 0;
    v31();
    v33();
}

void CCarComfortBaseHandler::processEventTimer(CCarComfortBaseHandlerData *carComfortBaseHandlerData)
{
    CHBTrace trace(&traceProcessEventTimer);
    if (*carComfortBaseHandlerData->m_timer == *m_timer)
        v34();
}
