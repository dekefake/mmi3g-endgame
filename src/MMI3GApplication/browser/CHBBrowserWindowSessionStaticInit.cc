/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_windowSessionTrace=0x083abba8 _GLOBAL__I_windowSessionTrace=0x083abb8c _Z41__static_initialization_and_destruction_0ii=0x083aba14 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 windowSessionTrace=0x09cd993c windowSessionTrace2=0x09cd9930 windowSessionTrace3=0x09cd9924 */
#include "CHBTraceInfo.h"

extern const char windowSessionTraceName[] __asm__("s_094ec42c");
extern const char windowSessionTraceName2[] __asm__("s_094ec45c");
extern const char windowSessionTraceName3[] __asm__("s_094ec490");

CHBTraceInfo windowSessionTrace(windowSessionTraceName);
CHBTraceInfo windowSessionTrace2(windowSessionTraceName2);
CHBTraceInfo windowSessionTrace3(windowSessionTraceName3);
