/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_typeOfCHBSqlJobBackupEvent=0x08321064 _GLOBAL__I_typeOfCHBSqlJobBackupEvent=0x08321048 _Z41__static_initialization_and_destruction_0ii=0x08320f98 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 typeOfCHBSqlJobBackupEvent=0x09cd8bf0 */
#include "CHBEventType.h"

extern const char nameOfCHBSqlJobBackupEvent[] __asm__("s_094887b8");

CHBEventType typeOfCHBSqlJobBackupEvent(nameOfCHBSqlJobBackupEvent);
