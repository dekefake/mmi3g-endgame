/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x086c86ec _GLOBAL__I_ctorTrace=0x086c86d0 _Z41__static_initialization_and_destruction_0ii=0x086c8530 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 checkForUnavailableDeviceIDsTrace=0x09ce524c ctorTrace=0x09ce5294 destroyListTrace=0x09ce5270 dtorTrace=0x09ce5288 getCurrentEntryTrace=0x09ce5264 getNextEntryTrace=0x09ce527c initListTrace=0x09ce5234 searchAvailableEntriesTrace=0x09ce5240 searchUnavailableEntriesTrace=0x09ce5258 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_095c7930");
extern const char dtorTraceName[] __asm__("s_095c7960");
extern const char getNextEntryTraceName[] __asm__("s_095c7990");
extern const char destroyListTraceName[] __asm__("s_095c79c8");
extern const char getCurrentEntryTraceName[] __asm__("s_095c7a00");
extern const char searchUnavailableEntriesTraceName[] __asm__("s_095c7a3c");
extern const char checkForUnavailableDeviceIDsTraceName[] __asm__("s_095c7a80");
extern const char searchAvailableEntriesTraceName[] __asm__("s_095c7ac8");
extern const char initListTraceName[] __asm__("s_095c7b0c");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo getNextEntryTrace(getNextEntryTraceName);
CHBTraceInfo destroyListTrace(destroyListTraceName);
CHBTraceInfo getCurrentEntryTrace(getCurrentEntryTraceName);
CHBTraceInfo searchUnavailableEntriesTrace(searchUnavailableEntriesTraceName);
CHBTraceInfo checkForUnavailableDeviceIDsTrace(checkForUnavailableDeviceIDsTraceName);
CHBTraceInfo searchAvailableEntriesTrace(searchAvailableEntriesTraceName);
CHBTraceInfo initListTrace(initListTraceName);
