/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0971d914 */
#include "CHBTrace.h"

class CspeechhmiReader;
struct MostObject2;

class CspeechhmiReader {
public:
    int onSendMessageToSSS(int) __asm__("FUN_09229394");

    int m_0;
};

struct MostObject2 {
    int m_pad0[35];
    CspeechhmiReader m_140;
};

extern const CHBTraceInfo traceCSGSpeechHMIDevice __asm__("d_09d08ccc");

int mostObjectGet(int value) __asm__("FUN_089c8f54");
void mostObjectCall(MostObject2 *object, int value) __asm__("FUN_089c9020");

int mostObjectGet(int value)
{
    CHBTrace trace(&traceCSGSpeechHMIDevice);
    return value + 136;
}

void mostObjectCall(MostObject2 *object, int value)
{
    CHBTrace trace(&traceCSGSpeechHMIDevice);
    trace.info("CSGSpeechHMIDevice: requestSendToSSS");
    object->m_140.onSendMessageToSSS(value);
}
