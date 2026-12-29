/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_debugTrace=0x083d7500 _GLOBAL__I_debugTrace=0x083d74e4 _Z41__static_initialization_and_destruction_0ii=0x083d7434 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 debugTrace=0x09cda148 processDMSEventTrace=0x09cda13c updateDBStateTrace=0x09cda130 */
#include "CHBTraceInfo.h"

extern const char debugTraceName[] __asm__("s_094f97ec");
extern const char processDMSEventTraceName[] __asm__("s_094f981c");
extern const char updateDBStateTraceName[] __asm__("s_094f9854");

CHBTraceInfo debugTrace(debugTraceName);
CHBTraceInfo processDMSEventTrace(processDMSEventTraceName);
CHBTraceInfo updateDBStateTrace(updateDBStateTraceName);
