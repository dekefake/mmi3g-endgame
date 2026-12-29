/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x081c83c0 _GLOBAL__I_processEventTrace=0x081c83a4 _Z41__static_initialization_and_destruction_0ii=0x081c82f4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 handleSendMOSTErrorTrace=0x09a76074 onCommandTrace=0x09a76080 processEventTrace=0x09a7608c */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_0940dba8");
extern const char onCommandTraceName[] __asm__("s_0940dbe8");
extern const char handleSendMOSTErrorTraceName[] __asm__("s_0940dc28");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo onCommandTrace(onCommandTraceName);
CHBTraceInfo handleSendMOSTErrorTrace(handleSendMOSTErrorTraceName);
