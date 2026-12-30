/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_performCommandTrace=0x0889bc94 _GLOBAL__I_performCommandTrace=0x0889bc78 _Z41__static_initialization_and_destruction_0ii=0x0889bbc8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 performCommandTrace=0x09cfff70 queryForObsoleteDevicePidTrace=0x09cfff58 transactionResultTrace=0x09cfff64 */
#include "CHBTraceInfo.h"

extern const char performCommandTraceName[] __asm__("s_0968e75c");
extern const char transactionResultTraceName[] __asm__("s_0968e7b4");
extern const char queryForObsoleteDevicePidTraceName[] __asm__("s_0968e810");

CHBTraceInfo performCommandTrace(performCommandTraceName);
CHBTraceInfo transactionResultTrace(transactionResultTraceName);
CHBTraceInfo queryForObsoleteDevicePidTrace(queryForObsoleteDevicePidTraceName);
