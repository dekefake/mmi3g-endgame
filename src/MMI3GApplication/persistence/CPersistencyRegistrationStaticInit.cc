/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_generalPersistencyDataString=0x08517e70 _GLOBAL__I_generalPersistencyDataString=0x08517e54 _Z41__static_initialization_and_destruction_0ii=0x08517cd4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 generalPersistencyDataString=0x09cdf4b4 profilePersistencyDataString=0x09cdf4b0 registrationTrace=0x09cdf4a4 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char generalPersistencyDataText[] __asm__("s_0954a6c0");
extern const char profilePersistencyDataText[] __asm__("s_0954a6d8");
extern const char registrationTraceName[] __asm__("s_0954a6f0");

CHBString generalPersistencyDataString(generalPersistencyDataText);
CHBString profilePersistencyDataString(profilePersistencyDataText);
CHBTraceInfo registrationTrace(registrationTraceName);
