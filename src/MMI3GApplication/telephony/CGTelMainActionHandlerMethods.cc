/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const CHBTraceInfo s_telMainStatusTrace __asm__("d_09cdb4d0");
extern const char s_telMainActionFile[] __asm__("s_0950bb94");

char *getMostTelBlock1(int owner) __asm__("FUN_08509f0c");
char *getMostTelBlock2(int owner) __asm__("FUN_08509fc0");
int readMostParamByte(char *param) __asm__("FUN_0809d03c");

class CGTelMainStubTarget {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void setState6(const int &state);
    virtual void v7();
    virtual void setState8(const int &state);
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void setByte12(unsigned char value);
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
    virtual void setByte34(unsigned char value);
};

class CGTelFsmTarget {
public:
    virtual void v0();
    virtual void v1();
    virtual void setMode(int mode);
};

class CGTelActionTarget {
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
    virtual void action17();
    virtual void action18();
    virtual void action19();
};

class CGTelMainActionHandlerImpl {
public:
    void onStatus1() __asm__("FUN_08413c94");
    void onStatus2() __asm__("FUN_08415288");
    void notifyClear1() __asm__("FUN_084161dc");
    void notifyClear2() __asm__("FUN_084161fc");
    void notifyMode3() __asm__("FUN_084164d8");
    void notifyMode2() __asm__("FUN_084164f8");
    void triggerAction1() __asm__("FUN_08416f5c");
    void triggerAction2() __asm__("FUN_08416fac");
    void triggerAction3() __asm__("FUN_08416ffc");

private:
    int m_0;
    CGTelMainStubTarget *m_stub;
    union {
        int m_owner;
        CGTelFsmTarget *m_fsm;
    };
    CGTelActionTarget *m_action;
};

void CGTelMainActionHandlerImpl::onStatus1()
{
    CHBTrace trace(&s_telMainStatusTrace);
    int value = readMostParamByte(getMostTelBlock1(m_owner) + 0x1a8);
    m_stub->setByte12(value);
}

void CGTelMainActionHandlerImpl::onStatus2()
{
    CHBTrace trace(&s_telMainStatusTrace);
    int value = readMostParamByte(getMostTelBlock2(m_owner) + 0x1ac);
    m_stub->setByte34(value);
}

void CGTelMainActionHandlerImpl::notifyClear1()
{
    m_stub->setState6(0);
}

void CGTelMainActionHandlerImpl::notifyClear2()
{
    m_stub->setState6(0);
}

void CGTelMainActionHandlerImpl::notifyMode3()
{
    m_stub->setState8(3);
}

void CGTelMainActionHandlerImpl::notifyMode2()
{
    m_stub->setState8(2);
}

void CGTelMainActionHandlerImpl::triggerAction1()
{
    CGTelFsmTarget *fsm = m_fsm;
    if (!fsm || !m_action)
        hbAssertFailed(189, s_telMainActionFile);
    else {
        fsm->setMode(4);
        m_action->action17();
    }
}

void CGTelMainActionHandlerImpl::triggerAction2()
{
    CGTelFsmTarget *fsm = m_fsm;
    if (!fsm || !m_action)
        hbAssertFailed(198, s_telMainActionFile);
    else {
        fsm->setMode(4);
        m_action->action18();
    }
}

void CGTelMainActionHandlerImpl::triggerAction3()
{
    CGTelFsmTarget *fsm = m_fsm;
    if (!fsm || !m_action)
        hbAssertFailed(207, s_telMainActionFile);
    else {
        fsm->setMode(5);
        m_action->action19();
    }
}
