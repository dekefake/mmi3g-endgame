/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CNavExDeviceSpeechOutput {
public:
    int availableSpeakers(int &value, int &value2, int &value3) __asm__("FUN_08e224e0");

    int m_pad[43];
    int m_value;
};

extern const CHBTraceInfo traceRequestSpeechAvailableSpeakers __asm__("d_09d108a4");

int handle(int) __asm__("FUN_08e072ec");
int handle2(int) __asm__("FUN_08e07308");
int handle3(int) __asm__("FUN_08e07324");

int CNavExDeviceSpeechOutput::availableSpeakers(int &value, int &value2, int &value3)
{
    CHBTrace trace(&traceRequestSpeechAvailableSpeakers);
    int result = m_value + 40932;
    value = handle(result);
    value2 = handle2(result);
    value3 = handle3(result);
    return 1;
}
