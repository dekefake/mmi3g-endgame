/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGWavePlayerTimerC1EP19CGWavePlayerDevImpl=0x08548688 _ZN21CGWavePlayerTimerBaseC2Ev=0x08548664 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV17CGWavePlayerTimer=0x0955579c */
#include "CHBTrace.h"

#pragma interface

class CGWavePlayerDevImpl;
class CGWavePlayerTimer;
class CGWavePlayerTimerBase;
class CHBWavePlayerStateEvent;

class CGWavePlayerTimerBase {
public:
    CGWavePlayerTimerBase();
    virtual ~CGWavePlayerTimerBase();
};

class CGWavePlayerTimer : public CGWavePlayerTimerBase {
public:
    virtual ~CGWavePlayerTimer();
    CGWavePlayerTimer(CGWavePlayerDevImpl *wavePlayerDevImpl);

    int m_4[3];
    CGWavePlayerDevImpl *m_16;
};

class CHBWavePlayerStateEvent {
public:
    static void addReceiver(CGWavePlayerTimer *receiver) __asm__("FUN_08546af0");
};

extern CHBTraceInfo traceWavePlayer __asm__("d_09cdfe90");

CGWavePlayerTimer::CGWavePlayerTimer(CGWavePlayerDevImpl *wavePlayerDevImpl)
{
    m_16 = wavePlayerDevImpl;
    CHBTrace trace(&traceWavePlayer);
    CHBWavePlayerStateEvent::addReceiver(this);
}
