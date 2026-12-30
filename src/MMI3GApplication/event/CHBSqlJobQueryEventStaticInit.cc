/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBSqlJobQueryEvent=0x08318808 _GLOBAL__I_typeOfCHBSqlJobQueryEvent=0x083187ec _Z41__static_initialization_and_destruction_0ii=0x08318720 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBSqlJobQueryEvent=0x09cd8ba0 */
#include "CHBEventType.h"

extern const char nameOfCHBSqlJobQueryEvent[] __asm__("s_09487b60");

CHBEventType typeOfCHBSqlJobQueryEvent(nameOfCHBSqlJobQueryEvent);
