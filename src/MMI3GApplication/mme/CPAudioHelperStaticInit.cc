/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x087f24ac _GLOBAL__I_processEventTrace=0x087f2490 _Z41__static_initialization_and_destruction_0ii=0x087f23e0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processEventTrace=0x09cfb330 setMicModeTrace=0x09cfb324 switchAudioBTHSTrace=0x09cfb318 */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_09637dc4");
extern const char setMicModeTraceName[] __asm__("s_09637e00");
extern const char switchAudioBTHSTraceName[] __asm__("s_09637e3c");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo setMicModeTrace(setMicModeTraceName);
CHBTraceInfo switchAudioBTHSTrace(switchAudioBTHSTraceName);
