/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCBareFD=0x08e70fd0 _GLOBAL__I_typeOfCBareFD=0x08e70fb4 _Z41__static_initialization_and_destruction_0ii=0x08e70f20 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cInfoStack_dCInfoStackTrace=0x09d11558 typeOfCBareFD=0x09d11554 */
#include "CHBEventType.h"
#include "CHBTraceInfo.h"

extern const char nameOfCBareFD[] __asm__("s_0986e55c");
extern const char cInfoStack_dCInfoStackTraceName[] __asm__("s_0986e564");

CHBEventType typeOfCBareFD(nameOfCBareFD);
CHBTraceInfo cInfoStack_dCInfoStackTrace(cInfoStack_dCInfoStackTraceName);
