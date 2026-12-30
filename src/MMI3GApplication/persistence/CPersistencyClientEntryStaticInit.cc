/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_generalPersistencyDataString=0x08521ce4 _GLOBAL__I_generalPersistencyDataString=0x08521cc8 _Z41__static_initialization_and_destruction_0ii=0x08521c10 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 generalPersistencyDataString=0x09cdf594 globalTrace=0x09cdf584 profilePersistencyDataString=0x09cdf590 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char generalPersistencyDataText[] __asm__("s_0954db18");
extern const char profilePersistencyDataText[] __asm__("s_0954db30");
extern const char globalTraceName[] __asm__("s_0954db48");

CHBString generalPersistencyDataString(generalPersistencyDataText);
CHBString profilePersistencyDataString(profilePersistencyDataText);
CHBTraceInfo globalTrace(globalTraceName);
