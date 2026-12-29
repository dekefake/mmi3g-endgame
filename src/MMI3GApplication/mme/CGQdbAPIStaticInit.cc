/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_managementTrace=0x08f94fe4 _GLOBAL__I_managementTrace=0x08f94fc8 _Z41__static_initialization_and_destruction_0ii=0x08f94ef4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 accessTrace=0x09d775ac backupTrace=0x09d775c4 collationTrace=0x09d775b8 managementTrace=0x09d775d0 */
#include "CHBTraceInfo.h"

extern const char managementTraceName[] __asm__("s_09942cfc");
extern const char backupTraceName[] __asm__("s_09942d2c");
extern const char collationTraceName[] __asm__("s_09942d58");
extern const char accessTraceName[] __asm__("s_09942d88");

CHBTraceInfo managementTrace(managementTraceName);
CHBTraceInfo backupTrace(backupTraceName);
CHBTraceInfo collationTrace(collationTraceName);
CHBTraceInfo accessTrace(accessTraceName);
