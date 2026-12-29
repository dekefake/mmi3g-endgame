/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CCarKombiBaseHandler {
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
    void onAttached() __asm__("FUN_08864d08");
    void onDetached() __asm__("FUN_08864d48");

    int m_pad[4];
    int m_value;
};

class SClockDate {
public:
    unsigned char m_flag;
    unsigned char m_flag2;
    unsigned char m_flag3;
};

extern const CHBTraceInfo traceProcessDisconnected __asm__("d_09cfe808");
extern const CHBTraceInfo traceProcessConnected __asm__("d_09cfe814");
extern const CHBTraceInfo tracePrintSClockDate __asm__("d_09cfe88c");
extern const char sSClockDate[] __asm__("s_09674ccc");
extern const char sYearMonthDay[] __asm__("s_09674cdc");

void traceClockDate(const char *text, SClockDate &year) __asm__("FUN_08865438");

void CCarKombiBaseHandler::onAttached()
{
    CHBTrace trace(&traceProcessConnected);
    m_value = 1;
    v23();
}

void CCarKombiBaseHandler::onDetached()
{
    CHBTrace trace(&traceProcessDisconnected);
    m_value = 0;
    v22();
    v24();
}

void traceClockDate(const char *text, SClockDate &year)
{
    CHBTrace trace(&tracePrintSClockDate);
    trace.info(sSClockDate, text);
    trace.info(sYearMonthDay, year.m_flag, year.m_flag2, year.m_flag3);
}
