/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN9CIODeviceC1Ev=0x0807ff34 _ZN25CIOControllerWorkerThreadC1Ev=0x088d5628 _ZN15CHBWorkerThreadC2Ev=0x08c781e8 _ZTV25CIOControllerWorkerThread=0x096a5ecc */
#include "CHBTrace.h"

#pragma interface

class CHBWorkerThread {
public:
    CHBWorkerThread();
    virtual void v0();

    int m_pad[10];
};

class CIODevice {
public:
    CIODevice();
};

class CIOControllerWorkerThread : public CHBWorkerThread {
public:
    CIOControllerWorkerThread();

    CIODevice m_ioDevice;
};

extern const CHBTraceInfo traceConstructor __asm__("d_09d01984");

CIOControllerWorkerThread::CIOControllerWorkerThread()
{
    CHBTrace trace(&traceConstructor);
}
