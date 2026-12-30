/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN19CKeyPanelWorkerBaseC2Ev=0x085fcd9c _ZN15CKeyPanelWorkerC1EP16CKeyPanelDevCtrl=0x085fcdc0 _ZN15CKeyPanelBufferC1Ev=0x085fd044 _ZTV15CKeyPanelWorker=0x0959b6ac */
#include "CHBTrace.h"

#pragma interface

class CKeyPanelDevCtrl;

class CKeyPanelWorkerNotificationEvent {
public:
    virtual void v0();
    void handle() __asm__("FUN_085fc5ec");
};

class CKeyPanelWorkerBase : public CKeyPanelWorkerNotificationEvent {
public:
    CKeyPanelWorkerBase();

    int m_pad[3];
};

class CKeyPanelBuffer {
public:
    CKeyPanelBuffer();
};

class CKeyPanelWorker : public CKeyPanelWorkerBase {
public:
    CKeyPanelWorker(CKeyPanelDevCtrl *keyPanelDevCtrl);

    CKeyPanelDevCtrl *m_keyPanelDevCtrl;
    CKeyPanelBuffer m_keyPanelBuffer;
};

extern const CHBTraceInfo traceConstructor __asm__("d_09ce2b1c");

CKeyPanelWorker::CKeyPanelWorker(CKeyPanelDevCtrl *keyPanelDevCtrl)
    : m_keyPanelDevCtrl(keyPanelDevCtrl)
{
    CHBTrace trace(&traceConstructor);
    handle();
}
