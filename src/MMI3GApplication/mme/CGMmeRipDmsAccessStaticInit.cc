/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_valuesChangedTrace=0x083eee50 _GLOBAL__I_valuesChangedTrace=0x083eee34 _Z41__static_initialization_and_destruction_0ii=0x083eed60 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 commandsTrace=0x09cdab70 gettersTrace=0x09cdab64 resultTrace=0x09cdab7c valuesChangedTrace=0x09cdab88 */
#include "CHBTraceInfo.h"

extern const char valuesChangedTraceName[] __asm__("s_095016a8");
extern const char resultTraceName[] __asm__("s_095016e4");
extern const char commandsTraceName[] __asm__("s_0950171c");
extern const char gettersTraceName[] __asm__("s_09501754");

CHBTraceInfo valuesChangedTrace(valuesChangedTraceName);
CHBTraceInfo resultTrace(resultTraceName);
CHBTraceInfo commandsTrace(commandsTraceName);
CHBTraceInfo gettersTrace(gettersTraceName);
