/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_generalPersistencyDataString=0x08516458 _GLOBAL__I_generalPersistencyDataString=0x0851643c _Z41__static_initialization_and_destruction_0ii=0x08516360 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 generalPersistencyDataString=0x09cdf49c globalTrace=0x09cdf48c internalEventTrace=0x09cdf480 profilePersistencyDataString=0x09cdf498 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char generalPersistencyDataText[] __asm__("s_09549b74");
extern const char profilePersistencyDataText[] __asm__("s_09549b8c");
extern const char globalTraceName[] __asm__("s_09549ba4");
extern const char internalEventTraceName[] __asm__("s_09549be4");

CHBString generalPersistencyDataString(generalPersistencyDataText);
CHBString profilePersistencyDataString(profilePersistencyDataText);
CHBTraceInfo globalTrace(globalTraceName);
CHBTraceInfo internalEventTrace(internalEventTraceName);
