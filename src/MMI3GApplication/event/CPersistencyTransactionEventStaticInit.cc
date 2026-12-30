/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCPersistencyTransactionEvent=0x08516598 _GLOBAL__I_typeOfCPersistencyTransactionEvent=0x0851657c _Z41__static_initialization_and_destruction_0ii=0x08516518 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCPersistencyTransactionEvent=0x09cdf4a0 */
#include "CHBEventType.h"

extern const char nameOfCPersistencyTransactionEvent[] __asm__("s_09549c2c");

CHBEventType typeOfCPersistencyTransactionEvent(nameOfCPersistencyTransactionEvent);
