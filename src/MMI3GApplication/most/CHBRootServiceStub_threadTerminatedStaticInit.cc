/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_threadTerminatedTrace=0x08c74598 _GLOBAL__I_threadTerminatedTrace=0x08c7457c _Z41__static_initialization_and_destruction_0ii=0x08c7446c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 componentLoadedTrace=0x09d0acd8 threadTerminatedTrace=0x09d0ace4 watchdogWarningTrace=0x09d0accc */
#include "CHBTraceInfo.h"

extern const char threadTerminatedTraceName[] __asm__("s_09805fb8");
extern const char componentLoadedTraceName[] __asm__("s_09805ffc");
extern const char watchdogWarningTraceName[] __asm__("s_09806040");

CHBTraceInfo threadTerminatedTrace(threadTerminatedTraceName);
CHBTraceInfo componentLoadedTrace(componentLoadedTraceName);
CHBTraceInfo watchdogWarningTrace(watchdogWarningTraceName);
