/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_startTrace=0x086fc384 _GLOBAL__I_startTrace=0x086fc368 _Z41__static_initialization_and_destruction_0ii=0x086fc270 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 closeIOConnectionTrace=0x09cf5f44 createIOConnectionTrace=0x09cf5f50 createServerConnectionTrace=0x09cf5f5c sendStreamTrace=0x09cf5f68 startTrace=0x09cf5f74 */
#include "CHBTraceInfo.h"

extern const char startTraceName[] __asm__("s_095d4800");
extern const char sendStreamTraceName[] __asm__("s_095d4824");
extern const char createServerConnectionTraceName[] __asm__("s_095d4850");
extern const char createIOConnectionTraceName[] __asm__("s_095d4888");
extern const char closeIOConnectionTraceName[] __asm__("s_095d48bc");

CHBTraceInfo startTrace(startTraceName);
CHBTraceInfo sendStreamTrace(sendStreamTraceName);
CHBTraceInfo createServerConnectionTrace(createServerConnectionTraceName);
CHBTraceInfo createIOConnectionTrace(createIOConnectionTraceName);
CHBTraceInfo closeIOConnectionTrace(closeIOConnectionTraceName);
