/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface

#include "CHBTrace.h"

extern const CHBTraceInfo tracePhonebookDownloadSet __asm__("d_09d07764");
extern const CHBTraceInfo tracePhonebookDownloadStart __asm__("d_09d07884");

struct CPhonebookFSM {
    int m_0[50];
    int m_200;
};

class CPhonebookDownloadCtrl {
public:
    CPhonebookFSM &fsm() __asm__("FUN_089a26f0");
};

class CPhonebookDownloadCtrlActionHandlerImpl {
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
    virtual void v27(const int &value);
    void set(const int &value) __asm__("FUN_0899e514");
    void start() __asm__("FUN_0899e560");

private:
    int m_4;
    CPhonebookDownloadCtrl *m_control;
};

void CPhonebookDownloadCtrlActionHandlerImpl::set(const int &value)
{
    CHBTrace trace(&tracePhonebookDownloadSet);
    m_control->fsm().m_200 = value;
}

void CPhonebookDownloadCtrlActionHandlerImpl::start()
{
    CHBTrace trace(&tracePhonebookDownloadStart);
    v27(0);
}
