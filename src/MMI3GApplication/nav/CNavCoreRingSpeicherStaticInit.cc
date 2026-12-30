/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_storeDataTrace=0x08e4665c _GLOBAL__I_storeDataTrace=0x08e46640 _Z41__static_initialization_and_destruction_0ii=0x08e4656c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dropDataTrace=0x09d1121c getDataTrace=0x09d11234 peekDataTrace=0x09d11228 storeDataTrace=0x09d11240 */
#include "CHBTraceInfo.h"

extern const char storeDataTraceName[] __asm__("s_0986c01c");
extern const char getDataTraceName[] __asm__("s_0986c04c");
extern const char peekDataTraceName[] __asm__("s_0986c078");
extern const char dropDataTraceName[] __asm__("s_0986c0a4");

CHBTraceInfo storeDataTrace(storeDataTraceName);
CHBTraceInfo getDataTrace(getDataTraceName);
CHBTraceInfo peekDataTrace(peekDataTraceName);
CHBTraceInfo dropDataTrace(dropDataTraceName);
