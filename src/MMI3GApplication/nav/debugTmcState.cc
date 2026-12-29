/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface

#include "CHBTrace.h"

struct CConsoleCommand;
struct CConsoleArg;

void getArgInt(const CConsoleCommand *command, const CConsoleArg *argument, int *value) __asm__("FUN_0807c07c");

extern const CConsoleCommand commandTmcState __asm__("d_09ce1538");
extern const CConsoleArg argumentTmcDisabled __asm__("d_09ce1528");
extern const CConsoleArg argumentTmcPersistent __asm__("d_09ce1518");
extern const CHBTraceInfo traceTmcState __asm__("d_09ce15dc");
extern const char sDisabledPersist[] __asm__("s_0957b3e4");

class CSPHTmcProxy {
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
    virtual void setDisabled(const int &isDisabled, const int &isPersistent);
};

extern CSPHTmcProxy *tmcProxy __asm__("d_09a37bb8");

int debugTmcState() __asm__("FUN_085ac8e8");

int debugTmcState()
{
    int disabled = 0;
    int persistent = 0;
    getArgInt(&commandTmcState, &argumentTmcDisabled, &disabled);
    getArgInt(&commandTmcState, &argumentTmcPersistent, &persistent);
    CHBTrace trace(&traceTmcState);
    trace.info(sDisabledPersist, disabled, persistent);
    tmcProxy->setDisabled(disabled != 0, persistent != 0);
    return 0;
}
