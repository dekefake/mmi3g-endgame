/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cGSignPostItem_debugDumpTrace=0x083388cc _GLOBAL__I_cGSignPostItem_debugDumpTrace=0x083388b0 _Z41__static_initialization_and_destruction_0ii=0x08338800 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cGSignPostItem_debugDumpTrace=0x09cd8d68 cGSignPostParser_debugDumpTrace=0x09cd8d5c cGSignPostParser_parseTrace=0x09cd8d50 */
#include "CHBTraceInfo.h"

extern const char cGSignPostItem_debugDumpTraceName[] __asm__("s_0948ad88");
extern const char cGSignPostParser_debugDumpTraceName[] __asm__("s_0948adc4");
extern const char cGSignPostParser_parseTraceName[] __asm__("s_0948ae00");

CHBTraceInfo cGSignPostItem_debugDumpTrace(cGSignPostItem_debugDumpTraceName);
CHBTraceInfo cGSignPostParser_debugDumpTrace(cGSignPostParser_debugDumpTraceName);
CHBTraceInfo cGSignPostParser_parseTrace(cGSignPostParser_parseTraceName);
