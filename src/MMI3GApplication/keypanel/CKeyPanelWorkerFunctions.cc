/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN19CBitInterpreterBaseD2Ev=0x085fccbc _ZN15CBitInterpreterD0Ev=0x085fccdc _ZN15CKeyPanelWorkerD1Ev=0x085fcd40 _ZN15CKeyPanelBufferD1Ev=0x085fd074 _ZTV15CBitInterpreter=0x0959b6ac _ZTV15CKeyPanelWorker=0x0959b6ac */
#include "CHBTrace.h"

#pragma interface

class CKeyPanelWorkerNotificationEvent {
public:
    virtual void v0();
    void handle() __asm__("FUN_085fc608");
};

class CBitInterpreterBase : public CKeyPanelWorkerNotificationEvent {
public:
    virtual ~CBitInterpreterBase();

    int m_pad[4];
};

class CKeyPanelBuffer {
public:
    ~CKeyPanelBuffer();
};

class CBitInterpreter : public CBitInterpreterBase {
public:
    virtual ~CBitInterpreter();

    CKeyPanelBuffer m_keyPanelBuffer;
};

class CKeyPanelWorker : public CBitInterpreterBase {
public:
    virtual ~CKeyPanelWorker();

    CKeyPanelBuffer m_keyPanelBuffer;
};

extern const CHBTraceInfo traceDestructor __asm__("d_09ce2b10");

CBitInterpreter::~CBitInterpreter()
{
    CHBTrace trace(&traceDestructor);
    handle();
}

CKeyPanelWorker::~CKeyPanelWorker()
{
    CHBTrace trace(&traceDestructor);
    handle();
}
