/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestNav_DateTimeTrace=0x081f389c _GLOBAL__I_requestNav_DateTimeTrace=0x081f3880 _Z41__static_initialization_and_destruction_0ii=0x081f37f4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readRingSpeicherTrace=0x09a76a54 requestNav_DateTimeTrace=0x09a76a60 */
#include "CHBTraceInfo.h"

extern const char requestNav_DateTimeTraceName[] __asm__("s_0941649c");
extern const char readRingSpeicherTraceName[] __asm__("s_094164e8");

CHBTraceInfo requestNav_DateTimeTrace(requestNav_DateTimeTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
