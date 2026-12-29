/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x089940e0 _GLOBAL__I_ctorTrace=0x089940c4 _Z41__static_initialization_and_destruction_0ii=0x08993f68 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 connectTrace=0x09d0708c ctorTrace=0x09d070a4 disconnectTrace=0x09d07080 dtorTrace=0x09d07098 onAvailableInstIDsUpdateTrace=0x09d07068 onDeviceSupportsInBandRingingUpdateTrace=0x09d0705c onIMEIUpdateTrace=0x09d07074 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_09703f8c");
extern const char dtorTraceName[] __asm__("s_09703fd4");
extern const char connectTraceName[] __asm__("s_0970401c");
extern const char disconnectTraceName[] __asm__("s_09704064");
extern const char onIMEIUpdateTraceName[] __asm__("s_097040b0");
extern const char onAvailableInstIDsUpdateTraceName[] __asm__("s_09704100");
extern const char onDeviceSupportsInBandRingingUpdateTraceName[] __asm__("s_0970415c");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo connectTrace(connectTraceName);
CHBTraceInfo disconnectTrace(disconnectTraceName);
CHBTraceInfo onIMEIUpdateTrace(onIMEIUpdateTraceName);
CHBTraceInfo onAvailableInstIDsUpdateTrace(onAvailableInstIDsUpdateTraceName);
CHBTraceInfo onDeviceSupportsInBandRingingUpdateTrace(onDeviceSupportsInBandRingingUpdateTraceName);
