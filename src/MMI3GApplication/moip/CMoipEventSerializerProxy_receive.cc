/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceMoipDeserializer __asm__("d_09d10360");

class CMoipEventSerializerProxy {
public:
    int receiveEvents() __asm__("FUN_08df563c");

private:
    int getState() __asm__("FUN_08df40bc");
    void receive() __asm__("FUN_08df45e0");
};

int CMoipEventSerializerProxy::receiveEvents()
{
    int delay = 0;
    CHBTrace trace(&traceMoipDeserializer);
    if (getState())
        receive();
    else
        delay = 100;
    return delay;
}
