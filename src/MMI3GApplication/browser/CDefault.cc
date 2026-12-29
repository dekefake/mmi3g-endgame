/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _Znwj=0x0807e738 _ZN13CBrowserFrontC1Eii=0x083ac4a8 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CBrowserQueue;

class CDefault {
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
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55(const CHBString &);
    void impl() __asm__("FUN_08398720");
};

class CBrowserQueuePtr {
public:
    CBrowserQueue *get() __asm__("FUN_0839b3e4");
};

class CBrowserResponseHandler {
public:
    void scriptConfirm(const int &value) __asm__("FUN_083ab1ac");

    int m_pad[20];
    CBrowserQueuePtr m_browserQueuePtr;
};

class CBrowserFront {
public:
    CBrowserFront(int, int);

    int m_pad[4];
};

class BrowserQueue {
public:
    void post(int, void *) __asm__("FUN_083a8860");
};

class CBrowserQueue : public BrowserQueue {
public:
};

extern const char s34[] __asm__("d_094e8554");
extern const CHBTraceInfo traceImpl __asm__("d_09cd97cc");
extern const CHBTraceInfo traceWindowSession __asm__("d_09cd9930");
extern const char sBZDGetVersion[] __asm__("s_094e8540");
extern const char sTrue[] __asm__("s_094ec268");
extern const char sFalse[] __asm__("s_094ec270");
extern const char sBZERspjavaScriptConfirmed[] __asm__("s_094ec334");

void CDefault::impl()
{
    CHBTrace trace(&traceImpl);
    trace.info(sBZDGetVersion);
    v55(CHBString(s34));
}

void CBrowserResponseHandler::scriptConfirm(const int &value)
{
    CHBTrace trace(&traceWindowSession);
    const char *confirmed = sTrue;
    if (!value)
        confirmed = sFalse;
    trace.info(sBZERspjavaScriptConfirmed, confirmed);
    CBrowserFront *browserFront = new CBrowserFront(7, value);
    m_browserQueuePtr.get()->post(0, browserFront);
}
