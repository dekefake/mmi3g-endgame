/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getPositionTrace=0x08da87f8 _GLOBAL__I_getPositionTrace=0x08da87dc _Z41__static_initialization_and_destruction_0ii=0x08da8750 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dbgMsgTrace=0x09d0f940 getPositionTrace=0x09d0f94c */
#include "CHBTraceInfo.h"

extern const char getPositionTraceName[] __asm__("s_0984dcc4");
extern const char dbgMsgTraceName[] __asm__("s_0984dd08");

CHBTraceInfo getPositionTrace(getPositionTraceName);
CHBTraceInfo dbgMsgTrace(dbgMsgTraceName);
