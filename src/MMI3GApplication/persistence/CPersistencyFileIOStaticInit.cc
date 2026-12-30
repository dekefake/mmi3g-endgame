/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_generalPersistencyDataString=0x0851fc20 _GLOBAL__I_generalPersistencyDataString=0x0851fc04 _Z41__static_initialization_and_destruction_0ii=0x0851f958 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 addTestMountPointTransactionTrace=0x09cdf564 deleteFilesTrace=0x09cdf540 fileIOTrace=0x09cdf570 generalPersistencyDataString=0x09cdf580 newWriteTrace=0x09cdf54c processTransactionTestMountPointTrace=0x09cdf558 profilePersistencyDataString=0x09cdf57c */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char generalPersistencyDataText[] __asm__("s_0954c4e4");
extern const char profilePersistencyDataText[] __asm__("s_0954c4b0");
extern const char fileIOTraceName[] __asm__("s_0954d0a8");
extern const char addTestMountPointTransactionTraceName[] __asm__("s_0954d0e8");
extern const char processTransactionTestMountPointTraceName[] __asm__("s_0954d13c");
extern const char newWriteTraceName[] __asm__("s_0954d194");
extern const char deleteFilesTraceName[] __asm__("s_0954d1d4");

CHBString generalPersistencyDataString(generalPersistencyDataText);
CHBString profilePersistencyDataString(profilePersistencyDataText);
CHBTraceInfo fileIOTrace(fileIOTraceName);
CHBTraceInfo addTestMountPointTransactionTrace(addTestMountPointTransactionTraceName);
CHBTraceInfo processTransactionTestMountPointTrace(processTransactionTestMountPointTraceName);
CHBTraceInfo newWriteTrace(newWriteTraceName);
CHBTraceInfo deleteFilesTrace(deleteFilesTraceName);
