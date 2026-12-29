/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGWavePlayerTimerD1Ev=0x08548614 _ZN29CWaveJobIndexMapEventReceiverD2Ev=0x0854859c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV17CGWavePlayerTimer=0x0955579c _ZdlPv=0x0807e414 */
#include "CHBTrace.h"

#pragma interface

class CGWavePlayerTimer;
class CHBWavePlayerStateEvent;
class CWaveJobIndexMapEventReceiver;

class CWaveJobIndexMapEventReceiver {
public:
    virtual ~CWaveJobIndexMapEventReceiver();
};

class CGWavePlayerTimer : public CWaveJobIndexMapEventReceiver {
public:
    virtual ~CGWavePlayerTimer();
};

class CHBWavePlayerStateEvent {
public:
    static void removeReceiver(CGWavePlayerTimer *receiver) __asm__("FUN_08546b0c");
};

extern CHBTraceInfo traceWavePlayer __asm__("d_09cdfe90");

CGWavePlayerTimer::~CGWavePlayerTimer()
{
    {
        CHBTrace trace(&traceWavePlayer);
        CHBWavePlayerStateEvent::removeReceiver(this);
    }
}
