/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestStatusTrace=0x088fd0bc _GLOBAL__I_requestStatusTrace=0x088fd0a0 _Z41__static_initialization_and_destruction_0ii=0x088fcff0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestReadValueTrace=0x09d03134 requestStatusTrace=0x09d0314c responseStatusTrace=0x09d03140 */
#include "CHBTraceInfo.h"

extern const char requestStatusTraceName[] __asm__("s_096b975c");
extern const char responseStatusTraceName[] __asm__("s_096b97a4");
extern const char requestReadValueTraceName[] __asm__("s_096b97ec");

CHBTraceInfo requestStatusTrace(requestStatusTraceName);
CHBTraceInfo responseStatusTrace(responseStatusTraceName);
CHBTraceInfo requestReadValueTrace(requestReadValueTraceName);
