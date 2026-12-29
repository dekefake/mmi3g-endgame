/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setValueStringTrace=0x08c57e9c _GLOBAL__I_setValueStringTrace=0x08c57e80 _Z41__static_initialization_and_destruction_0ii=0x08c57d88 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringD1Ev=0x08077774 emptyString=0x09d0a784 readFromStreamTrace=0x09d0a794 setValueStringTrace=0x09d0a7ac validateStreamTrace=0x09d0a788 writeToStreamTrace=0x09d0a7a0 */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char setValueStringTraceName[] __asm__("s_098016f0");
extern const char writeToStreamTraceName[] __asm__("s_09801730");
extern const char readFromStreamTraceName[] __asm__("s_09801770");
extern const char validateStreamTraceName[] __asm__("s_098017b0");

CHBTraceInfo setValueStringTrace(setValueStringTraceName);
CHBTraceInfo writeToStreamTrace(writeToStreamTraceName);
CHBTraceInfo readFromStreamTrace(readFromStreamTraceName);
CHBTraceInfo validateStreamTrace(validateStreamTraceName);
CHBString emptyString;
