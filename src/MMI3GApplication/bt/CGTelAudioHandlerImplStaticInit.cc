/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_registerAudioSourcesAndSinksTrace=0x0898d4e0 _GLOBAL__I_registerAudioSourcesAndSinksTrace=0x0898d4c4 _Z41__static_initialization_and_destruction_0ii=0x0898d438 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 registerAudioSourcesAndSinksTrace=0x09d06bb8 setActiveInstanceIDTrace=0x09d06bac */
#include "CHBTraceInfo.h"

extern const char registerAudioSourcesAndSinksTraceName[] __asm__("s_096fe9a4");
extern const char setActiveInstanceIDTraceName[] __asm__("s_096fea00");

CHBTraceInfo registerAudioSourcesAndSinksTrace(registerAudioSourcesAndSinksTraceName);
CHBTraceInfo setActiveInstanceIDTrace(setActiveInstanceIDTraceName);
