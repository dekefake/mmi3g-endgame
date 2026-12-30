/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_pid_to_nameTrace=0x086ee864 _GLOBAL__I_pid_to_nameTrace=0x086ee848 _Z41__static_initialization_and_destruction_0ii=0x086ee7bc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 name_to_pidTrace=0x09cf5950 pid_to_nameTrace=0x09cf595c */
#include "CHBTraceInfo.h"

extern const char pid_to_nameTraceName[] __asm__("s_095cfb90");
extern const char name_to_pidTraceName[] __asm__("s_095cfbc8");

CHBTraceInfo pid_to_nameTrace(pid_to_nameTraceName);
CHBTraceInfo name_to_pidTrace(name_to_pidTraceName);
