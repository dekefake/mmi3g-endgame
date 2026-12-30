/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x08993a90 _GLOBAL__I_ctorTrace=0x08993a74 _Z41__static_initialization_and_destruction_0ii=0x08993918 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 connectTrace=0x09d07038 ctorTrace=0x09d07050 disconnectTrace=0x09d0702c dtorTrace=0x09d07044 onAvailableInstIDsUpdateTrace=0x09d07014 onIMEIUpdateTrace=0x09d07008 onPowerStatusUpdateTrace=0x09d07020 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_09703a54");
extern const char dtorTraceName[] __asm__("s_09703a9c");
extern const char connectTraceName[] __asm__("s_09703ae4");
extern const char disconnectTraceName[] __asm__("s_09703b30");
extern const char onPowerStatusUpdateTraceName[] __asm__("s_09703b7c");
extern const char onAvailableInstIDsUpdateTraceName[] __asm__("s_09703bd4");
extern const char onIMEIUpdateTraceName[] __asm__("s_09703c30");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo connectTrace(connectTraceName);
CHBTraceInfo disconnectTrace(disconnectTraceName);
CHBTraceInfo onPowerStatusUpdateTrace(onPowerStatusUpdateTraceName);
CHBTraceInfo onAvailableInstIDsUpdateTrace(onAvailableInstIDsUpdateTraceName);
CHBTraceInfo onIMEIUpdateTrace(onIMEIUpdateTraceName);
