/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x098531b4 .LC1=0x09853334 .LC2=0x09853034 */
#pragma interface

#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const CHBTraceInfo traceCHBMOSTDiagnostics __asm__("d_09d0fca8");

class CHBMOSTDiagnosticsTimer {
public:
    void stop() __asm__("FUN_08094a38");
};

struct SMostNoAcknowledge {
    int m_count;
    int m_target;
    unsigned char m_block;
    unsigned char m_instance;
    int m_function;
    unsigned char m_operation;
};

class CHBMOSTDiagnostics {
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
    virtual void noAcknowledge(const SMostNoAcknowledge &report);
    void reportMPRChangedEvent() __asm__("FUN_08dd6b4c");
    void reportMOSTMsgNotACK(const unsigned char *message) __asm__("FUN_08dd6e98");
    CHBMOSTDiagnostics *instance() __asm__("FUN_08dd6948");

private:
    void dumpAll() __asm__("FUN_08dd69cc");

    int m_4[61];
    SMostNoAcknowledge m_noAcknowledge;
    int m_268[3];
    int m_state;
    int m_284[4];
    CHBMOSTDiagnosticsTimer m_timer;
};

void CHBMOSTDiagnostics::reportMPRChangedEvent()
{
    CHBTrace trace(&traceCHBMOSTDiagnostics);
    trace.info("CHBMOSTDiagnostics::reportMPRChangedEvent(): ");
    if (m_state == 5) {
        m_timer.stop();
        m_state = 6;
    }
}

void CHBMOSTDiagnostics::reportMOSTMsgNotACK(const unsigned char *message)
{
    CHBTrace trace(&traceCHBMOSTDiagnostics);
    trace.info("CHBMOSTDiagnostics::reportMOSTMsgNotACK():.");
    if (message == 0) {
        hbAssertFailed(259, "CGMOSTDiagnostics.cpp");
    } else {
        m_noAcknowledge.m_count++;
        m_noAcknowledge.m_target = message[0] << 8 | message[1];
        m_noAcknowledge.m_block = message[2];
        m_noAcknowledge.m_instance = message[3];
        m_noAcknowledge.m_function = message[4] << 8 | message[5];
        m_noAcknowledge.m_operation = message[6];
        noAcknowledge(m_noAcknowledge);
        dumpAll();
    }
}

CHBMOSTDiagnostics *CHBMOSTDiagnostics::instance()
{
    return this;
}
