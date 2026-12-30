/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBSqlJobShutdownEvent=0x08317ce0 _GLOBAL__I_typeOfCHBSqlJobShutdownEvent=0x08317cc4 _Z41__static_initialization_and_destruction_0ii=0x08317c14 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBSqlJobShutdownEvent=0x09cd8b98 */
#include "CHBEventType.h"

extern const char nameOfCHBSqlJobShutdownEvent[] __asm__("s_09487a50");

CHBEventType typeOfCHBSqlJobShutdownEvent(nameOfCHBSqlJobShutdownEvent);
